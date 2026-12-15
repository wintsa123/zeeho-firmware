// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：FUN_415b6f28
// 地址：0x415b6f28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b6f28(int param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x415b6f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x30))(param_1 + 4,param_2 + 4);
  return;
}
