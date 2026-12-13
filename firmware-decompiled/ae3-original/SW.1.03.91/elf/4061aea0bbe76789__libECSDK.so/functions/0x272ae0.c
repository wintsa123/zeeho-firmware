// 功能：功能未能确认；可见对 getDeviceAddress_abi_cxx11_、libusb_get_device_descriptor 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbManager::processDevice
// address: 0x272ae0
// body: available
// range: 0x272ae0-0x272f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::processDevice(libusb_device*) */

void __thiscall CarbitECSDK::UsbManager::processDevice(UsbManager *this,libusb_device *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long local_60;
  undefined1 auStack_58 [4];
  char local_54;
  ushort local_50;
  ushort local_4e;
  undefined1 *local_40;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  getDeviceAddress_abi_cxx11_((libusb_device *)this);
  local_10[0] = 0;
  local_20 = local_10;
  uStack_18 = 0;
                    /* try { // try from 00272b2c to 00272f4b has its CatchHandler @ 00272f50 */
  iVar2 = libusb_get_device_descriptor(param_1,auStack_58);
  puVar8 = local_40;
  if (iVar2 == 0) {
    ecLog(1,1,"DEBUG","[UsbManager]processDevice: address=%s, vendorId=0x%X, productId=0x%X",
          local_40,local_50,local_4e);
    cVar1 = isFilterUsb(this,param_1);
    if (cVar1 == '\0') {
      cVar1 = isAppleDevice(this,(uint)local_50,(uint)local_4e);
      if (cVar1 == '\0') {
        if ((*this == (UsbManager)0x0) && (this[1] == (UsbManager)0x0)) {
          ecLog(1,3,&DAT_003e7808,
                "[UsbManager]processDevice: android device not allowed to be used ,enableAdb=%d,enableAoa=%d"
                ,0,0);
        }
        else if (local_54 == '\0') {
          iVar2 = 3;
          local_60 = 0;
          do {
            iVar3 = libusb_get_active_config_descriptor(param_1,&local_60);
            if (iVar3 == 0) {
              if (*(char *)(local_60 + 4) == '\0') goto LAB_00272eb4;
              uVar9 = 0;
              goto LAB_00272d50;
            }
            usleep(1000000);
            puVar8 = local_40;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          uVar4 = libusb_error_name(iVar3);
          ecLog(1,1,"DEBUG",
                "[UsbManager]processDevice: failed to get active config descriptor for device at %s, %s"
                ,puVar8,uVar4);
        }
        else {
          ecLog(1,1,"DEBUG","[UsbManager]processDevice: skipping device with incorrect class at %s",
                local_40);
        }
      }
      else if (this[2] == (UsbManager)0x0) {
        ecLog(1,3,&DAT_003e7808,"[UsbManager]processDevice: found ios device %s,but enableIos=%d",
              local_40,0);
      }
      else {
        ecLog(1,1,"DEBUG","[UsbManager]processDevice: it\'s an apple device for device at %s",
              local_40);
        ecLog(1,2,&DAT_003e7610,
              "[UsbManager]processDevice: NO HAVE_QT, directly addDevice for iphone");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setQTAvailable(Singleton<CarbitECSDK::ECContext>::sInstance,false);
        addDevice(this,4,param_1);
      }
    }
    else {
      ecLog(1,1,"DEBUG","[UsbManager]processDevice: filter the usb devices");
    }
  }
  else {
    uVar4 = libusb_error_name();
    ecLog(1,1,"DEBUG",
          "[UsbManager]processDevice: failed to get device descriptor for device at %s, %s",puVar8,
          uVar4);
  }
  goto LAB_00272b60;
LAB_00272d50:
  do {
    puVar8 = *(undefined1 **)(*(long *)(local_60 + 0x10) + uVar9 * 0x10);
    ecLog(1,1,"DEBUG",
          "[UsbManager]processDevice:\n      idVendor:%d \n      idProduct:%d \n      Interface Descriptor: \n      bLength             %5u \n      bDescriptorType     %5u \n      bInterfaceNumber    %5u \n      bAlternateSetting   %5u \n      bNumEndpoints       %5u \n      bInterfaceClass     %5u \n      bInterfaceSubClass  %5u \n      bInterfaceProtocol  %5u \n"
          ,local_50,local_4e,*puVar8,puVar8[1],puVar8[2],puVar8[3],puVar8[4],puVar8[5],puVar8[6],
          puVar8[7]);
    if (this[1] != (UsbManager)0x0) {
      cVar1 = isAoaDevice(this,(uint)local_50,(uint)local_4e);
      uVar5 = (uint)(byte)puVar8[5];
      uVar6 = (uint)(byte)puVar8[6];
      uVar7 = (uint)(byte)puVar8[7];
      if (cVar1 == '\0') goto LAB_00272d00;
      cVar1 = isAoaInterface(this,uVar5,uVar6,uVar7);
      if (cVar1 == '\0') goto LAB_00272cf4;
      libusb_free_config_descriptor(local_60);
      iVar2 = 1;
LAB_00272df8:
      addDevice(this,iVar2,param_1);
      goto LAB_00272b60;
    }
LAB_00272cf4:
    uVar5 = (uint)(byte)puVar8[5];
    uVar6 = (uint)(byte)puVar8[6];
    uVar7 = (uint)(byte)puVar8[7];
LAB_00272d00:
    if (*this != (UsbManager)0x0) {
      cVar1 = isAdbInterface(this,uVar5,uVar6,uVar7);
      if (cVar1 != '\0') {
        libusb_free_config_descriptor(local_60);
        iVar2 = 0;
        goto LAB_00272df8;
      }
      uVar5 = (uint)(byte)puVar8[5];
      uVar6 = (uint)(byte)puVar8[6];
      uVar7 = (uint)(byte)puVar8[7];
    }
    cVar1 = isMassStorageInterface(this,uVar5,uVar6,uVar7);
    if ((cVar1 != '\0') && (*(byte *)(local_60 + 4) == 1)) {
      ecLog(1,1,"DEBUG","found mass storage device");
      goto LAB_00272b60;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < *(byte *)(local_60 + 4));
LAB_00272eb4:
  libusb_free_config_descriptor(local_60);
  if (this[1] == (UsbManager)0x0) {
    ecLog(1,1,"DEBUG","[UsbManager]processDevice: not found device,enableAoa=%d,enableAoa=%d",0,
          *this);
  }
  else {
    ecLog(1,1,"DEBUG","[UsbManager]processDevice: switchAOADevice start");
    switchAOADevice(this,param_1);
    ecLog(1,1,"DEBUG","[UsbManager]processDevice: switchAOADevice end");
  }
LAB_00272b60:
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  return;
}

