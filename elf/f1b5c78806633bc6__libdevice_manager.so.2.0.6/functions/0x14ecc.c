// 功能：实现 do_move_backward：复制、移动或整理数据；操作全局量 LAB_000142e4，返回处理结果。
// 名称：do_move_backward
// 地址：0x14ecc
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<device::DeviceItf> >::do_move_backward(void*, void const*, unsigned
   int) const */

void __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_move_backward
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_000142e4)(param_1,param_2,param_3);
  return;
}
