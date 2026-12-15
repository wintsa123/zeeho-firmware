// 功能：new_allocator：销毁指定对象。
// 名称：destroy<OALController>
// 地址：0x52252
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<OALController>::destroy<OALController>(OALController*) */

void __thiscall
__gnu_cxx::new_allocator<OALController>::destroy<OALController>
          (new_allocator<OALController> *this,OALController *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
