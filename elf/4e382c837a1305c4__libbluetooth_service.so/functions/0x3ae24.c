// 功能：析构 BlueToothSemWaitAndPost 对象。
// 名称：~BlueToothSemWaitAndPost
// 地址：0x3ae24
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost() */

BlueToothSemWaitAndPost * __thiscall
spbt::BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(BlueToothSemWaitAndPost *this)

{
  int iVar1;

  iVar1 = sem_post(*(sem_t **)this);
  if (iVar1 != 0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "IBlueTooth.h","~BlueToothSemWaitAndPost",0x4e1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}
