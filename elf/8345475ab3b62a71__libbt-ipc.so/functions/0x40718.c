// 功能：设置蓝牙传输模式：当新值与当前 theAPP._16_4_ 不同时，按模式 1-4 的类别调用 HAL 传输模式切换回调并更新全局模式字段。
// 名称：app_set_transport_mode
// 地址：0x40718
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_set_transport_mode(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;

  if (theAPP._16_4_ != param_1) {
    iVar1 = param_1 - 1;
    bVar4 = 3 < param_1;
    bVar2 = param_1 == 4;
    if (!bVar2) {
      bVar4 = iVar1 != 0;
    }
    bVar3 = iVar1 != 1;
    if (!bVar4 || (bVar2 || !bVar3)) {
      iVar1 = 1;
    }
    if (bVar4 && (!bVar2 && bVar3)) {
      iVar1 = 0;
    }
    if (bVar4 && (!bVar2 && bVar3)) {
      bVar4 = 3 < (uint)theAPP._16_4_;
      if (theAPP._16_4_ != 4) {
        bVar4 = theAPP._16_4_ != 1;
      }
      if (!bVar4 || (theAPP._16_4_ == 4 || theAPP._16_4_ == 2)) {
        (**(code **)(theHAL._8_4_ + 0x2c))(iVar1);
      }
    }
    else {
      (**(code **)(theHAL._8_4_ + 0x2c))(1,0,&__DT_PLTGOT,*(code **)(theHAL._8_4_ + 0x2c),param_4);
    }
    theAPP._16_4_ = param_1;
  }
  return;
}
