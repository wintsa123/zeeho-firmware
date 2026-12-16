// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00053a40
// 地址：0x53a40
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00053a40(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = operator_new(0x38);
  iVar3 = *param_1;
  iVar2 = param_1[1];
  *puVar1 = 0;
  puVar1[1] = puVar1 + 3;
  FUN_00051820(puVar1 + 1,iVar3,iVar2 + iVar3);
  iVar3 = param_1[6];
  iVar2 = param_1[7];
  puVar1[7] = puVar1 + 9;
  FUN_00051820(puVar1 + 7,iVar3,iVar2 + iVar3);
  return puVar1;
}
