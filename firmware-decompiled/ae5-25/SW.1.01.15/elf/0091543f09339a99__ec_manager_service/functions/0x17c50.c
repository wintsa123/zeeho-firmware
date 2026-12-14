// 功能：调用 *param_1 对象虚表的第 0 个虚函数，用于销毁单个记录元素。
// 名称：FUN_00017c50
// 地址：0x17c50
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00017c50(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00017c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)();
  return;
}
