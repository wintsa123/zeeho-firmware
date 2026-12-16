// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a962，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00034710
// 地址：0x34710
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00034710(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_2;
  iVar1 = iVar3 + *(int *)(iVar3 + 0xc);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    for (iVar2 = 0; (*(int *)(iVar3 + 4) != iVar2 && (*(char *)(iVar1 + iVar2) != '\0'));
        iVar2 = iVar2 + 1) {
    }
  }
  FUN_0002a962(param_1,iVar1,iVar2);
  return param_1;
}
