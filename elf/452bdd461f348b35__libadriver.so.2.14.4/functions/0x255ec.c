// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpMediaStream::init、audioPrint、exit、AudioGetSysTimeMs、AUDIF_CmdProcess，使用字符串 "<1>[%s %s %s %d] INF:"，根据条件分支处理，读写参数对象字段。
// 名称：init
// 地址：0x255ec
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::init(audio_driver_config*) */

undefined4 __thiscall SpMediaStream::init(SpMediaStream *this,audio_driver_config *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar5 = gAudioSeviceDriverVersionString;
  audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMediaStream.cpp","init",0x59,
             "Audio Service Driver Version:%s\n",gAudioSeviceDriverVersionString);
  if (param_1 == (audio_driver_config *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMediaStream.cpp","init",0x5b,
               "NULL != config\n",uVar5);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar2 = *(int *)param_1;
  iVar4 = *(int *)(param_1 + 8);
  if (iVar2 < 0xbb81) {
    uVar3 = *(uint *)(param_1 + 4);
    if ((iVar4 - 1U < 2) && (uVar3 < 2)) {
      uVar5 = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(this + 0x5c) = uVar3;
      *(int *)(this + 0x60) = iVar4;
      *(undefined4 *)(this + 0x54) = uVar5;
      *(int *)(this + 0x58) = iVar2;
      audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMediaStream.cpp","init",0x6d,
                 "rate=%d, chl=%d, fmt=%d\n",iVar2,uVar3,iVar4);
      uVar3 = AudioGetSysTimeMs();
      AUDIF_CmdProcess(0x25,(void *)0x1,(void *)0x0);
      AUDIF_Set_DumpPtr(*(uint *)(this + 100),0);
      *(undefined4 *)(this + 0xc) = 0;
      AUDIF_Set_BarrierPtr(*(uint *)(this + 100),0);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = 1;
      local_38 = 0;
      local_30 = 0;
      uStack_34 = uStack_44;
      uStack_2c = uStack_44;
      uVar1 = asGetChannelNumber(*(uint *)(this + 0x5c));
      uStack_44 = *(undefined4 *)(this + 0x58);
      local_40 = 0;
      local_3c = local_3c & 0xffff0000;
      local_48 = CONCAT22(uVar1,(undefined2)local_48);
      uVar1 = asGetBitDepth(*(uint *)(this + 0x60));
      local_38 = local_38 & 0xffff0000;
      local_3c = CONCAT22(uVar1,(undefined2)local_3c);
      iVar2 = AUDIF_CmdProcess(2,*(void **)(this + 100),&local_48);
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMediaStream.cpp","init",0x9e,
                   "Initialize failed with RetVal=%d\n",iVar2);
        return 0xffffdcdb;
      }
      iVar2 = AUDIF_Get_Bsbuf_Size(*(uint *)(this + 100));
      *(int *)(this + 4) = iVar2;
      *(int *)(this + 0x10) = iVar2;
      if (iVar2 == 0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMediaStream.cpp","init",0xd5,
                   "0 < outShareBufSize\n");
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      iVar2 = AUDIF_Get_Bsbuf_Base(*(uint *)(this + 100));
      *(int *)(this + 8) = iVar2;
      if (iVar2 == 0) {
        audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMediaStream.cpp","init",0xd7,
                   "NULL != outShareBufAddr\n");
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      AUDIF_CmdProcess(0x24,(void *)0x1,*(void **)(this + 100));
      iVar2 = AUDIF_CmdProcess(0x25,(void *)0x2,(void *)0x0);
      if (iVar2 == 0) {
        uVar6 = AudioGetSysTimeMs();
        audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMediaStream.cpp","init",0xee,
                   "init time=%dms\n",(uint)uVar6 - uVar3,
                   ((int)((ulonglong)uVar6 >> 0x20) - ((int)uVar3 >> 0x1f)) -
                   (uint)((uint)uVar6 < uVar3));
        return 0;
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMediaStream.cpp","init",0xe6,
                 "Set play failed with RetVal=%d\n",iVar2);
      return 0xffffdcdb;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 4);
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMediaStream.cpp","init",100,
             "not support format(rate=%d/%d fmt=%d/%d chl=%d/%d)\n",48000,iVar2,1,iVar4,1,uVar3);
  return 0xffffdcdb;
}
