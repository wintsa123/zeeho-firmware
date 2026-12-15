// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00021828
// 地址：0x21828
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021828(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = operator_new(0x50);
  FUN_00021814(piVar1,param_2,param_3);
  iVar2 = *piVar1;
  *param_1 = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(iVar2 + -0xc) + (int)piVar1));
  return param_1;
}
