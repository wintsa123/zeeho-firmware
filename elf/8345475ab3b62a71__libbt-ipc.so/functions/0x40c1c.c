// 功能：启动链路连接流程：检查上电状态与 3 号消息队列，按目标 profile 选取配对设备地址，冲突地址不同则先起连接器，否则延迟发送 0x19 号消息。
// 名称：app_start_linker
// 地址：0x40c1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 app_start_linker(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  short local_1c;

  iVar1 = app_is_powered_on();
  if (((iVar1 == 0) || (theAPP[0x30] != '\0')) || (uVar3 = MessageInQueue(3), uVar3 != 0)) {
    uVar2 = app_is_powered_on();
    uVar4 = 0;
    bw_debug(0,"%s invalid pwr stat %d %d","app_start_linker",uVar2,theAPP[0x30]);
  }
  else {
    app_reset_state(2);
    local_1c = 0;
    local_20 = uVar3;
    if ((param_1 == 0x40) || (param_1 == 0x10)) {
      iVar1 = app_is_profile_enabled(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      app_get_paired_device(1,&local_20,0,param_1);
    }
    else if (param_1 == 1) {
      iVar1 = app_is_profile_enabled(1);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = spp_get_state();
      if (2 < uVar3) {
        return 0;
      }
      app_get_paired_device(1,&local_20,0,1);
    }
    theAPP._32_2_ = SUB42(param_1,0);
    theAPP[0x28] = 0;
    iVar1 = mem_is_zero(&local_20,6);
    if ((iVar1 != 0) || ((local_20 == 0xffffffff && (local_1c == -1)))) {
LAB_00040cda:
      MessageSendLater(0x19,0,param_2);
      return 1;
    }
    if ((local_20 & 0xffff) == (theAPP._34_4_ & 0xffff)) {
      if ((local_20._2_2_ == theAPP._36_2_) && (local_1c == theAPP._38_2_)) goto LAB_00040cda;
    }
    uVar4 = 1;
    theAPP._38_2_ = local_1c;
    theAPP._34_4_ = local_20;
    app_start_connector(0xfc662,theAPP._32_2_,500);
  }
  return uVar4;
}
