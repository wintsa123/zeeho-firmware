// 功能：启用 Blueware 处理项的事件源：置位其事件掩码。
// 名称：Blueware_EnableProc
// 地址：0x53a5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Blueware_EnableProc(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (_DAT_00159aa8 == (int *)0x0) {
    return;
  }
  iVar4 = _DAT_00159aa8[3];
  piVar3 = (int *)*_DAT_00159aa8;
  piVar2 = _DAT_00159aa8;
  while( true ) {
    piVar1 = piVar3;
    if (iVar4 == param_1) {
      piVar2[2] = param_2 | piVar2[2];
      return;
    }
    if (piVar1 == (int *)0x0) break;
    iVar4 = piVar1[3];
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return;
}
