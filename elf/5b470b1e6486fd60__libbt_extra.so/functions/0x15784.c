// 功能：实现 audio_track_impl_destory：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_00015802，根据条件分支处理。
// 名称：audio_track_impl_destory
// 地址：0x15784
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void audio_track_impl_destory(ImplAudioPlayerAdapter *param_1)

{
  int iVar1;
  uint uVar2;
  sem_t *local_1c;

  uVar2 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar1 != 0)) {
    iVar1 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar2 & 1,1);
    if (iVar1 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_00015802;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&local_1c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_track_impl.cpp","audio_track_impl_destory",0x7e);
  if (param_1 == (ImplAudioPlayerAdapter *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_track_impl.cpp","audio_track_impl_destory",0x7f);
  }
  else {
    ImplAudioPlayerAdapter::destroy(param_1);
    ImplAudioPlayerAdapter::~ImplAudioPlayerAdapter(param_1);
    operator_delete(param_1,0xc);
    iVar1 = sem_post(local_1c);
    if (iVar1 == 0) {
      return;
    }
    printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
           "~BtAudioAdapterSemWaitAndPost",0x7a);
  }
LAB_00015802:
                    /* WARNING: Subroutine does not return */
  abort();
}
