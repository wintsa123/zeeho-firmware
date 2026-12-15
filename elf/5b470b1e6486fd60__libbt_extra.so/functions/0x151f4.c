// 功能：析构 BtAudioAdapterSemWaitAndPost 对象。
// 名称：~BtAudioAdapterSemWaitAndPost
// 地址：0x151f4
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* BtAudioAdapterSemWaitAndPost::~BtAudioAdapterSemWaitAndPost() */

BtAudioAdapterSemWaitAndPost * __thiscall
BtAudioAdapterSemWaitAndPost::~BtAudioAdapterSemWaitAndPost(BtAudioAdapterSemWaitAndPost *this)

{
  int iVar1;

  iVar1 = sem_post(*(sem_t **)this);
  if (iVar1 != 0) {
    printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
           "~BtAudioAdapterSemWaitAndPost",0x7a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}
