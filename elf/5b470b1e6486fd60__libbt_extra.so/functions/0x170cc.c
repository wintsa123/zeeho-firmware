// 功能：实现 audio_record_destory_input_dest：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_0001713a，根据条件分支处理。
// 名称：audio_record_destory_input_dest
// 地址：0x170cc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* audio_record_destory_input_dest() */

void audio_record_destory_input_dest(void)

{
  int iVar1;
  uint uVar2;
  sem_t *local_14;

  uVar2 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar1 != 0)) {
    iVar1 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar2 & 1,1);
    if (iVar1 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_0001713a;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&local_14,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_record_impl.cpp","audio_record_destory_input_dest",0x20);
  iVar1 = sem_post(local_14);
  if (iVar1 == 0) {
    return;
  }
  printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
         "~BtAudioAdapterSemWaitAndPost",0x7a);
LAB_0001713a:
                    /* WARNING: Subroutine does not return */
  abort();
}
