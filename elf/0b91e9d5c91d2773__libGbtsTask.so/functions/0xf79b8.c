// 功能：实现 gbts_apm_speaker_in：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、sleep、__stack_chk_fail，操作全局量 DAT_002fd634，根据条件分支处理。
// 名称：gbts_apm_speaker_in
// 地址：0xf79b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gbts_apm_speaker_in(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (g_apm_player_callback._8_4_ == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x2fef10,0x2ff5d8);
    }
    sleep(1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x000f79fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)g_apm_player_callback._8_4_)(param_1,param_2,param_3,param_4);
  return;
}
