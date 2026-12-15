// 功能：实现 WebRtcAecm_CalcEnergies：处理相关业务逻辑；调用 memmove、FUN_0002f6b4、WebRtcAecm_AsymFilt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAecm_CalcEnergies
// 地址：0x2fc06
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAecm_CalcEnergies
               (int param_1,undefined4 param_2,short param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined4 uVar9;
  int local_24;
  int local_20;
  int local_1c;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  memmove((void *)(param_1 + 0x36a2),(void *)(param_1 + 0x36a0),0x7e);
  if (param_4 == 0) {
    sVar2 = 0x380;
  }
  else {
    sVar2 = FUN_0002f6b4(param_4);
    sVar2 = (((ushort)((uint)(param_4 << ((int)sVar2 & 0xffU)) >> 0x10) & 0x7fff) >> 7) +
            *(short *)(param_1 + 0x369c) * -0x100 + 0x380 + (0x1f - sVar2) * 0x100;
  }
  *(short *)(param_1 + 0x36a0) = sVar2;
  (*WebRtcAecm_CalcLinearEnergies)(param_1,param_2,param_5,&local_1c,&local_24,&local_20);
  memmove((void *)(param_1 + 0x3724),(void *)(param_1 + 0x3722),0x7e);
  memmove((void *)(param_1 + 0x37a4),(void *)(param_1 + 0x37a2),0x7e);
  iVar5 = local_1c;
  if (local_1c == 0) {
    iVar5 = 0x380;
  }
  else {
    sVar2 = FUN_0002f6b4(local_1c);
    iVar5 = (int)(short)(param_3 * -0x100 + 0x380 + (0x1f - sVar2) * 0x100 +
                        (((ushort)((uint)(iVar5 << ((int)sVar2 & 0xffU)) >> 0x10) & 0x7fff) >> 7));
  }
  iVar1 = local_24;
  *(short *)(param_1 + 0x3720) = (short)iVar5;
  if (local_24 == 0) {
    sVar2 = 0x380;
  }
  else {
    sVar2 = FUN_0002f6b4(local_24);
    sVar2 = (param_3 + 0xc) * -0x100 + 0x380 + (0x1f - sVar2) * 0x100 +
            (((ushort)((uint)(iVar1 << ((int)sVar2 & 0xffU)) >> 0x10) & 0x7fff) >> 7);
    iVar5 = extraout_r1;
  }
  iVar1 = local_20;
  *(short *)(param_1 + 0x3722) = sVar2;
  if (local_20 == 0) {
    sVar2 = 0x380;
  }
  else {
    sVar2 = FUN_0002f6b4(local_20);
    sVar2 = (param_3 + 0xc) * -0x100 + 0x380 + (0x1f - sVar2) * 0x100 +
            (((ushort)((uint)(iVar1 << ((int)sVar2 & 0xffU)) >> 0x10) & 0x7fff) >> 7);
    iVar5 = extraout_r1_00;
  }
  *(short *)(param_1 + 0x37a2) = sVar2;
  if (0x401 < iVar5) {
    if (*(short *)(param_1 + 0x432e) == 0) {
      uVar7 = 2;
      uVar6 = 8;
      uVar9 = 2;
    }
    else {
      uVar7 = 3;
      uVar6 = 0xb;
      uVar9 = 4;
    }
    uVar3 = WebRtcAecm_AsymFilt((int)*(short *)(param_1 + 0x431c),iVar5,uVar6,uVar7);
    *(undefined2 *)(param_1 + 0x431c) = uVar3;
    sVar4 = WebRtcAecm_AsymFilt((int)*(short *)(param_1 + 0x431e),(int)*(short *)(param_1 + 0x3720),
                                uVar9,0xb);
    sVar2 = *(short *)(param_1 + 0x431c);
    *(short *)(param_1 + 0x431e) = sVar4;
    *(short *)(param_1 + 0x4320) = sVar4 - sVar2;
    sVar4 = 0xa00 - sVar2;
    if (sVar4 < 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = sVar4 * 0xe6;
    }
    if (0 < sVar4) {
      iVar5 = iVar5 >> 9;
    }
    if ((*(short *)(param_1 + 0x432e) == 0) || (0x400 < *(short *)(param_1 + 0x432c))) {
      *(short *)(param_1 + 0x4322) = (short)(iVar5 + 0xe6U) + sVar2;
    }
    else {
      sVar2 = *(short *)(param_1 + 0x4322);
      if ((int)*(short *)(param_1 + 0x3720) < (int)sVar2) {
        *(short *)(param_1 + 0x4322) =
             sVar2 + (short)((int)(((iVar5 + 0xe6U & 0xffff) + (int)*(short *)(param_1 + 0x3720)) -
                                  (int)sVar2) >> 6);
        *(undefined2 *)(param_1 + 0x432c) = 0;
      }
      else {
        *(short *)(param_1 + 0x432c) = *(short *)(param_1 + 0x432c) + 1;
      }
    }
    *(short *)(param_1 + 0x4324) = *(short *)(param_1 + 0x4322) + 0x100;
  }
  if (*(short *)(param_1 + 0x4322) < *(short *)(param_1 + 0x3720)) {
    if ((*(short *)(param_1 + 0x432e) == 0) || (0x3a1 < *(short *)(param_1 + 0x4320))) {
      *(undefined4 *)(param_1 + 0x4328) = 1;
    }
    else if (*(int *)(param_1 + 0x4328) == 0) {
      return;
    }
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (*(undefined4 *)(param_1 + 0x10) = 0,
       *(short *)(param_1 + 0x36a0) < *(short *)(param_1 + 0x3722))) {
      iVar5 = *(int *)(param_1 + 0x3e60);
      psVar8 = (short *)(iVar5 + -2);
      do {
        psVar8 = psVar8 + 1;
        *psVar8 = *psVar8 >> 3;
      } while ((short *)(iVar5 + 0x80) != psVar8);
      *(short *)(param_1 + 0x3722) = *(short *)(param_1 + 0x3722) + -0x300;
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4328) = 0;
  }
  return;
}
