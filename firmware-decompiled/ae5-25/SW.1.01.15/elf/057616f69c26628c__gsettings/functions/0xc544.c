// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0000c544
// 地址：0xc544
// 组件：gsettings
// 反编译器：Ghidra 12.2

undefined4 FUN_0000c544(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  do {
    uVar2 = *param_1;
    iVar1 = (*(code *)&SUB_ffff0fc0)(uVar2,param_2,param_1);
  } while (iVar1 != 0);
  return uVar2;
}
