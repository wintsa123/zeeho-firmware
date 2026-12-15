// 功能：内部函数：中止执行流程或报告断言失败；调用 __android_log_print、abort、_M_realloc_insert<_DeviceProfileConnectInform_const&>，使用字符串 "ProfileConnectManager"，并访问全局量 DAT_0006ba8c，根据条件分支处理。
// 名称：FUN_00044704
// 地址：0x44704
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void FUN_00044704(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 local_2c;

  puVar1 = DAT_0006ba8c;
  if (param_1 == (undefined4 *)0x0) {
    __android_log_print(6,"ProfileConnectManager",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","addDeviceAddress"
                        ,0x36);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_2c = CONCAT22(local_2c._2_2_,*(undefined2 *)(param_1 + 1));
  if (DAT_0006ba8c == DAT_0006ba90) {
    std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::
    _M_realloc_insert<_DeviceProfileConnectInform_const&>
              ((vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>> *)
               &DAT_0006ba88);
  }
  else {
    *DAT_0006ba8c = *param_1;
    puVar1[1] = local_2c;
    puVar1[2] = 0;
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[6] = 0;
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_0006ba8c = DAT_0006ba8c + 8;
  }
  return;
}
