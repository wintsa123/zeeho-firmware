// 功能：实现 do_move_forward：复制、移动或整理数据；操作全局量 LAB_000167e0，返回处理结果。
// 名称：do_move_forward
// 地址：0x175ca
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::do_move_forward(void*, void const*, unsigned
   int) const */

void __thiscall
android::SortedVector<sp_usb::SPUsbInterfaceImpl*>::do_move_forward
          (SortedVector<sp_usb::SPUsbInterfaceImpl*> *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_000167e0)(param_1,param_2,param_3 << 2);
  return;
}
