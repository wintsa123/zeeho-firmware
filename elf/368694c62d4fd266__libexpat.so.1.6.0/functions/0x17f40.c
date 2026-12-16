// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：XML_MemFree
// 地址：0x17f40
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_MemFree(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00017f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))(param_2);
  return;
}
