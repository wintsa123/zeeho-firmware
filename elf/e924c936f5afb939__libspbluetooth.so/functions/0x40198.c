// 功能：实现 btPhoneMgr_setSpkVol：中止执行流程或报告断言失败；调用 spbt::BpBlueToothImpl::btPhoneMgr_setSpkVol、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.……
// 名称：btPhoneMgr_setSpkVol
// 地址：0x40198
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_setSpkVol(spbt::_BTAddr*, unsigned char) */

undefined4 spbt::BpBlueToothImpl::btPhoneMgr_setSpkVol(_BTAddr *param_1,uchar param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  iVar1 = android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar3 = 0x71e;
      pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
    }
    else {
      iVar1 = android::Parcel::write(aPStack_78,(uint)param_2);
      if (iVar1 == 0) {
        iVar1 = android::Parcel::writeInt32((int)aPStack_78);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                            (*(int **)(param_1 + 8),0x6d,aPStack_78,aPStack_48,0);
          if (iVar1 == 0) {
            uVar3 = android::Parcel::readInt32();
            android::Parcel::~Parcel(aPStack_48);
            android::Parcel::~Parcel(aPStack_78);
            return uVar3;
          }
          uVar3 = 0x724;
          pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
        }
        else {
          uVar3 = 0x722;
          pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
        }
      }
      else {
        uVar3 = 0x720;
        pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
    }
  }
  else {
    uVar3 = 0x71c;
    pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
  }
  __android_log_print(6,"IBlueTooth",pcVar2,"IBlueToothBp.cpp","btPhoneMgr_setSpkVol",uVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}
