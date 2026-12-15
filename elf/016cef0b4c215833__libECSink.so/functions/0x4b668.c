// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<OALController>
// 地址：0x4b668
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<OALController>::destroy<OALController>
          (new_allocator<OALController> *this,OALController *param_1)

{
  destroy<OALController>(this,param_1);
  return;
}
