// 功能：功能未能确认；可见对 memcmp、QtPrivate::compareStrings 的调用。
// rea decompile_all
// name: FUN_00308fac
// address: 0x308fac
// body: available
// range: 0x308fac-0x309297 inclusive
// range: 0x3092ac-0x3092bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00308fac(long param_1,ulong *param_2,long param_3,ulong *param_4)

{
  QtPrivate *pQVar13;
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint extraout_w8;
  ulong uVar9;
  ulong extraout_x8;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  long local_10;
  long lStack_8;
  
  iVar7 = (int)param_2[1];
  iVar2 = (int)param_4[1];
  if (iVar7 < 0x10000) {
    iVar10 = iVar7;
    if (0xffff < iVar2) {
      iVar2 = 0xc0;
    }
LAB_00308fe4:
    if (iVar10 - iVar2 != 0) {
      return iVar10 - iVar2;
    }
  }
  else if (iVar2 < 0x10000) {
    iVar10 = 0xc0;
    goto LAB_00308fe4;
  }
  uVar8 = *(uint *)((long)param_2 + 0xc);
  uVar9 = (ulong)*(uint *)((long)param_4 + 0xc);
  uVar3 = *(uint *)((long)param_4 + 0xc) & 1;
  if ((uVar8 & 1) == 0) {
    if (uVar3 == 0) {
      if (param_1 == 0) {
        if (param_3 == 0) goto LAB_00309014;
        piVar6 = (int *)0x0;
LAB_00309090:
        piVar4 = (int *)FUN_003082d0(param_3,*param_4,uVar9 & 0xffffffff);
        uVar3 = extraout_w8;
      }
      else {
        piVar6 = (int *)FUN_003082d0(param_1,*param_2,uVar8);
        uVar3 = (uint)extraout_x8;
        uVar9 = extraout_x8;
        if (param_3 != 0) goto LAB_00309090;
        piVar4 = (int *)0x0;
      }
      if (piVar6 == (int *)0x0 && piVar4 == (int *)0x0) {
LAB_00309014:
        if (iVar7 == 0) {
          uVar9 = *param_2;
          if ((long)uVar9 < 0) {
            uVar9 = 0x7fffffffffffffff - uVar9;
          }
          uVar5 = *param_4;
          if ((long)uVar5 < 0) {
            uVar5 = 0x7fffffffffffffff - uVar5;
          }
          uVar3 = (uint)(uVar5 < uVar9);
          if (uVar9 < uVar5) {
            uVar3 = 0xffffffff;
          }
          return uVar3;
        }
        if ((iVar7 != 0xc0) && (iVar7 != 0x202)) {
          return 0;
        }
        uVar3 = 1;
        if (*param_2 < *param_4) {
          uVar3 = 0xffffffff;
        }
        if (*param_2 == *param_4) {
          uVar3 = 0;
        }
        return uVar3;
      }
      if (piVar6 == (int *)0x0) {
        iVar7 = 0;
LAB_003090c8:
        iVar2 = *piVar4;
      }
      else {
        iVar7 = *piVar6;
        if (piVar4 != (int *)0x0) goto LAB_003090c8;
        iVar2 = 0;
      }
      if ((uVar8 >> 2 & 1) != 0) {
        iVar7 = iVar7 / 2;
      }
      if ((uVar3 >> 2 & 1) != 0) {
        iVar2 = iVar2 / 2;
      }
      if (iVar7 == 0 || iVar2 == 0) {
        uVar3 = (uint)(iVar7 != iVar2);
        if (iVar7 < iVar2) {
          uVar3 = 0xffffffff;
        }
        return uVar3;
      }
      if ((uVar8 & 4) == 0) {
        if ((uVar3 & 4) == 0) {
          bVar1 = iVar7 - iVar2 < 0;
          if (iVar7 == iVar2) {
            uVar3 = memcmp(piVar6 + 1,piVar4 + 1,(long)iVar7);
            return uVar3;
          }
          goto LAB_00309224;
        }
      }
      else if ((uVar3 & 4) != 0) {
        bVar1 = iVar7 - iVar2 < 0;
        if (iVar7 == iVar2) {
          auVar11 = FUN_0030c648(piVar6);
          auVar12 = FUN_0030c648(piVar4);
          uVar3 = QtPrivate::compareStrings
                            (auVar11._0_8_,auVar11._8_8_,auVar12._0_8_,auVar12._8_8_,1);
          return uVar3;
        }
        goto LAB_00309224;
      }
      if (((uVar8 >> 3 & 1) == 0) || ((uVar3 >> 3 & 1) == 0)) {
        FUN_00308308((QString *)&local_10,param_2,piVar6);
                    /* try { // try from 0030918c to 0030918f has its CatchHandler @ 00309298 */
        FUN_00308308(&lStack_8,param_4,piVar4);
        if (*(int *)(lStack_8 + 4) == *(int *)(local_10 + 4)) {
          uVar3 = QString::compare((QString *)&local_10,&lStack_8,1);
        }
        else {
          uVar3 = 1;
          if (*(int *)(local_10 + 4) < *(int *)(lStack_8 + 4)) {
            uVar3 = 0xffffffff;
          }
        }
        FUN_00198570(&lStack_8);
        FUN_00198570((QString *)&local_10);
        return uVar3;
      }
      bVar1 = iVar7 - iVar2 < 0;
      if (iVar7 == iVar2) {
        if ((uVar8 & 4) == 0) {
                    /* WARNING: Load size is inaccurate */
          pQVar13._0_4_ = *(QtPrivate **)piVar6;
          auVar11 = FUN_0030c648(piVar4);
          uVar3 = QtPrivate::compareStrings(pQVar13._0_4_,piVar6 + 1,auVar11._0_8_,auVar11._8_8_,1);
          return uVar3;
        }
        auVar11 = FUN_0030c648(piVar6);
        uVar3 = QtPrivate::compareStrings(auVar11._0_8_,auVar11._8_8_,*piVar4,piVar4 + 1,1);
        return uVar3;
      }
LAB_00309224:
      uVar3 = 1;
      if (bVar1 != SBORROW4(iVar7,iVar2)) {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
    uVar9 = 0;
  }
  else {
    uVar9 = *param_2;
    if (uVar3 == 0) {
      uVar5 = 0;
      goto LAB_00309054;
    }
  }
  uVar5 = *param_4;
LAB_00309054:
  uVar3 = FUN_00309304(uVar9,uVar5);
  return uVar3;
}

