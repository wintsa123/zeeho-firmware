// 功能：调用键相等回调：两键指针相同视为相等返回1，任一为空返回0，否则调用提供的比较回调返回结果。
// 名称：FUN_005661ac
// 地址：0x5661ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005661ac(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 == param_3) {
    uVar1 = 1;
  }
  else if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*param_1)(param_2,param_3);
  }
  return uVar1;
}
