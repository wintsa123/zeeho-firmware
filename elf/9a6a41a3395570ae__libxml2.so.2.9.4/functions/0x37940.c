// 功能：实现 nodePush：设置、写入或发送数据；调用 xmlErrMemory、FUN_00036aa4、FUN_00035904，使用字符串 "Excessive depth in document: %d use XML_PARSE…"，根据条件分支处理，读写参数对象字段。
// 名称：nodePush
// 地址：0x37940
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint nodePush(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x3c) <= (int)uVar1) {
      iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x3c) << 3);
      if (iVar2 == 0) {
        xmlErrMemory(param_1);
        return 0xffffffff;
      }
      uVar1 = *(uint *)(param_1 + 0x38);
      *(int *)(param_1 + 0x40) = iVar2;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) << 1;
    }
    if ((xmlParserMaxDepth < uVar1) && (-1 < *(int *)(param_1 + 0x168) << 0xc)) {
      FUN_00036aa4(param_1,1,"Excessive depth in document: %d use XML_PARSE_HUGE option\n");
      FUN_00035904(param_1);
      return 0xffffffff;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar1 * 4) = param_2;
    *(undefined4 *)(param_1 + 0x34) = param_2;
    *(uint *)(param_1 + 0x38) = uVar1 + 1;
  }
  return uVar1;
}
