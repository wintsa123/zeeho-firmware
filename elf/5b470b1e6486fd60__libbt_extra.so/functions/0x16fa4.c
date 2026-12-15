// 功能：实现 audio_record_set_input_dest：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_00017036，根据条件分支处理。
// 名称：audio_record_set_input_dest
// 地址：0x16fa4
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* audio_record_set_input_dest(char const*, char const*) */

undefined4 audio_record_set_input_dest(char *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  sem_t *local_24 [2];

  uVar4 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar3 != 0)) {
    iVar3 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar4 & 1,1);
    if (iVar3 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_00017036;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)local_24,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_record_impl.cpp","audio_record_set_input_dest",0x15);
  if (param_1 == (char *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_record_impl.cpp","audio_record_set_input_dest",0x16);
  }
  else if (param_2 == (char *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_record_impl.cpp","audio_record_set_input_dest",0x17);
  }
  else {
    pcVar1 = operator_new(1);
    uVar2 = ISettingSourceAdaptee::impl_setInputDestination(pcVar1,param_1);
    operator_delete(pcVar1,1);
    iVar3 = sem_post(local_24[0]);
    if (iVar3 == 0) {
      return uVar2;
    }
    printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
           "~BtAudioAdapterSemWaitAndPost",0x7a);
  }
LAB_00017036:
                    /* WARNING: Subroutine does not return */
  abort();
}
