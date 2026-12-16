// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpMainAudio::init、PerformanceChecker::PerformanceChecker、audioPrint、AUDIF_CmdProcess、AUDIF_Set_DumpPtr，使用字符串 "spaudif_8388/SpMainAudio.cpp"，并访问全局量 LAB_00024574，根据条件分支处理。
// 名称：init
// 地址：0x243b4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::init(audio_driver_config*) */

undefined4 __thiscall SpMainAudio::init(SpMainAudio *this,audio_driver_config *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uchar *puVar4;
  ShareMemory *this_00;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  PerformanceChecker aPStack_30 [24];

  PerformanceChecker::PerformanceChecker
            (aPStack_30,"spaudif_8388/SpMainAudio.cpp","init",0x68,0x14,(char *)0x0);
  if (param_1 == (audio_driver_config *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMainAudio.cpp","init",0x6b,
               "NULL != config\n");
    goto LAB_00024574;
  }
  uVar6 = *(undefined4 *)param_1;
  uVar8 = *(undefined4 *)(param_1 + 0x24);
  uVar7 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x8c) = uVar6;
  *(undefined4 *)(this + 0x88) = uVar8;
  *(undefined4 *)(this + 0x90) = uVar7;
  *(undefined4 *)(this + 0x94) = uVar2;
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMainAudio.cpp","init",0x72,
             "rate=%d, chl=%d, fmt=%d\n",uVar6,uVar7,uVar2);
  AUDIF_CmdProcess(0xc,*(void **)(this + 0xbc),(void *)0x0);
  AUDIF_Set_DumpPtr(*(uint *)(this + 0xbc),0);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  AUDIF_Set_BarrierPtr(*(uint *)(this + 0xbc),0);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(this + 0x9c) = 1;
  uVar1 = asGetChannelNumber(*(uint *)(this + 0x90));
  *(undefined2 *)(this + 0x9e) = uVar1;
  *(undefined2 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(this + 0x8c);
  *(undefined4 *)(this + 0xa4) = 0;
  uVar1 = asGetBitDepth(*(uint *)(this + 0x94));
  *(undefined2 *)(this + 0xaa) = uVar1;
  *(undefined2 *)(this + 0xac) = 0;
  iVar3 = AUDIF_CmdProcess(2,*(void **)(this + 0xbc),this + 0x9c);
  if (iVar3 == 0) {
    puVar4 = (uchar *)AUDIF_Get_Bsbuf_Phys(*(uint *)(this + 0xbc));
    iVar3 = AUDIF_Get_Bsbuf_Size(*(uint *)(this + 0xbc));
    this_00 = operator_new(0x34);
    ShareMemory::ShareMemory(this_00,puVar4,iVar3,true);
    *(ShareMemory **)(this + 0x98) = this_00;
    uVar5 = ShareMemory::size(this_00);
    *(uint *)(this + 4) = uVar5;
    *(uint *)(this + 0x14) = uVar5 >> 1;
    if (uVar5 == 0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMainAudio.cpp","init",0x90,
                 "0 < outShareBufSize\n");
LAB_00024574:
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    iVar3 = ShareMemory::data(*(ShareMemory **)(this + 0x98));
    *(int *)(this + 8) = iVar3;
    if (iVar3 == 0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMainAudio.cpp","init",0x92,
                 "NULL != outShareBufAddr\n");
      goto LAB_00024574;
    }
    AUDIF_CmdProcess(0x24,(void *)0x1,*(void **)(this + 0xbc));
    iVar3 = AUDIF_CmdProcess(0xd,*(void **)(this + 0xbc),(void *)0x0);
    uVar2 = 0;
    if (iVar3 == 0) goto LAB_000244fe;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","init",0x9b,
               "Set play failed with RetVal=%d\n",iVar3);
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","init",0x88,
               "Initialize failed with RetVal=%d\n",iVar3);
  }
  uVar2 = 0xffffdcdb;
LAB_000244fe:
  PerformanceChecker::~PerformanceChecker(aPStack_30);
  return uVar2;
}
