// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、webrtc::Config::identifier<webrtc::ExtendedFilter>、FUN_00044c5c、webrtc::Config::default_value<webrtc::ExtendedFilter>、__cxa_guard_acquire，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b990
// 地址：0x4b990
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004b990(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_34 [4];
  undefined1 *local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_00073d24(auStack_34,*(undefined4 *)(param_1 + 0x24));
  local_30 = &webrtc::Config::identifier<webrtc::ExtendedFilter>()::id_placeholder;
  iVar1 = FUN_00044c5c(param_2,&local_30);
  if ((iVar1 == param_2 + 4) ||
     (puVar2 = *(undefined1 **)(*(int *)(iVar1 + 0x14) + 4), puVar2 == (undefined1 *)0x0)) {
    if (((webrtc::Config::default_value<webrtc::ExtendedFilter>()::def & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(&webrtc::Config::default_value<webrtc::ExtendedFilter>()::def),
       iVar1 != 0)) {
      webrtc::Config::default_value<webrtc::ExtendedFilter>()::def = operator_new(1);
      *webrtc::Config::default_value<webrtc::ExtendedFilter>()::def = 0;
      __cxa_guard_release(&webrtc::Config::default_value<webrtc::ExtendedFilter>()::def);
    }
    puVar2 = webrtc::Config::default_value<webrtc::ExtendedFilter>()::def;
  }
  *(undefined1 *)(param_1 + 0x37) = *puVar2;
  local_30 = &webrtc::Config::identifier<webrtc::DelayAgnostic>()::id_placeholder;
  iVar1 = FUN_00044c5c(param_2,&local_30);
  if ((param_2 + 4 == iVar1) ||
     (puVar2 = *(undefined1 **)(*(int *)(iVar1 + 0x14) + 4), puVar2 == (undefined1 *)0x0)) {
    if (((webrtc::Config::default_value<webrtc::DelayAgnostic>()::def & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(&webrtc::Config::default_value<webrtc::DelayAgnostic>()::def),
       iVar1 != 0)) {
      webrtc::Config::default_value<webrtc::DelayAgnostic>()::def = operator_new(1);
      *webrtc::Config::default_value<webrtc::DelayAgnostic>()::def = 0;
      __cxa_guard_release(&webrtc::Config::default_value<webrtc::DelayAgnostic>()::def);
    }
    puVar2 = webrtc::Config::default_value<webrtc::DelayAgnostic>()::def;
  }
  *(undefined1 *)(param_1 + 0x38) = *puVar2;
  FUN_00073d40(auStack_34);
  (**(code **)(*(int *)(param_1 + 4) + 0x14))(param_1 + 4);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
