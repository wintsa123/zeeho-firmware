// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNS_Deregister_internal，操作全局量 LAB_0015f900，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015f8dc
// 地址：0x15f8dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015f8dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1fd4);
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3;
    if (*(char *)((int)piVar3 + 0x149a) == '\0') {
      do {
        piVar1 = (int *)*piVar1;
        piVar2 = (int *)0x0;
        if (piVar1 == (int *)0x0) goto LAB_0015f900;
      } while (*(char *)((int)piVar1 + 0x149a) == '\0');
    }
    piVar2 = piVar1 + 0x279;
LAB_0015f900:
    do {
      if (piVar3[0x287] == param_2 + 0x9e4) {
        piVar3[0x287] = (int)piVar2;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if (*(char *)(param_2 + 0x9e8) != '\0') {
    mDNS_Deregister_internal(param_1,param_2 + 0x9e4,0);
  }
  if (*(char *)(param_2 + 0xd54) != '\0') {
    mDNS_Deregister_internal(param_1,param_2 + 0xd50,0);
  }
  if (*(char *)(param_2 + 0x10c0) == '\0') {
    return;
  }
  mDNS_Deregister_internal(param_1,param_2 + 0x10bc,0,param_4);
  return;
}
