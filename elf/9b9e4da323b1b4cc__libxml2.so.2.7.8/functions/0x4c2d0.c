// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDictOwns，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c2d0
// 地址：0x4c2d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0004c2d0(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x50);
  }
  if ((*(int *)(param_1 + 4) != 0) && ((iVar2 == 0 || (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)))) {
    (*xmlFree)(*(undefined4 *)(param_1 + 4));
  }
  if ((*(int *)(param_1 + 0xc) != 0) && ((iVar2 == 0 || (iVar2 = xmlDictOwns(iVar2), iVar2 == 0))))
  {
    (*xmlFree)(*(undefined4 *)(param_1 + 0xc));
  }
  (*xmlFree)(param_1);
  return;
}
