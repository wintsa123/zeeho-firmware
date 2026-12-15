// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：compare
// 地址：0x41cf2408
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::collate<char>::compare(char const*, char const*, char const*, char const*) const */

void std::collate<char>::compare(char *param_1,char *param_2,char *param_3,char *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x41cf2414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))();
  return;
}
