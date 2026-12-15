// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sendLLQRefresh，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00159b88
// 地址：0x159b88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159b88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x130); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((((0 < piVar1[4]) && (piVar1[0xe] == 0)) && (*(short *)((int)piVar1 + 0x132) != 0)) &&
       ((piVar1[0x8e] != 0 && (piVar1[0x40] == 3)))) {
      piVar1[0x41] = 0;
      sendLLQRefresh(param_1,piVar1,3,0,param_4);
    }
  }
  return;
}
