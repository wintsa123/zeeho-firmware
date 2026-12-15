// 功能：QMetaType：检查是否具有 RegisteredConverterFunction。
// 名称：hasRegisteredConverterFunction
// 地址：0x415a23f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::hasRegisteredConverterFunction(int, int) */

bool QMetaType::hasRegisteredConverterFunction(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_1c;
  int local_18;
  int iStack_14;

  local_1c = param_2;
  iVar1 = FUN_4159f96c();
  local_1c = iVar1;
  local_18 = param_1;
  iStack_14 = param_2;
  FUN_4159f6ae(&local_1c);
  piVar2 = (int *)FUN_415a4e68(iVar1 + 4,&local_18,0);
  iVar3 = *(int *)(iVar1 + 4);
  iVar1 = *piVar2;
  FUN_4159f6cc(&local_1c);
  return iVar1 != iVar3;
}
