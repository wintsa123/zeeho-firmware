// 功能：实现 write：设置、写入或发送数据；调用 SpMediaStream::write、audioPrint、exit、memcpy、plf_cache_clean，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 LAB_00025b2e，根据条件分支处理。
// 名称：write
// 地址：0x25a64
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::write(unsigned char*, unsigned int) */

uint __thiscall SpMediaStream::write(SpMediaStream *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint __n;
  uint uVar5;
  size_t __n_00;
  undefined4 local_24 [2];

  uVar2 = *(uint *)(this + 4);
  if (uVar2 < param_2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMediaStream.cpp","write",0x159,
               "size <= outShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar5 = *(uint *)(this + 0xc);
  if (uVar2 < uVar5) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMediaStream.cpp","write",0x172,
               "wPtr <= outShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __n = param_2 + uVar5;
  if (uVar2 < __n) {
    __n_00 = uVar2 - uVar5;
    __n = __n - uVar2;
    memcpy((void *)(*(int *)(this + 8) + uVar5),param_1,__n_00);
    plf_cache_clean((void *)(*(int *)(this + 8) + uVar5),__n_00);
    memcpy(*(void **)(this + 8),param_1 + __n_00,__n);
    plf_cache_clean(*(void **)(this + 8),__n);
  }
  else {
    memcpy((void *)(*(int *)(this + 8) + uVar5),param_1,param_2);
    plf_cache_clean((void *)(*(int *)(this + 8) + uVar5),param_2);
    if (*(uint *)(this + 4) <= __n) {
      __n = 0;
    }
  }
  AUDIF_Set_DumpPtr(*(uint *)(this + 100),__n);
  *(uint *)(this + 0xc) = __n;
  *(uint *)(this + 0x10) = *(int *)(this + 0x10) - param_2;
  if ((*(int *)(this + 0x54) == 0) ||
     (iVar3 = *(int *)(this + 0x14), *(int *)(this + 0x14) = iVar3 + -1, 0 < iVar3 + -1)) {
    return param_2;
  }
  uVar1 = AUDIF_Get_Bsbuf_Used(*(uint *)(this + 100));
  iVar4 = *(int *)(this + 0x48);
  *(undefined4 *)(this + (iVar4 + 6) * 4) = uVar1;
  iVar3 = *(int *)(this + 0x4c);
  if ((10 < iVar4) && (iVar3 < 0)) {
    iVar3 = getBsAvg(this);
    if (iVar3 < 0x1200) {
      iVar3 = 0x1200;
    }
    *(int *)(this + 0x4c) = iVar3;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpMediaStream.cpp","write",0x19a,
               "mBsAvg=%d\n",iVar3);
    iVar4 = *(int *)(this + 0x48);
    iVar3 = *(int *)(this + 0x4c);
  }
  *(int *)(this + 0x48) = (iVar4 + 1) % 0xc;
  if (iVar3 < 1) goto LAB_00025b2e;
  iVar3 = getBsAvg(this);
  iVar4 = *(int *)(this + 0x4c);
  if (iVar4 / 2 < iVar3) {
    if (iVar3 <= iVar4 + 0x11ff) {
      if ((iVar3 <= iVar4) || (*(int *)(this + 0x50) == 0)) goto LAB_00025b2e;
LAB_00025c30:
      local_24[0] = 0x3f800000;
      AUDIF_CmdProcess(0x27,(void *)0x1,local_24);
      audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMediaStream.cpp","write",0x1b4,
                 "speed normal of timescaler bs=%d mBsAvg=%d\n",iVar3,*(undefined4 *)(this + 0x4c));
      *(undefined4 *)(this + 0x50) = 0;
      goto LAB_00025b2e;
    }
    if (*(int *)(this + 0x50) == 2) goto LAB_00025b2e;
  }
  else {
    if (*(int *)(this + 0x50) != 1) {
      local_24[0] = 0x3f7eb852;
      AUDIF_CmdProcess(0x27,(void *)0x1,local_24);
      audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMediaStream.cpp","write",0x1a6,
                 "speed down of output bs=%d mBsAvg=%d\n",iVar3,*(undefined4 *)(this + 0x4c));
      *(undefined4 *)(this + 0x50) = 1;
      goto LAB_00025b2e;
    }
    if (iVar3 <= iVar4 + 0x11ff) {
      if (iVar3 <= iVar4) goto LAB_00025b2e;
      goto LAB_00025c30;
    }
  }
  local_24[0] = 0x3f80a3d7;
  AUDIF_CmdProcess(0x27,(void *)0x1,local_24);
  audioPrint("<2>[%s %s %s %d] WRN: ","","spaudif_8388/SpMediaStream.cpp","write",0x1ad,
             "speed up of output bs=%d mBsAvg=%d\n",iVar3,*(undefined4 *)(this + 0x4c));
  *(undefined4 *)(this + 0x50) = 2;
LAB_00025b2e:
  *(undefined4 *)(this + 0x14) = 0x7d;
  return param_2;
}
