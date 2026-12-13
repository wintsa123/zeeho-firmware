// 功能：功能未能确认；可见对 do_AuMIX、memcpy 的调用。
// rea decompile_all
// name: DecodeAudioStream
// address: 0x103230
// body: available
// range: 0x103230-0x10344b inclusive
// range: 0x103450-0x1034eb inclusive
// range: 0x1034f0-0x103533 inclusive
// range: 0x103538-0x1036b3 inclusive
// range: 0x1036b8-0x1037f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DecodeAudioStream(long param_1,long param_2,undefined2 *param_3,int *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined2 *puVar8;
  long lVar9;
  undefined2 *puVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined4 local_60 [2];
  undefined8 local_58;
  int local_50;
  int local_4c;
  uint local_40 [2];
  undefined2 *local_38;
  int local_30;
  int iStack_2c;
  undefined1 auStack_20 [32];
  
  uVar5 = (**(code **)(param_1 + 0x80130))(*(undefined8 *)(param_1 + 0x28),param_3,param_4);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  lVar11 = *(long *)(param_1 + 0x20);
  uVar13 = *(uint *)(lVar11 + 8);
  iVar12 = *(int *)(lVar11 + 0x10);
  if ((*(int *)(param_1 + 0x14) == 0) || (31999 < (int)uVar13 && iVar12 != 1)) {
LAB_001032a0:
    if (*(int *)(param_1 + 0x800e4) != 0) {
      iVar3 = *(int *)(lVar11 + 0x30);
      goto joined_r0x0010336c;
    }
    if (*(int *)(lVar11 + 0x30) != 0) goto LAB_001032b0;
  }
  else {
    if (*(int *)(lVar11 + 0x30) == 0) {
      *(undefined1 **)(param_1 + 0x80160) = auStack_c0;
      *(undefined1 **)(param_1 + 0x80168) = auStack_a0;
      *(int *)(param_1 + 0x800d0) = iVar12;
      *(uint *)(param_1 + 0x800d4) = uVar13;
      *(undefined1 **)(param_1 + 0x80178) = auStack_80;
      if ((int)uVar13 < 32000) {
        *(uint **)(param_1 + 0x80168) = local_40;
        *(undefined4 **)(param_1 + 0x80160) = local_60;
        *(undefined1 **)(param_1 + 0x80178) = auStack_20;
        local_60[0] = 48000;
        local_30 = 0;
        if (iVar12 != 0) {
          local_30 = (*param_4 / 2) / iVar12;
        }
        uVar2 = 0;
        if (uVar13 != 0) {
          uVar2 = (uint)(local_30 * 48000) / uVar13;
        }
        local_50 = uVar2 + 1;
        local_58 = *(undefined8 *)(param_1 + 0x800d8);
        *(undefined4 *)(param_1 + 0x80180) = 2;
        local_4c = iVar12;
        local_40[0] = uVar13;
        local_38 = param_3;
        iStack_2c = iVar12;
        if (local_30 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          do {
            do_AuMIX(param_1 + 0x80160);
            uVar13 = *(int *)(param_1 + 0x80190) * *(int *)(param_1 + 0x80194);
            iVar3 = iVar3 + uVar13 * 2;
            iVar4 = *(int *)(*(long *)(param_1 + 0x80168) + 0x10);
            *(ulong *)(*(long *)(param_1 + 0x80160) + 8) =
                 *(long *)(*(long *)(param_1 + 0x80160) + 8) + (ulong)uVar13 * 2;
          } while (iVar4 != 0);
          lVar11 = *(long *)(param_1 + 0x20);
        }
        *param_4 = iVar3;
        uVar13 = 48000;
        *(undefined4 *)(lVar11 + 0x48) = 48000;
        if (iVar12 == 1) goto LAB_0010377c;
      }
      else if (iVar12 == 1) {
        memcpy(*(void **)(param_1 + 0x800d8),param_3,(long)*param_4);
        lVar11 = *(long *)(param_1 + 0x20);
LAB_0010377c:
        iVar12 = *param_4 >> 1;
        if (0 < iVar12) {
          uVar2 = iVar12 - 1;
          lVar9 = *(long *)(param_1 + 0x800d8);
          uVar7 = 0;
          *param_4 = iVar12 << 2;
          do {
            uVar1 = *(undefined2 *)(lVar9 + (long)(int)uVar2 * 2 + uVar7);
            lVar6 = uVar7 * 2;
            uVar7 = uVar7 - 2;
            *(uint *)(lVar9 + (long)(int)uVar2 * 4 + lVar6) = CONCAT22(uVar1,uVar1);
          } while (((ulong)uVar2 << 1 ^ 0xfffffffffffffffe) != uVar7);
        }
      }
      iVar12 = 2;
      *(undefined4 *)(lVar11 + 0x44) = 2;
      if (*param_4 < 0x20001) {
        memcpy(param_3,*(void **)(param_1 + 0x800d8),(long)*param_4);
        lVar11 = *(long *)(param_1 + 0x20);
      }
      else {
        printf("(%s),line(%d) : Resample overflow!\n","Allwinner Audio Middle Layer",0x2fa);
        lVar11 = *(long *)(param_1 + 0x20);
      }
      goto LAB_001032a0;
    }
    if (*(int *)(param_1 + 0x800e4) != 0) goto LAB_00103330;
LAB_001032b0:
    iVar3 = *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0x800e8) = iVar12;
    *(uint *)(param_1 + 0x800ec) = uVar13;
    if (iVar3 == 6) {
      iVar3 = *(int *)(lVar11 + 8);
      *(undefined4 *)(param_1 + 0x800f4) = 7;
      if (48000 < iVar3) {
        *(undefined4 *)(param_1 + 0x800f4) = 0xb;
      }
    }
    else if (iVar3 == 0x1b) {
      *(undefined4 *)(param_1 + 0x800f4) = 9;
    }
    else if (iVar3 == 5) {
      iVar3 = *(int *)(lVar11 + 8);
      *(undefined4 *)(param_1 + 0x800f4) = 2;
      if (((48000 < iVar3) && (*(undefined4 *)(param_1 + 0x800f4) = 10, iVar3 == 0x2ee00)) &&
         (*(int *)(lVar11 + 0x10) == 8)) {
        *(undefined4 *)(param_1 + 0x800f4) = 0xc;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x800f4) = 1;
    }
    if (*(int *)(lVar11 + 0x30) == 2) {
      *(undefined4 *)(param_1 + 0x800f4) = 1;
    }
    iVar3 = *(int *)(lVar11 + 0x38);
    if ((iVar3 != 0x18) && (iVar3 != 0x20)) {
      iVar3 = 0x10;
    }
    *(int *)(param_1 + 0x800f0) = iVar3;
    *(undefined4 *)(param_1 + 0x800e4) = 1;
    *(undefined4 *)(param_1 + 4) = 0;
    uVar5 = *(undefined8 *)(param_1 + 0x800e8);
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(param_1 + 0x800e0);
    *(undefined8 *)(param_2 + 0x88) = uVar5;
    *(undefined8 *)(param_2 + 0x90) = *(undefined8 *)(param_1 + 0x800f0);
    lVar11 = *(long *)(param_1 + 0x20);
    iVar3 = *(int *)(lVar11 + 0x30);
