// 功能：构造 SetupAudioPage 对象。
// 名称：SetupAudioPage
// 地址：0x71268
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::SetupAudioPage() */

SetupAudioPage * __thiscall SetupAudioPage::SetupAudioPage(SetupAudioPage *this)

{
  SetupAudio *this_00;
  SetupAudioPage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupAudio::SetupAudio(this_00);
  local_18 = (SetupAudioPage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00070cd0();
  }
  *(undefined ***)this = &PTR__SetupAudioPage_0018756c;
  return this;
}
