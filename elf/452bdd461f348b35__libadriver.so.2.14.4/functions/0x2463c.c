// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpMainAudio::init、PerformanceChecker::PerformanceChecker、audioPrint、exit、param，使用字符串 "spaudif_8388/SpMainAudio.cpp"，并访问全局量 LAB_000249d4，按多分支选择处理路径。
// 名称：init
// 地址：0x2463c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::init(audio::audio_decoder_parameter_t*) */

undefined4 __thiscall SpMainAudio::init(SpMainAudio *this,audio_decoder_parameter_t *param_1)

{
  int iVar1;
  uchar *puVar2;
  ShareMemory *this_00;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  PerformanceChecker aPStack_38 [24];

  PerformanceChecker::PerformanceChecker
            (aPStack_38,"spaudif_8388/SpMainAudio.cpp","init",0xa3,0x14,(char *)0x0);
  if (param_1 == (audio_decoder_parameter_t *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMainAudio.cpp","init",0xa7,
               "NULL != param\n");
LAB_000249d4:
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x90) = 1;
  *(undefined4 *)(this + 0x94) = 1;
  *(undefined4 *)(this + 0x88) = 1;
  *(undefined4 *)(this + 0x8c) = uVar4;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar4 = *(undefined4 *)param_1;
  *(undefined2 *)(this + 0xac) = 0;
  switch(uVar4) {
  case 0:
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)(this + 0x9c) = 1;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0xb3,
               "pcm rate=%d, chl=%d\n",uVar4,uVar6);
    break;
  case 1:
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)(this + 0x9c) = 6;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0xc9,
               "alaw rate=%d, chl=%d\n",uVar4,uVar6);
    break;
  case 2:
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)(this + 0x9c) = 7;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0xcd,
               "ulaw rate=%d, chl=%d\n",uVar4,uVar6);
    break;
  case 3:
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)(this + 0x9c) = 0x55;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0xd1,
               "mp3 rate=%d, chl=%d\n",uVar4,uVar6);
    break;
  case 4:
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)(this + 0x9c) = 0xff;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0xd5,
               "aac rate=%d, chl=%d\n",uVar4,uVar6);
    break;
  case 5:
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)(this + 0x9c) = 0x1602;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0xd9,
               "aac rate=%d, chl=%d\n",uVar4,uVar6);
    break;
  case 6:
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0xac) = 4;
    *(undefined2 *)(this + 0xb0) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(this + 0x9c) = 0x3090;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0xe0,
               "sbc rate=%d, chl=%d\n",uVar4,uVar6);
    break;
  case 7:
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0xac) = 0x10004;
    *(undefined2 *)(this + 0xb0) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(this + 0x9c) = 0x3090;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0xe7,
               "msbc rate=%d, chl=%d\n",uVar4,uVar6);
    break;
  default:
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","init",0xea,
               "not support param(%d)\n",uVar4);
    goto LAB_0002497c;
  }
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(short *)(this + 0x9e) = (short)*(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xa0) = uVar6;
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0xa4) = uVar4;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(short *)(this + 0xa8) = (short)uVar6;
  *(short *)(this + 0xaa) = (short)uVar5;
  AUDIF_CmdProcess(0xc,*(void **)(this + 0xbc),(void *)0x0);
  AUDIF_Set_DumpPtr(*(uint *)(this + 0xbc),0);
  AUDIF_Set_BarrierPtr(*(uint *)(this + 0xbc),0);
  iVar1 = AUDIF_CmdProcess(2,*(void **)(this + 0xbc),this + 0x9c);
  if (iVar1 == 0) {
    puVar2 = (uchar *)AUDIF_Get_Bsbuf_Phys(*(uint *)(this + 0xbc));
    iVar1 = AUDIF_Get_Bsbuf_Size(*(uint *)(this + 0xbc));
    this_00 = operator_new(0x34);
    ShareMemory::ShareMemory(this_00,puVar2,iVar1,true);
    *(ShareMemory **)(this + 0x98) = this_00;
    uVar3 = ShareMemory::size(this_00);
    *(uint *)(this + 4) = uVar3;
    *(uint *)(this + 0x14) = uVar3 >> 1;
    iVar1 = ShareMemory::data(*(ShareMemory **)(this + 0x98));
    *(int *)(this + 8) = iVar1;
    if (iVar1 == 0 || *(int *)(this + 4) == 0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMainAudio.cpp","init",0x103,
                 "0 < outShareBufSize && NULL != outShareBufAddr\n");
      goto LAB_000249d4;
    }
    AUDIF_CmdProcess(0x24,(void *)0x1,*(void **)(this + 0xbc));
    iVar1 = AUDIF_CmdProcess(0xd,*(void **)(this + 0xbc),(void *)0x0);
    if (iVar1 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0x10d,
                 "Play ASR once more.\n");
      AUDIF_CmdProcess(0x43,(void *)0x1,(void *)0x0);
      PerformanceChecker::~PerformanceChecker(aPStack_38);
      return 0;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","init",0x109,
               "Set play failed with RetVal=%d\n",iVar1);
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","init",0xfb,
               "Initialize failed with RetVal=%d\n",iVar1);
  }
LAB_0002497c:
  PerformanceChecker::~PerformanceChecker(aPStack_38);
  return 0xffffdcdb;
}
