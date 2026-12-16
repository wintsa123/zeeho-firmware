// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：compare
// 地址：0x25a2c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::compare(char const*, char const*, char const*, char const*) const */

void std::__cxx11::collate<char>::compare(char *param_1,char *param_2,char *param_3,char *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0025a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))();
  return;
}
