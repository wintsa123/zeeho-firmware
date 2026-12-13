// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0000c384
// 地址：0xc384
// 组件：gsettings
// 反编译器：Ghidra 12.2

int FUN_0000c384(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  do {
    iVar1 = *param_1;
    if (iVar1 != param_2) {
      return iVar1;
    }
    iVar1 = (*(code *)&SUB_ffff0fc0)(param_2,param_3,param_1,iVar1,param_4);
  } while (iVar1 != 0);
  return param_2;
}
