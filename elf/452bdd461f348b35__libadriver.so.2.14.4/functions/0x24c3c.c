// 功能：实现 flush：复制、移动或整理数据；调用 SpMainAudio::flush、PerformanceChecker::PerformanceChecker、AUDIF_CmdProcess、audioPrint、AUDIF_Set_DumpPtr，使用字符串 "spaudif_8388/SpMainAudio.cpp"，并访问全局量 LAB_00024d60，根据条件分支处理。
// 名称：flush
// 地址：0x24c3c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::flush() */

undefined4 __thiscall SpMainAudio::flush(SpMainAudio *this)

{
  int iVar1;
  SpMainAudio *pSVar2;
  undefined4 uVar3;
  undefined4 local_2c;
  PerformanceChecker aPStack_28 [28];

  PerformanceChecker::PerformanceChecker
            (aPStack_28,"spaudif_8388/SpMainAudio.cpp","flush",0x24a,5,(char *)0x0);
  if ((*(int *)(this + 0x88) != 0) && (*(int *)(this + 0x84) != 0)) {
    local_2c = 0x3f800000;
    AUDIF_CmdProcess(0x27,(void *)0x1,&local_2c);
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","flush",0x24f,
               "speed normal of timescaler\n");
    *(undefined4 *)(this + 0x84) = 0;
  }
  pSVar2 = this + 0x18;
  do {
    pSVar2 = pSVar2 + 4;
    *(undefined4 *)pSVar2 = 0;
  } while (pSVar2 != this + 0x78);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  iVar1 = AUDIF_CmdProcess(0xc,*(void **)(this + 0xbc),(void *)0x0);
  if (iVar1 != 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","flush",0x25b,
               "stop failed");
  }
  iVar1 = AUDIF_Set_DumpPtr(*(uint *)(this + 0xbc),0);
  if (iVar1 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","flush",0x25f,
               "clear dump failed\n");
  }
  iVar1 = AUDIF_Set_BarrierPtr(*(uint *)(this + 0xbc),0);
  if (iVar1 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","flush",0x263,
               "clear barrier failed\n");
  }
  iVar1 = AUDIF_Clean_Audio_Buf(*(uint *)(this + 0xbc));
  if (iVar1 != 0) {
    audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMainAudio.cpp","flush",0x267,
               "clear buffer failed\n");
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  iVar1 = AUDIF_CmdProcess(2,*(void **)(this + 0xbc),this + 0x9c);
  if (iVar1 == 0) {
    iVar1 = AUDIF_CmdProcess(0xd,*(void **)(this + 0xbc),(void *)0x0);
    uVar3 = 0;
    if (iVar1 == 0) goto LAB_00024d60;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","flush",0x272,
               "play failed");
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","flush",0x26d,
               "download codec failed\n");
  }
  uVar3 = 0xffffdcdb;
LAB_00024d60:
  PerformanceChecker::~PerformanceChecker(aPStack_28);
  return uVar3;
}
