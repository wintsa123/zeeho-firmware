// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00127040
// address: 0x127040
// body: available
// range: 0x127040-0x12728b inclusive
// range: 0x127290-0x1272a3 inclusive
// range: 0x1272a8-0x1272b3 inclusive
// range: 0x1272b8-0x127353 inclusive
// range: 0x127358-0x1273a3 inclusive
// range: 0x1273ac-0x1273af inclusive
// range: 0x1273d0-0x1273df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00127040(long param_1,long param_2,ulong param_3,long *param_4)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  long lVar8;
  code *pcVar9;
  bool bVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined1 auStack_28 [40];
  
  _mcount();
  lVar16 = *(long *)(param_1 + 200);
  if (lVar16 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0x1273b0);
    (*pcVar9)();
  }
  if ((param_2 == 0) || (*param_4 < 0 || param_3 < 0x1000)) {
    uVar18 = 0xffffffffffffffea;
  }
  else {
    uVar18 = 0;
    mutex_lock(lVar16 + 0x60218);
    while (uVar18 < param_3) {
      uVar14 = *(ulong *)(lVar16 + 0x60260);
      if (uVar14 != 0) {
        uVar2 = param_2 + uVar18;
        lVar12 = sp_el0;
        uVar4 = param_3 - uVar18;
        if (uVar14 < param_3 - uVar18) {
          uVar4 = uVar14;
        }
        bVar10 = CARRY8(uVar2,uVar4);
        uVar3 = uVar2 + uVar4;
        uVar11 = 0;
        if (!bVar10 || uVar3 == 0) {
          uVar11 = *(ulong *)(lVar12 + 8);
        }
        if (bVar10) {
          uVar3 = 0xffffffffffffffff;
        }
        uVar13 = uVar4;
        if (!CARRY8(uVar3,~uVar11) && !CARRY8(uVar3 + ~uVar11,(ulong)bVar10) ||
            uVar3 == uVar11 + !bVar10) {
          uVar13 = __arch_copy_to_user(uVar2,obj_desc_header + (0x24bc - uVar14),uVar4);
        }
        if (uVar13 == 0) {
          uVar18 = uVar18 + uVar4;
          *(ulong *)(lVar16 + 0x60260) = *(long *)(lVar16 + 0x60260) - uVar4;
          goto LAB_00127110;
        }
LAB_001271f0:
        uVar18 = 0xfffffffffffffff2;
        break;
      }
LAB_00127110:
      uVar14 = *(ulong *)(lVar16 + 0x60268);
      if (uVar14 != 0) {
        uVar2 = param_2 + uVar18;
        lVar12 = sp_el0;
        uVar4 = param_3 - uVar18;
        if (uVar14 < param_3 - uVar18) {
          uVar4 = uVar14;
        }
        bVar10 = CARRY8(uVar2,uVar4);
        uVar3 = uVar2 + uVar4;
        uVar11 = 0;
        if (!bVar10 || uVar3 == 0) {
          uVar11 = *(ulong *)(lVar12 + 8);
        }
        if (bVar10) {
          uVar3 = 0xffffffffffffffff;
        }
        uVar13 = uVar4;
        if (!CARRY8(uVar3,~uVar11) && !CARRY8(uVar3 + ~uVar11,(ulong)bVar10) ||
            uVar3 == uVar11 + !bVar10) {
          uVar13 = __arch_copy_to_user(uVar2,aux_desc_header + (0x38e - uVar14),uVar4);
        }
        if (uVar13 != 0) goto LAB_001271f0;
        uVar18 = uVar18 + uVar4;
        *(ulong *)(lVar16 + 0x60268) = *(long *)(lVar16 + 0x60268) - uVar4;
      }
      if ((long)uVar18 < 1) {
        uVar14 = 0;
        puVar15 = (uint *)(lVar16 + 0x20088);
        do {
          uVar6 = *puVar15;
          DataMemoryBarrier(2,1);
          puVar1 = puVar15 + -1;
          puVar15 = puVar15 + 0x8028;
          if (uVar6 != *puVar1) goto LAB_00127204;
          uVar6 = (int)uVar14 + 1;
          uVar14 = (ulong)uVar6;
        } while (uVar6 != 3);
        init_wait_entry(auStack_28,0);
        while( true ) {
          lVar12 = prepare_to_wait_event(lVar16 + 0x60240,auStack_28,1);
          uVar14 = 0;
          puVar15 = (uint *)(lVar16 + 0x20088);
          do {
            uVar6 = *puVar15;
            DataMemoryBarrier(2,1);
            puVar1 = puVar15 + -1;
            puVar15 = puVar15 + 0x8028;
            if (uVar6 != *puVar1) {
              finish_wait(lVar16 + 0x60240,auStack_28);
              goto LAB_00127204;
            }
            uVar6 = (int)uVar14 + 1;
            uVar14 = (ulong)uVar6;
          } while (uVar6 != 3);
          if (lVar12 != 0) break;
          schedule();
        }
        if ((int)lVar12 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0x1273a4);
          (*pcVar9)();
        }
        uVar18 = 0xfffffffffffffe00;
        break;
      }
      puVar15 = (uint *)(lVar16 + 0x20088);
      uVar14 = 0;
      while( true ) {
        uVar6 = *puVar15;
        DataMemoryBarrier(2,1);
        puVar1 = puVar15 + -1;
        puVar15 = puVar15 + 0x8028;
        if (uVar6 != *puVar1) break;
        uVar6 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar6;
        if (uVar6 == 3) goto LAB_001271a0;
      }
LAB_00127204:
      lVar17 = lVar16 + uVar14 * 0x200a0;
      lVar12 = lVar17 + ((ulong)uVar6 & 0x1f) * 0x1004;
      uVar14 = (ulong)*(int *)(lVar12 + 4);
      if (param_3 - uVar18 < uVar14) break;
      uVar2 = param_2 + uVar18;
      lVar8 = sp_el0;
      bVar10 = CARRY8(uVar2,uVar14);
      uVar4 = uVar2 + uVar14;
      uVar3 = 0;
      if (!bVar10 || uVar4 == 0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar10) {
        uVar4 = 0xffffffffffffffff;
      }
      uVar11 = uVar14;
      if (!CARRY8(uVar4,~uVar3) && !CARRY8(uVar4 + ~uVar3,(ulong)bVar10) || uVar4 == uVar3 + !bVar10
         ) {
        uVar11 = __arch_copy_to_user(uVar2,lVar12 + 8,uVar14);
      }
      if (uVar11 != 0) goto LAB_001271f0;
      DataMemoryBarrier(2,1);
      if (*(int *)(lVar17 + 0x20084) - uVar6 < 0x20) {
        uVar18 = uVar14 + uVar18;
        piVar5 = (int *)(lVar17 + 0x20088);
        Hint_Prefetch(piVar5,2,0,1);
        do {
          cVar7 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar10) {
            *piVar5 = *piVar5 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      else {
        *(int *)(lVar17 + 0x20088) = *(int *)(lVar17 + 0x20084) + -0x1f;
      }
    }
LAB_001271a0:
    mutex_unlock(lVar16 + 0x60218);
  }
  return uVar18;
}

