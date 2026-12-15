// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c434、memcpy、FUN_0007c5b0、FUN_0007c53c、FUN_00087e38，操作全局量 LAB_00059b58、DAT_00002ee4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00059af0
// 地址：0x59af0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00059af0(int *param_1,void *param_2,void *param_3,void *param_4,uint param_5,short param_6)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int *__dest;
  int iVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  undefined1 *local_ec;
  undefined1 *local_e0;
  undefined1 auStack_dc [160];
  int local_3c;

  local_3c = __stack_chk_guard;
  if (param_1 == (int *)0x0) {
    local_ec = (undefined1 *)0xffffffff;
    goto LAB_00059b58;
  }
  if (param_4 == (void *)0x0 || param_2 == (void *)0x0) {
    local_ec = (undefined1 *)0x2ee3;
    goto LAB_00059b58;
  }
  if ((short)param_1[0x54] != 0x2a) {
    local_ec = (undefined1 *)0x2ee2;
    goto LAB_00059b58;
  }
  if (param_5 != 0xa0 && param_5 != 0x50) {
    local_ec = &DAT_00002ee4;
    goto LAB_00059b58;
  }
  if (param_6 < 0) {
    param_6 = 10;
    local_ec = &DAT_00002f44;
  }
  else if (param_6 < 0x1f5) {
    param_6 = param_6 + 10;
    local_ec = (undefined1 *)0x0;
  }
  else {
    param_6 = 0x1fe;
    local_ec = &DAT_00002f44;
  }
  *(short *)((int)param_1 + 0x15a) = param_6;
  sVar3 = *(short *)(param_1[0x5e] + 0x224);
  uVar1 = param_5 / 0x50;
  if (param_1[0x59] == 0) {
    if (uVar1 != 0) {
      __dest = param_1 + 4;
      iVar8 = 0;
      uVar9 = 0;
      do {
        local_e0 = (undefined1 *)0x0;
        sVar3 = FUN_0007c434(param_1[0x5d]);
        if (sVar3 < 0x50) {
          memcpy(auStack_dc,__dest,0xa0);
          local_e0 = auStack_dc;
        }
        else {
          FUN_0007c5b0(param_1[0x5d],&local_e0,auStack_dc,0x50);
          memcpy(__dest,local_e0,0xa0);
        }
        if (uVar9 == 0) {
          if (*param_1 == 8000) goto LAB_00059f98;
        }
        else if ((uVar9 == 1) && (*param_1 == 16000)) {
LAB_00059f98:
          sVar4 = *(short *)((int)param_1 + 0x15a);
          sVar3 = FUN_0007c434(param_1[0x5d]);
          sVar3 = *(short *)(param_1[0x5e] + 0x224) * sVar4 * 8 - sVar3;
          iVar6 = (int)sVar3;
          if (iVar6 < 0x50) {
            FUN_0007c53c(param_1[0x5d],0x50);
            iVar6 = (int)(short)(sVar3 + 0x50);
          }
          iVar6 = (short)param_1[0x57] * 4 + iVar6;
          if (iVar6 < -4) {
            sVar3 = 0;
          }
          else {
            sVar3 = FUN_00087e38(iVar6,5);
          }
          *(short *)(param_1 + 0x57) = sVar3;
          sVar4 = sVar3 - (short)param_1[3];
          if (sVar4 < 0xe1) {
            if ((!(param_1[3] < 1 || 0x5f < sVar4)) && ((short)param_1[0x5c] < 0xe1))
            goto LAB_0005a0bc;
LAB_0005a050:
            param_1[0x58] = 0;
          }
          else {
            if ((short)param_1[0x5c] < 0x60) goto LAB_0005a050;
LAB_0005a0bc:
            param_1[0x58] = param_1[0x58] + 1;
          }
          *(short *)(param_1 + 0x5c) = sVar4;
          if (0x19 < param_1[0x58]) {
            if (sVar3 < 0xa1) {
              iVar6 = 0;
            }
            else {
              iVar6 = sVar3 + -0xa0;
            }
            param_1[3] = iVar6;
          }
        }
        if (param_3 == (void *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (int)param_3 + iVar8;
        }
        iVar6 = FUN_0006a5a0(param_1[0x5e],local_e0,(int)param_2 + iVar8,iVar6,(int)param_4 + iVar8)
        ;
        if (iVar6 == -1) {
          local_ec = (undefined1 *)0xffffffff;
          break;
        }
        uVar9 = uVar9 + 1;
        iVar8 = iVar8 + 0xa0;
        __dest = __dest + 0x28;
      } while (uVar9 != uVar1);
    }
    goto LAB_00059b58;
  }
  if (param_3 == (void *)0x0) {
    if (param_4 != param_2) {
      memcpy(param_4,param_2,param_5 << 1);
    }
  }
  else if (param_4 != param_3) {
    memcpy(param_4,param_3,param_5 << 1);
  }
  sVar4 = FUN_0007c434(param_1[0x5d]);
  if (param_1[0x5a] == 0) {
LAB_00059ed0:
    sVar3 = (short)param_1[2];
  }
  else {
    sVar5 = *(short *)((int)param_1 + 0x152);
    sVar7 = (short)param_1[0x56] + 1;
    *(short *)(param_1 + 0x56) = sVar7;
    sVar2 = *(short *)((int)param_1 + 0x15a);
    if (sVar5 == 0) {
      *(short *)((int)param_1 + 0x156) = sVar2;
      dVar12 = (double)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined2 *)(param_1 + 0x55) = 0;
      dVar12 = dVar12 * 0.2;
      if (8.0 < dVar12) {
        dVar11 = 0.0;
        goto LAB_00059d6c;
      }
      iVar8 = FUN_00087bc0(uVar1,(int)sVar3);
LAB_00059d8c:
      sVar5 = sVar5 + 1;
      sVar3 = sVar2 + (short)param_1[0x55];
      *(short *)(param_1 + 0x55) = sVar3;
      *(short *)((int)param_1 + 0x152) = sVar5;
      if ((uint)(sVar5 * iVar8) < 6) goto LAB_00059ee4;
      iVar10 = (int)*(short *)(param_1[0x5e] + 0x224);
      iVar6 = FUN_00087e38(iVar10 * sVar3 * 3,sVar5 * 0x28);
      if (0x31 < iVar6) {
        iVar6 = 0x32;
      }
      sVar3 = (short)iVar6;
      param_1[0x5a] = 0;
      *(short *)(param_1 + 2) = sVar3;
      if (0x32 < (uint)(sVar7 * iVar8)) goto LAB_00059e08;
    }
    else {
      dVar12 = (double)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      iVar8 = (int)*(short *)((int)param_1 + 0x156) - (int)sVar2;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      dVar12 = dVar12 * 0.2;
      dVar11 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      if (dVar12 <= 8.0) {
        dVar12 = 8.0;
      }
LAB_00059d6c:
      iVar8 = FUN_00087bc0(uVar1,(int)sVar3);
      if (dVar11 < dVar12) goto LAB_00059d8c;
      *(undefined2 *)((int)param_1 + 0x152) = 0;
LAB_00059ee4:
      if ((uint)(sVar7 * iVar8) < 0x33) {
        if (param_1[0x5a] != 0) goto LAB_00059b58;
        goto LAB_00059ed0;
      }
      sVar2 = *(short *)((int)param_1 + 0x15a);
      iVar10 = (int)*(short *)(param_1[0x5e] + 0x224);
LAB_00059e08:
      param_1[0x5a] = 0;
      iVar10 = iVar10 * sVar2 * 3;
      if (iVar10 < 2000) {
        sVar3 = (short)(iVar10 / 0x28);
      }
      else {
        sVar3 = 0x32;
      }
      *(short *)(param_1 + 2) = sVar3;
    }
  }
  if (sVar4 / 0x50 != sVar3) {
    if (sVar4 / 0x50 <= sVar3) goto LAB_00059b58;
    iVar6 = param_1[0x5d];
    iVar8 = FUN_0007c434(iVar6);
    FUN_0007c53c(iVar6,(short)param_1[2] * -0x50 + iVar8);
  }
  param_1[0x59] = 0;
LAB_00059b58:
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_ec);
  }
  return;
}
