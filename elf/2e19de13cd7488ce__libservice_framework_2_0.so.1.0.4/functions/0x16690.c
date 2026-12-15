// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：serialization
// 地址：0x16690
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCInt32::serialization(service_framework::Serialization&) */

void __thiscall service_framework::IPCInt32::serialization(IPCInt32 *this,Serialization *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001669a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xc))(param_1,*(undefined4 *)(this + 4));
  return;
}
