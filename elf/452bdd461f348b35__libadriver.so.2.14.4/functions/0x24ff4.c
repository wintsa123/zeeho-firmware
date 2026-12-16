// 功能：构造 SpMainAudio 对象。
// 名称：SpMainAudio
// 地址：0x24ff4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::SpMainAudio() */

SpMainAudio * __thiscall SpMainAudio::SpMainAudio(SpMainAudio *this)

{
  char *__nptr;
  long lVar1;
  SpMainAudio *pSVar2;

  *(undefined ***)this = &PTR__SpMainAudio_00042be4;
  __nptr = getenv("AUDIO_MAIN_STREAM_ID");
  *(undefined4 *)(this + 0x8c) = 48000;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x90) = 1;
  *(undefined4 *)(this + 0x94) = 1;
  pSVar2 = this + 0x18;
  *(undefined4 *)pSVar2 = 0x1f;
  do {
    pSVar2 = pSVar2 + 4;
    *(undefined4 *)pSVar2 = 0;
  } while (pSVar2 != this + 0x78);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (__nptr != (char *)0x0) {
    lVar1 = strtol(__nptr,(char **)0x0,10);
    if (lVar1 == 1) {
      *(undefined4 *)(this + 0xbc) = 1;
      goto LAB_0002508e;
    }
    strtol(__nptr,(char **)0x0,10);
  }
  *(undefined4 *)(this + 0xbc) = 2;
LAB_0002508e:
  this[0xc0] = (SpMainAudio)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  return this;
}
