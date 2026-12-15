// 功能：实现 xmlDocFormatDump：转换、编码或序列化数据；调用 xmlFindCharEncodingHandler、xmlOutputBufferCreateFile、memset、FUN_000a29c4、FUN_000a42b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlDocFormatDump
// 地址：0xa4916
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDocFormatDump(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_9c [16];
  int local_8c;
  int local_84;
  int iStack_80;
  uint local_7c;
  uint local_74;

  if (param_2 != 0) {
    iVar3 = *(int *)(param_2 + 0x3c);
    if (iVar3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = xmlFindCharEncodingHandler(iVar3);
      if (iVar1 == 0) {
        (*xmlFree)(*(undefined4 *)(param_2 + 0x3c));
        *(undefined4 *)(param_2 + 0x3c) = 0;
        iVar3 = 0;
      }
    }
    iVar1 = xmlOutputBufferCreateFile(param_1,iVar1);
    if (iVar1 != 0) {
      memset(auStack_9c,0,0x7c);
      local_74 = (uint)(param_3 != 0);
      local_8c = iVar3;
      local_84 = iVar1;
      iStack_80 = param_2;
      FUN_000a29c4(auStack_9c);
      local_7c = local_7c | 0x20;
      FUN_000a42b4(auStack_9c,param_2);
      uVar2 = xmlOutputBufferClose(iVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}
