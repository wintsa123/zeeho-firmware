// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_00069098、FUN_00069798、__stack_chk_fail，操作全局量 LAB_00069a00，根据条件分支处理，包含循环遍历。
// 名称：FUN_000697dc
// 地址：0x697dc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000697dc(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  short *psVar8;
  undefined4 uVar9;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_38 = 0;
  local_2c = __stack_chk_guard;
  local_34 = 0;
  local_30 = 0;
  memmove((void *)(param_1 + 0x36a6),(void *)(param_1 + 0x36a4),0x7e);
  if (param_4 == 0) {
    uVar1 = 0x380;
  }
  else {
    uVar1 = FUN_00069098(param_4,(int)*(short *)(param_1 + 0x36a0));
  }
  *(undefined2 *)(param_1 + 0x36a4) = uVar1;
  (*WebRtcAecm_CalcLinearEnergies)(param_1,param_2,param_5,&local_30,&local_38,&local_34);
  memmove((void *)(param_1 + 0x3728),(void *)(param_1 + 0x3726),0x7e);
  memmove((void *)(param_1 + 0x37a8),(void *)(param_1 + 0x37a6),0x7e);
  if (local_30 == 0) {
    sVar2 = 0x380;
  }
  else {
    sVar2 = FUN_00069098(local_30,param_3);
  }
  *(short *)(param_1 + 0x3724) = sVar2;
  if (local_38 == 0) {
    uVar1 = 0x380;
  }
  else {
    uVar1 = FUN_00069098(local_38,param_3 + 0xc);
  }
  *(undefined2 *)(param_1 + 0x3726) = uVar1;
  if (local_34 == 0) {
    uVar1 = 0x380;
  }
  else {
    uVar1 = FUN_00069098(local_34,param_3 + 0xc);
  }
  iVar5 = (int)sVar2;
  *(undefined2 *)(param_1 + 0x37a6) = uVar1;
  if (iVar5 < 0x402) {
    iVar4 = (int)*(short *)(param_1 + 0x4326);
  }
  else {
    psVar8 = (short *)(param_1 + 0x4320);
    if (*(short *)(param_1 + 0x4332) == 0) {
      uVar9 = 2;
      uVar6 = 8;
    }
    else {
      uVar6 = 0xb;
      uVar9 = 4;
    }
    sVar2 = FUN_00069798((int)*psVar8,iVar5,uVar6);
    *psVar8 = sVar2;
    sVar3 = FUN_00069798((int)*(short *)(param_1 + 0x4322),(int)*(short *)(param_1 + 0x3724),uVar9,
                         0xb);
    sVar2 = *psVar8;
    *(short *)(param_1 + 0x4322) = sVar3;
    psVar8 = (short *)(param_1 + 0x4330);
    iVar5 = (int)(short)(0xa00 - sVar2);
    *(short *)(param_1 + 0x4324) = sVar3 - sVar2;
    if (iVar5 < 1) {
      uVar7 = 0xe6;
    }
    else {
      uVar7 = iVar5 * 0x17;
    }
    if (0 < iVar5) {
      uVar7 = (int)(uVar7 * 5) >> 8;
    }
    if (0 < iVar5) {
      uVar7 = uVar7 + 0xe6 & 0xffff;
    }
    if (*psVar8 < 0x401 && *(short *)(param_1 + 0x4332) != 0) {
      sVar2 = *(short *)(param_1 + 0x4326);
      iVar5 = (int)*(short *)(param_1 + 0x3724);
      iVar4 = (int)sVar2;
      if (iVar5 < iVar4) {
        sVar2 = sVar2 + (short)((int)((iVar5 + uVar7) - iVar4) >> 6);
        *(short *)(param_1 + 0x4326) = sVar2;
        iVar4 = (int)sVar2;
        *psVar8 = 0;
      }
      else {
        *psVar8 = *psVar8 + 1;
      }
    }
    else {
      sVar2 = (short)uVar7 + sVar2;
      iVar5 = (int)*(short *)(param_1 + 0x3724);
      iVar4 = (int)sVar2;
      *(short *)(param_1 + 0x4326) = sVar2;
    }
    *(short *)(param_1 + 0x4328) = sVar2 + 0x100;
  }
  if (iVar4 < iVar5) {
    if (*(short *)(param_1 + 0x4324) < 0x3a2 && *(short *)(param_1 + 0x4332) != 0) {
      if (*(int *)(param_1 + 0x432c) == 0) goto LAB_00069a00;
    }
    else {
      *(undefined4 *)(param_1 + 0x432c) = 1;
    }
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (*(undefined4 *)(param_1 + 0x10) = 0,
       *(short *)(param_1 + 0x36a4) < *(short *)(param_1 + 0x3726))) {
      iVar5 = *(int *)(param_1 + 0x3e64);
      psVar8 = (short *)(iVar5 + -2);
      do {
        psVar8 = psVar8 + 1;
        *psVar8 = *psVar8 >> 3;
      } while (psVar8 != (short *)(iVar5 + 0x80));
      *(short *)(param_1 + 0x3726) = *(short *)(param_1 + 0x3726) + -0x300;
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x432c) = 0;
  }
LAB_00069a00:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
