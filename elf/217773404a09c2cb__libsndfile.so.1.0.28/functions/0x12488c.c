// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0012488c
// address: 0x12488c
// body: available
// range: 0x12488c-0x124dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124c24 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012488c(short *param_1,undefined2 *param_2,undefined2 *param_3,long param_4)

{
  bool bVar1;
  short sVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  short *psVar6;
  char *__assertion;
  undefined8 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ushort local_92;
  short local_90 [16];
  ushort local_70 [16];
  short local_50 [40];
  
  lVar11 = 0;
  psVar6 = param_1;
  do {
    iVar9 = psVar6[-4] * -0x176 + psVar6[-5] * -0x86 + psVar6[-2] * 0x806 + psVar6[-1] * 0x166d +
            *psVar6 * 0x2000 + psVar6[1] * 0x166d + psVar6[2] * 0x806 + psVar6[4] * -0x176 +
            psVar6[5] * -0x86 + 0x1000;
    iVar10 = iVar9 >> 0xd;
    if ((-1 < iVar9) || (uVar8 = 0x8000, -0x8001 < iVar10)) {
      if (0x7fff < iVar10) {
        iVar10 = 0x7fff;
      }
      uVar8 = (undefined2)iVar10;
    }
    *(undefined2 *)((long)local_50 + lVar11) = uVar8;
    lVar11 = lVar11 + 2;
    psVar6 = psVar6 + 1;
  } while (lVar11 != 0x50);
  iVar12 = ((int)local_50[6] >> 2) * ((int)local_50[6] >> 2) +
           ((int)local_50[3] >> 2) * ((int)local_50[3] >> 2) +
           ((int)local_50[9] >> 2) * ((int)local_50[9] >> 2) +
           ((int)local_50[0xc] >> 2) * ((int)local_50[0xc] >> 2) +
           ((int)local_50[0xf] >> 2) * ((int)local_50[0xf] >> 2) +
           ((int)local_50[0x12] >> 2) * ((int)local_50[0x12] >> 2) +
           ((int)local_50[0x15] >> 2) * ((int)local_50[0x15] >> 2) +
           ((int)local_50[0x18] >> 2) * ((int)local_50[0x18] >> 2) +
           ((int)local_50[0x1b] >> 2) * ((int)local_50[0x1b] >> 2) +
           ((int)local_50[0x1e] >> 2) * ((int)local_50[0x1e] >> 2) +
           ((int)local_50[0x21] >> 2) * ((int)local_50[0x21] >> 2) +
           ((int)local_50[0x24] >> 2) * ((int)local_50[0x24] >> 2);
  iVar9 = (iVar12 + ((int)local_50[0] >> 2) * ((int)local_50[0] >> 2)) * 2;
  iVar10 = (((int)local_50[4] >> 2) * ((int)local_50[4] >> 2) +
            ((int)local_50[1] >> 2) * ((int)local_50[1] >> 2) +
            ((int)local_50[7] >> 2) * ((int)local_50[7] >> 2) +
            ((int)local_50[10] >> 2) * ((int)local_50[10] >> 2) +
            ((int)local_50[0xd] >> 2) * ((int)local_50[0xd] >> 2) +
            ((int)local_50[0x10] >> 2) * ((int)local_50[0x10] >> 2) +
            ((int)local_50[0x13] >> 2) * ((int)local_50[0x13] >> 2) +
            ((int)local_50[0x16] >> 2) * ((int)local_50[0x16] >> 2) +
            ((int)local_50[0x19] >> 2) * ((int)local_50[0x19] >> 2) +
            ((int)local_50[0x1c] >> 2) * ((int)local_50[0x1c] >> 2) +
            ((int)local_50[0x1f] >> 2) * ((int)local_50[0x1f] >> 2) +
            ((int)local_50[0x22] >> 2) * ((int)local_50[0x22] >> 2) +
           ((int)local_50[0x25] >> 2) * ((int)local_50[0x25] >> 2)) * 2;
  bVar1 = iVar9 < iVar10;
  if (!bVar1) {
    iVar10 = iVar9;
  }
  uVar5 = (uint)bVar1;
  iVar9 = (((int)local_50[5] >> 2) * ((int)local_50[5] >> 2) +
           ((int)local_50[2] >> 2) * ((int)local_50[2] >> 2) +
           ((int)local_50[8] >> 2) * ((int)local_50[8] >> 2) +
           ((int)local_50[0xb] >> 2) * ((int)local_50[0xb] >> 2) +
           ((int)local_50[0xe] >> 2) * ((int)local_50[0xe] >> 2) +
           ((int)local_50[0x11] >> 2) * ((int)local_50[0x11] >> 2) +
           ((int)local_50[0x14] >> 2) * ((int)local_50[0x14] >> 2) +
           ((int)local_50[0x17] >> 2) * ((int)local_50[0x17] >> 2) +
           ((int)local_50[0x1a] >> 2) * ((int)local_50[0x1a] >> 2) +
           ((int)local_50[0x1d] >> 2) * ((int)local_50[0x1d] >> 2) +
           ((int)local_50[0x20] >> 2) * ((int)local_50[0x20] >> 2) +
           ((int)local_50[0x23] >> 2) * ((int)local_50[0x23] >> 2) +
          ((int)local_50[0x26] >> 2) * ((int)local_50[0x26] >> 2)) * 2;
  if (iVar10 < iVar9) {
    uVar5 = 2;
  }
  else {
    iVar9 = iVar10;
  }
  if (iVar9 < (iVar12 + ((int)local_50[0x27] >> 2) * ((int)local_50[0x27] >> 2)) * 2) {
    uVar5 = 3;
  }
  lVar11 = 0;
  do {
    local_90[lVar11] = local_50[(long)(int)uVar5 + lVar11 * 3];
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0xd);
  *param_3 = (short)uVar5;
  lVar11 = 0;
  iVar9 = 0;
  do {
    sVar2 = local_90[lVar11];
    iVar10 = (int)sVar2;
    if (sVar2 < 1) {
      if (sVar2 == -0x8000) {
        iVar10 = 0x7fff;
      }
      else {
        iVar10 = (int)-sVar2;
      }
    }
    lVar11 = lVar11 + 1;
    if (iVar9 <= iVar10) {
      iVar9 = iVar10;
    }
    iVar9 = (int)(short)iVar9;
  } while (lVar11 != 0xd);
  local_92 = 0;
  iVar10 = 6;
  bVar1 = false;
  uVar4 = 0;
  bVar3 = false;
  iVar12 = iVar9 >> 9;
  do {
    bVar3 = (bool)(bVar3 | iVar12 < 1);
    if (5 < (short)uVar4) {
      if (bVar1) {
        local_92 = uVar4;
      }
      __assertion = "expon <= 5";
      uVar5 = 0x118;
      goto LAB_00124c24;
    }
    if (!bVar3) {
      uVar4 = uVar4 + 1;
      bVar1 = true;
    }
    iVar10 = iVar10 + -1;
    iVar12 = iVar12 >> 1;
  } while (iVar10 != 0);
  if (bVar1) {
    local_92 = uVar4;
  }
  if (local_92 < 7) {
    uVar7 = FUN_0011fcf8(iVar9 >> (local_92 + 5 & 0x1f),((int)(short)local_92 & 0x1fffU) << 3);
    FUN_001246f8(uVar7,&local_92,local_70);
    if ((ushort)(local_92 + 0x1000) < 0x2001) {
      if (local_70[0] < 8) {
        lVar11 = 0;
        sVar2 = *(short *)(&DAT_0015f298 + (long)(int)(short)local_70[0] * 2);
        while ((ushort)(6 - local_92) < 0x10) {
          *(short *)(param_4 + lVar11) =
               (short)((long)((ulong)(uint)((int)(short)((int)*(short *)((long)local_90 + lVar11) <<
                                                        (ulong)((int)(short)(6 - local_92) & 0x1f))
                                           * (int)sVar2) << 0x21) >> 0x3c) + 4;
          lVar11 = lVar11 + 2;
          if (lVar11 == 0x1a) {
            *param_2 = (short)uVar7;
            FUN_001245dc(param_4,(long)(short)local_70[0],(long)(short)local_92,local_70);
            FUN_001247c4(*param_3,local_70,param_1);
            return;
          }
        }
        __assertion = "temp1 >= 0 && temp1 < 16";
        uVar5 = 0x13d;
      }
      else {
        __assertion = "mant >= 0 && mant <= 7";
        uVar5 = 0x137;
      }
    }
    else {
      __assertion = "expon <= 4096 && expon >= -4096";
      uVar5 = 0x136;
    }
  }
  else {
    __assertion = "expon <= 6 && expon >= 0";
    uVar5 = 0x11c;
  }
LAB_00124c24:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"GSM610/rpe.c",uVar5,"APCM_quantization");
}

