// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：XML_FreeContentModel
// 地址：0x17f28
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_FreeContentModel(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00017f2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))(param_2);
  return;
}
