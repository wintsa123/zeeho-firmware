// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00468350
// address: 0x468350
// body: available
// range: 0x468350-0x46836b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468350(long param_1)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong extraout_x1;
  int iVar13;
  uint *puVar14;
  long lVar15;
  uint *puVar16;
  undefined8 *puVar17;
  uint *puVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_00529d08 >> 3 & 1) == 0) || (*(int *)(param_1 + 0x10) != 2)) {
    return;
  }
  if (DAT_00526cf0 < 1) {
    lVar7 = tpidr_el0;
    uVar4 = *(undefined4 *)((undefined *)0x80 + lVar7);
    iVar9 = FUN_00402940(2,2,0);
    if (iVar9 < 0) {
      return;
    }
    uVar12 = 1;
    uStack_8 = 0;
    do {
      uVar2 = DAT_00529324;
      bVar8 = DAT_00529324 != 0;
      if (bVar8) break;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x529324,0x10);
      if (bVar6) {
        DAT_00529324 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (bVar8) {
      uStack_8 = uVar2;
      FUN_00463408();
      uVar12 = extraout_x1;
    }
    if (DAT_00526cf0 < 1) {
      FUN_0048dd18(&uStack_8,&iStack_c,iVar9);
      lVar19 = CONCAT44(uStack_4,uStack_8);
      if (lVar19 == 0) {
        iVar21 = 0;
      }
      else {
        lVar11 = FUN_00437870((long)iStack_c * 0xc);
        if (lVar11 == 0) {
          iVar21 = 0;
          DAT_00529f98 = 0;
        }
        else {
          DAT_00529f98 = lVar11;
          if (iStack_c < 1) {
            lVar15 = 0;
            iVar21 = 0;
          }
          else {
            iVar21 = 0;
            iVar20 = 0;
            iVar13 = iStack_c;
            do {
              lVar15 = (long)iVar21 * 0xc;
              if (*(short *)(lVar19 + 0x10) == 2) {
                *(undefined4 *)(lVar11 + lVar15) = 2;
                *(undefined4 *)(lVar11 + lVar15 + 4) = *(undefined4 *)(lVar19 + 0x14);
                iVar10 = FUN_00402610(iVar9,0x891b,lVar19);
                lVar11 = DAT_00529f98;
                iVar13 = iStack_c;
                if (-1 < iVar10) {
                  iVar21 = iVar21 + 1;
                  lVar1 = DAT_00529f98 + lVar15;
                  lVar15 = lVar15 + 0xc;
                  *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(lVar19 + 0x14);
                }
              }
              iVar20 = iVar20 + 1;
              lVar19 = lVar19 + 0x28;
            } while (iVar20 < iVar13);
          }
          DAT_00529f98 = FUN_00438090(lVar11,lVar15);
          if (DAT_00529f98 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("ifaddrs != ((void *)0)","res_hconf.c",0x1cc,"_res_hconf_reorder_addrs");
          }
        }
        FUN_00437fd0(CONCAT44(uStack_4,uStack_8));
      }
      *(undefined4 *)((undefined *)0x80 + lVar7) = uVar4;
      do {
        uVar2 = DAT_00529324;
        uVar12 = (ulong)DAT_00529324;
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0x529324,0x10);
        if (bVar8) {
          DAT_00529324 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DAT_00526cf0 = iVar21;
      if (1 < (int)uVar2) {
        uVar12 = 0x81;
        CallSupervisor(0);
      }
    }
    FUN_004024f0(iVar9,uVar12);
    if (DAT_00526cf0 == 0) {
      return;
    }
  }
  puVar17 = *(undefined8 **)(param_1 + 0x18);
  puVar18 = (uint *)*puVar17;
  if (puVar18 != (uint *)0x0) {
    puVar16 = puVar18;
    do {
      if (0 < DAT_00526cf0) {
        if (((*puVar16 ^ *(uint *)(DAT_00529f98 + 4)) & *(uint *)(DAT_00529f98 + 8)) == 0) {
LAB_00468440:
          *puVar17 = puVar18;
          **(undefined8 **)(param_1 + 0x18) = puVar16;
          return;
        }
        puVar14 = (uint *)(DAT_00529f98 + 0x10);
        while ((uint *)(DAT_00529f98 + (ulong)(DAT_00526cf0 - 1) * 0xc + 0x10) != puVar14) {
          uVar2 = *puVar14;
          puVar3 = puVar14 + 1;
          puVar14 = puVar14 + 3;
          if (((*puVar16 ^ uVar2) & *puVar3) == 0) goto LAB_00468440;
        }
      }
      puVar17 = puVar17 + 1;
      puVar16 = (uint *)*puVar17;
    } while (puVar16 != (uint *)0x0);
  }
  return;
}

