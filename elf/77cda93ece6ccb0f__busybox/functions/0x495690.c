// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00495690
// address: 0x495690
// body: available
// range: 0x495690-0x495813 inclusive
// range: 0x495818-0x4958c3 inclusive
// range: 0x4958c8-0x495c2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4958c0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x495be8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x495c08 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x495c28 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00495690(int param_1,int param_2,byte *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  ulong *puVar7;
  ulong uVar6;
  undefined1 *puVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  undefined1 uVar15;
  undefined1 uVar14;
  ulong *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 auVar21 [16];
  undefined1 auStack_510 [128];
  undefined1 auStack_410 [8];
  undefined8 uStack_408;
  ulong local_400 [128];
  
  puVar3 = auStack_510 + 0x80;
  iVar4 = 0;
  bVar12 = *param_3;
  iVar18 = 0;
  iVar17 = *(int *)(param_4 + 3);
  puVar16 = (ulong *)*param_4;
  lVar2 = param_4[1];
  do {
    if (bVar12 == 0) {
      auVar21._0_8_ = (long)param_1;
      CallSupervisor(0);
      auVar21._8_8_ = local_400;
      return auVar21;
    }
    iVar19 = iVar18;
    if (0 < param_2) {
      if (iVar4 == 0) {
        iVar4 = FUN_00445f90();
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("pid >= 0 && sizeof (pid_t) <= 4","dl-misc.c",0x67,"_dl_debug_vdprintf");
        }
        puVar5 = (undefined1 *)FUN_0047b208((long)iVar4,(long)&uStack_408 + 2,10,0);
        if (auStack_410 < puVar5) {
          do {
            puVar5 = puVar5 + -1;
            *puVar5 = 0x20;
          } while (puVar5 != auStack_410);
        }
        uStack_408._2_1_ = 0x3a;
        uStack_408._3_1_ = 9;
      }
      if (0x3f < iVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("niov < 64","dl-misc.c",0x70,"_dl_debug_vdprintf");
      }
      param_2 = -1;
      bVar12 = *param_3;
      iVar19 = iVar18 + 1;
      local_400[(long)iVar18 * 2] = (ulong)auStack_410;
      local_400[(long)iVar18 * 2 + 1] = 0xc;
    }
    pbVar10 = param_3;
    if (!(bVar12 == 0 || bVar12 == 0x25)) {
      do {
        if (param_2 != 0 && bVar12 == 10) {
          bVar12 = 10;
          break;
        }
        pbVar10 = pbVar10 + 1;
        bVar12 = *pbVar10;
      } while (bVar12 != 0 && bVar12 != 0x25);
    }
    if (0x3f < iVar19) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("niov < 64","dl-misc.c",0x7d,"_dl_debug_vdprintf");
    }
    local_400[(long)iVar19 * 2 + 1] = (long)pbVar10 - (long)param_3;
    iVar20 = iVar19;
    if ((long)pbVar10 - (long)param_3 != 0) {
      iVar20 = iVar19 + 1;
      local_400[(long)iVar19 * 2] = (ulong)param_3;
    }
    if (bVar12 == 0x25) {
      bVar12 = pbVar10[1];
      if (bVar12 == 0x30) {
        uVar15 = 0x30;
        uVar14 = 0x30;
        bVar12 = pbVar10[2];
        pbVar10 = pbVar10 + 2;
      }
      else {
        pbVar10 = pbVar10 + 1;
        uVar15 = 0x20;
        uVar14 = 0x20;
      }
      uVar13 = 0xffffffff;
      if (bVar12 == 0x2a) {
        iVar18 = iVar17;
        if ((iVar17 < 0) && (iVar18 = iVar17 + 8, iVar18 < 1)) {
          puVar7 = (ulong *)(lVar2 + iVar17);
          iVar17 = iVar18;
        }
        else {
          puVar7 = puVar16;
          puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
          iVar17 = iVar18;
        }
        uVar13 = (uint)*puVar7;
        pbVar10 = pbVar10 + 1;
        bVar12 = *pbVar10;
        uVar14 = uVar15;
      }
      uVar11 = 0xffffffff;
      if (bVar12 == 0x2e) {
        if (pbVar10[1] != 0x2a) goto LAB_004958a4;
        iVar18 = iVar17;
        if ((iVar17 < 0) && (iVar18 = iVar17 + 8, iVar18 < 1)) {
          puVar7 = (ulong *)(lVar2 + iVar17);
          iVar17 = iVar18;
        }
        else {
          puVar7 = puVar16;
          puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
          iVar17 = iVar18;
        }
        uVar11 = (uint)*puVar7;
        pbVar10 = pbVar10 + 2;
        bVar12 = *pbVar10;
      }
      if (bVar12 == 0x6c || bVar12 == 0x5a) {
        bVar12 = pbVar10[1];
        pbVar10 = pbVar10 + 1;
        if (bVar12 == 0x73) goto LAB_00495988;
        if (bVar12 < 0x74) {
          if (bVar12 != 0x25) {
LAB_004958a4:
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("! \"invalid format specifier\"","dl-misc.c",0xdd,"_dl_debug_vdprintf");
          }
          local_400[(long)iVar20 * 2] = (ulong)pbVar10;
          local_400[(long)iVar20 * 2 + 1] = 1;
          goto LAB_0049588c;
        }
        if ((bVar12 != 0x75) && (bVar12 != 0x78)) goto LAB_004958a4;
        iVar18 = iVar17;
        if ((iVar17 < 0) && (iVar18 = iVar17 + 8, iVar18 < 1)) {
          puVar7 = (ulong *)(lVar2 + iVar17);
          iVar17 = iVar18;
        }
        else {
          puVar7 = puVar16;
          puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
          iVar17 = iVar18;
        }
        uVar6 = *puVar7;
LAB_00495a08:
        puVar5 = puVar3 + -0x18;
        uVar9 = 10;
        if (bVar12 == 0x78) {
          uVar9 = 0x10;
        }
        puVar8 = (undefined1 *)FUN_0047b208(uVar6,puVar5,uVar9,0);
        if (uVar13 == 0xffffffff) {
          local_400[(long)iVar20 * 2] = (ulong)puVar8;
          local_400[(long)iVar20 * 2 + 1] = (long)puVar5 - (long)puVar8;
        }
        else {
          while ((long)puVar5 - (long)puVar8 < (long)(int)uVar13) {
            puVar8 = puVar8 + -1;
            *puVar8 = uVar14;
          }
          local_400[(long)iVar20 * 2] = (ulong)puVar8;
          local_400[(long)iVar20 * 2 + 1] = (long)puVar5 - (long)puVar8;
        }
        pbVar10 = pbVar10 + 1;
        puVar3 = puVar3 + -0x30;
      }
      else if (bVar12 == 0x73) {
LAB_00495988:
        iVar18 = iVar17;
        if ((iVar17 < 0) && (iVar18 = iVar17 + 8, iVar18 < 1)) {
          puVar7 = (ulong *)(lVar2 + iVar17);
          iVar17 = iVar18;
        }
        else {
          puVar7 = puVar16;
          puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
          iVar17 = iVar18;
        }
        local_400[(long)iVar20 * 2] = *puVar7;
        uVar6 = FUN_00401240();
        if (uVar11 == 0xffffffff) {
          local_400[(long)iVar20 * 2 + 1] = uVar6;
        }
        else {
          uVar1 = (long)(int)uVar11;
          if (uVar6 < (ulong)(long)(int)uVar11) {
            uVar1 = uVar6;
          }
          local_400[(long)iVar20 * 2 + 1] = uVar1;
        }
        pbVar10 = pbVar10 + 1;
      }
      else {
        if (0x73 < bVar12) {
          if (bVar12 == 0x75) {
            if (-1 < iVar17) goto LAB_00495a98;
LAB_00495b54:
            iVar18 = iVar17 + 8;
            if (0 < iVar18) {
              iVar17 = iVar18;
              goto LAB_00495a98;
            }
            puVar7 = (ulong *)(lVar2 + iVar17);
            iVar17 = iVar18;
          }
          else {
            if (bVar12 != 0x78) goto LAB_004958a4;
            if (iVar17 < 0) goto LAB_00495b54;
LAB_00495a98:
            puVar7 = puVar16;
            puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
          }
          bVar12 = *pbVar10;
          uVar6 = (ulong)(uint)*puVar7;
          goto LAB_00495a08;
        }
        if (bVar12 != 0x25) goto LAB_004958a4;
        local_400[(long)iVar20 * 2] = (ulong)pbVar10;
        local_400[(long)iVar20 * 2 + 1] = 1;
LAB_0049588c:
        pbVar10 = pbVar10 + 1;
      }
      iVar18 = iVar20 + 1;
    }
    else {
      iVar18 = iVar20;
      if (bVar12 == 10) {
        if (param_3 == pbVar10) {
          iVar18 = iVar20 + 1;
          local_400[(long)iVar20 * 2] = (ulong)pbVar10;
          local_400[(long)iVar20 * 2 + 1] = 1;
        }
        else {
          local_400[(long)(iVar20 + -1) * 2 + 1] = local_400[(long)(iVar20 + -1) * 2 + 1] + 1;
        }
        pbVar10 = pbVar10 + 1;
        param_2 = 1;
      }
    }
    bVar12 = *pbVar10;
    param_3 = pbVar10;
  } while( true );
}

