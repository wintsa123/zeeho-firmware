// 功能：实现 _Destroy<service_framework::IPCInt32>：清理、释放相关资源或注销对象；调用 std::_Destroy<service_framework::IPCInt32>，返回处理结果。
// 名称：_Destroy<service_framework::IPCInt32>
// 地址：0x1a698
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<service_framework::IPCInt32>(service_framework::IPCInt32*) */

void std::_Destroy<service_framework::IPCInt32>(IPCInt32 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001a69c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)param_1)();
  return;
}
