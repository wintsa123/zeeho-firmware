// 功能：释放 unique_ptr 对指针的所有权并返回裸指针，不销毁对象
// 名称：release
// 地址：0x33763a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::DefaultMonitoring,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring> >::release() */

undefined4 __thiscall
std::unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
::release(unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
          *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
           ::_M_ptr((__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