joined_r0x0010336c:
    if (iVar3 != 0) {
LAB_00103330:
      *(int *)(param_1 + 0x800d0) = iVar12;
      *(int *)(lVar11 + 0x44) = iVar12;
      *(int *)(param_2 + 8) = iVar12;
      *(uint *)(param_1 + 0x800d4) = uVar13;
      *(uint *)(lVar11 + 0x48) = uVar13;
      *(uint *)(param_2 + 0x10) = uVar13;
      return 0;
    }
  }
  if (48000 < (int)uVar13) {
    iVar4 = 1;
    iVar3 = 0;
    if (iVar12 != 0) {
      iVar3 = (*param_4 >> 1) / iVar12;
    }
    do {
      uVar13 = (int)uVar13 >> 1;
      iVar3 = iVar3 >> 1;
      iVar4 = iVar4 * 2;
    } while (48000 < (int)uVar13);
    if (0 < iVar3) {
      uVar2 = (iVar4 + -1) * iVar12;
      lVar9 = (ulong)(iVar12 - 1) + 1;
      iVar4 = 0;
      puVar10 = param_3;
      puVar8 = param_3;
      do {
        lVar6 = 0;
        if (0 < iVar12) {
          do {
            puVar8[lVar6] = puVar10[lVar6];
            lVar6 = lVar6 + 1;
          } while ((int)lVar6 < iVar12);
          puVar8 = puVar8 + lVar9;
          puVar10 = puVar10 + lVar9;
        }
        iVar4 = iVar4 + 1;
        puVar10 = (undefined2 *)
                  ((long)puVar10 +
                  (-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1));
      } while (iVar3 != iVar4);
    }
    *param_4 = iVar3 * 2 * iVar12;
  }
  if (((*(int *)(param_2 + 8) == iVar12) && (uVar13 == *(uint *)(param_2 + 0x10))) &&
     (*(int *)(param_1 + 4) == 0)) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 != 0) {
      iVar4 = *param_4 / 2;
      if (iVar3 == 2) goto LAB_0010359c;
      if (iVar3 == 3) goto LAB_00103634;
      if (iVar3 == 1) goto LAB_0010355c;
    }
  }
  else {
    *(int *)(param_1 + 0x800d0) = iVar12;
    *(int *)(lVar11 + 0x44) = iVar12;
    *(int *)(param_2 + 8) = iVar12;
    *(uint *)(param_1 + 0x800d4) = uVar13;
    *(uint *)(lVar11 + 0x48) = uVar13;
    *(uint *)(param_2 + 0x10) = uVar13;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((iVar12 == 0) || (uVar13 == 0)) {
      *(undefined4 *)(param_1 + 4) = 1;
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x800e4) = 0;
    if (iVar3 == 0) goto LAB_001033b8;
    iVar4 = *param_4 / 2;
    if (iVar3 == 2) {
LAB_0010359c:
      if (1 < iVar4) {
        puVar8 = param_3 + 1;
        do {
          puVar10 = puVar8 + 2;
          *puVar8 = 0;
          puVar8 = puVar10;
        } while (param_3 + (ulong)(iVar4 - 2U >> 1) * 2 + 3 != puVar10);
      }
    }
    else if (iVar3 == 3) {
LAB_00103634:
      memset(param_3,0,(long)(iVar4 << 1));
    }
    else {
      if (iVar3 != 1) goto LAB_001033b8;
LAB_0010355c:
      if (0 < iVar4) {
        puVar8 = param_3;
        do {
          puVar10 = puVar8 + 2;
          *puVar8 = 0;
          puVar8 = puVar10;
        } while (param_3 + ((ulong)(iVar4 - 1U >> 1) + 1) * 2 != puVar10);
      }
    }
  }
  if (*(int *)(param_1 + 0x800e4) != 0) {
    return 0;
  }
LAB_001033b8:
  *(undefined4 *)(param_1 + 0x800e4) = 1;
  *(int *)(param_1 + 0x800e8) = iVar12;
  *(undefined4 *)(param_1 + 0x800f4) = 1;
  *(uint *)(param_1 + 0x800ec) = uVar13;
  *(undefined4 *)(param_1 + 0x800f0) = 0x10;
  uVar5 = *(undefined8 *)(param_1 + 0x800e8);
  *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(param_1 + 0x800e0);
  *(undefined8 *)(param_2 + 0x88) = uVar5;
  *(undefined8 *)(param_2 + 0x90) = *(undefined8 *)(param_1 + 0x800f0);
  return 0;
}

