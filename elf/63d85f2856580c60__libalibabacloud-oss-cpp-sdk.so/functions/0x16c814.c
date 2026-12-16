// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<AlibabaCloud::OSS::ThreadExecutor,void>
// 地址：0x16c814
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<AlibabaCloud::OSS::Executor>::shared_ptr<AlibabaCloud::OSS::ThreadExecutor,void>
          (shared_ptr<AlibabaCloud::OSS::Executor> *this,shared_ptr *param_1)

{
  shared_ptr<AlibabaCloud::OSS::ThreadExecutor,void>(this,param_1);
  return;
}
