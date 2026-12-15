// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 android::RefBase::decStrong，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_destroy
// 地址：0x2c9e4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::sp<usb::UsbInterface> >::do_destroy(void*, unsigned int) const */

undefined8 __thiscall
android::SortedVector<android::sp<usb::UsbInterface>>::do_destroy
          (SortedVector<android::sp<usb::UsbInterface>> *this,void *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;

  while (bVar3 = param_2 != 0, param_2 = param_2 - 1, bVar3) {
    puVar2 = (undefined4 *)((int)param_1 + 4);
    piVar1 = *(int **)param_1;
    param_1 = puVar2;
    if (piVar1 != (int *)0x0) {
      this = (SortedVector<android::sp<usb::UsbInterface>> *)
             android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    }
  }
  return CONCAT44(param_1,this);
}
