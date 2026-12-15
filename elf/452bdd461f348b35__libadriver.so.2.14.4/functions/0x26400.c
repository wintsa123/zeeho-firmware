// 功能：实现 read：查询、读取或获取所需数据；调用 SpRiscSound::read、AUDIF_Get_Bsbuf_Used、AudioSleep、AUDIF_Get_BarrierPtr、AUDIF_Get_DumpPtr，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_00026424，根据条件分支处理。
// 名称：read
// 地址：0x26400
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::read(unsigned char*, unsigned int) */

uint __thiscall SpRiscSound::read(SpRiscSound *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  uint __n;
  uint uVar6;
  uint __n_00;

  iVar5 = 0;
LAB_00026424:
  pcVar4 = *(code **)(*(int *)this + 0x2c);
  if (pcVar4 != getInUsedSize + 1) goto LAB_00026480;
  while (uVar1 = AUDIF_Get_Bsbuf_Used(7), uVar1 < param_2) {
    while( true ) {
      iVar5 = iVar5 + 1;
      AudioSleep(5);
      if (0x147ae14 < ((uint)(iVar5 * -0x3d70a3d7) >> 3 | iVar5 * 0x20000000)) goto LAB_00026424;
      uVar2 = AUDIF_Get_BarrierPtr(7);
      uVar3 = AUDIF_Get_DumpPtr(7);
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpRiscSound.cpp","read",0xb0,
                 "barrier=0x%x, dump=0x%x\n",uVar2,uVar3);
      pcVar4 = *(code **)(*(int *)this + 0x2c);
      if (pcVar4 == getInUsedSize + 1) break;
LAB_00026480:
      uVar1 = (*pcVar4)(this);
      if (param_2 <= uVar1) goto LAB_00026488;
    }
  }
LAB_00026488:
  uVar1 = AUDIF_Get_BarrierPtr(7);
  uVar6 = *(uint *)(this + 0x20);
  if (uVar6 < uVar1) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpRiscSound.cpp","read",0xb4,
               "barrierPtr <= inRawMicShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __n = param_2 + uVar1;
  if (uVar6 < __n) {
    __n = (param_2 - uVar6) + uVar1;
    if (param_1 != (uchar *)0x0) {
      __n_00 = uVar6 - uVar1;
      plf_cache_invalidate((void *)(*(int *)(this + 0x1c) + uVar1),__n_00);
      __n = (param_2 - uVar6) + uVar1;
      memcpy(param_1,(void *)(*(int *)(this + 0x1c) + uVar1),__n_00);
      plf_cache_invalidate(*(void **)(this + 0x1c),__n);
      memcpy(param_1 + __n_00,*(void **)(this + 0x1c),__n);
    }
  }
  else {
    if (param_1 != (uchar *)0x0) {
      plf_cache_invalidate((void *)(*(int *)(this + 0x1c) + uVar1),param_2);
      memcpy(param_1,(void *)(*(int *)(this + 0x1c) + uVar1),param_2);
      uVar6 = *(uint *)(this + 0x20);
    }
    if (uVar6 <= __n) {
      __n = 0;
    }
  }
  AUDIF_Set_BarrierPtr(7,__n);
  return param_2;
}
