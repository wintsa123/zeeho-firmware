// 功能：实现 getUsbCertificationSetting：查询、读取或获取所需数据；调用 usb::BnUsbManager::getUsbCertificationSetting，返回处理结果。
// 名称：getUsbCertificationSetting
// 地址：0x28bca
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::getUsbCertificationSetting() */

void __thiscall usb::BnUsbManager::getUsbCertificationSetting(BnUsbManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x80);
                    /* WARNING: Could not recover jumptable at 0x00028bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xa4)) + 0x8c))
            (*(int *)(*piVar1 + -0xa4) + (int)piVar1);
  return;
}
