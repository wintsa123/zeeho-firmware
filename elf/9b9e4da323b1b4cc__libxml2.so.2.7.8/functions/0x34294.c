// 功能：实现 nodePush：设置、写入或发送数据；调用 xmlErrMemory、FUN_00033f28，使用字符串 "Excessive depth in document: %d use XML_PARSE…"，根据条件分支处理，读写参数对象字段。
// 名称：nodePush
// 地址：0x34294
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint nodePush(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3c) <= *(int *)(param_1 + 0x38)) {
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x3c) << 3);
      if (iVar1 == 0) {
        xmlErrMemory(param_1,0);
        return 0xffffffff;
      }
      *(int *)(param_1 + 0x40) = iVar1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) << 1;
    }
    uVar2 = *(uint *)(param_1 + 0x38);
    if ((xmlParserMaxDepth < uVar2) && (-1 < *(int *)(param_1 + 0x168) << 0xc)) {
      FUN_00033f28(param_1,1,"Excessive depth in document: %d use XML_PARSE_HUGE option\n");
      uVar2 = 0xffffffff;
      *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar2 * 4) = param_2;
      *(undefined4 *)(param_1 + 0x34) = param_2;
      *(uint *)(param_1 + 0x38) = uVar2 + 1;
    }
  }
  return uVar2;
}
