// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：close
// 地址：0x25a114
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<char>::close(int) const */

void std::__cxx11::messages<char>::close(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0025a118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}
