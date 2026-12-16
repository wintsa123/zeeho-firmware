// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrlen、FUN_000a85e4、FUN_000a86b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a86ec
// 地址：0xa86ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a86ec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xmlStrlen(param_2);
  if ((iVar1 == 0) || (*(char *)(param_2 + iVar1 + -1) == ':')) {
    return;
  }
  uVar2 = FUN_000a85e4(param_2);
  FUN_000a86b8(param_1,1,uVar2);
  return;
}
