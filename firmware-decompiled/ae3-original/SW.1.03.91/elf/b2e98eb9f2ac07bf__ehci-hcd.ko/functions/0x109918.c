// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00109918
// address: 0x109918
// body: available
// range: 0x109918-0x1099d3 inclusive
// range: 0x1099d8-0x1099fb inclusive
// range: 0x109a0c-0x109aa3 inclusive
// range: 0x109aa8-0x109aeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109918(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  byte bVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  char *pcVar7;
  long *plVar8;
  
  puVar1 = param_1 + 0x45;
  lVar2 = (long)param_1 + 0x2fc;
  _mcount();
  while( true ) {
    uVar5 = _raw_spin_lock_irqsave(lVar2);
    plVar8 = *(long **)(param_2 + 0x28);
    if (plVar8 == (long *)0x0) break;
    if (*plVar8 == 0) {
      if ((long *)plVar8[2] != plVar8 + 2) goto switchD_001099e4_caseD_2;
      FUN_00101188(puVar1,plVar8,0xffffffff);
      kfree(plVar8);
      break;
    }
    uVar6 = *(undefined1 *)((long)plVar8 + 0x84);
    bVar3 = *(byte *)((long)plVar8 + 0x86);
    *(byte *)((long)plVar8 + 0x86) = bVar3 | 0x20;
    switch(uVar6) {
    case 1:
      if (plVar8 + 3 != (long *)plVar8[3]) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1099fc);
        (*pcVar4)();
      }
      *(byte *)((long)plVar8 + 0x86) = bVar3 | 0x30;
      if ((*(byte *)(param_2 + 3) & 3) == 3) {
        FUN_00108370(puVar1,plVar8);
        goto switchD_001099e4_caseD_2;
      }
      FUN_00105aa8(puVar1,plVar8);
      _raw_spin_unlock_irqrestore(lVar2,uVar5);
      schedule_timeout_uninterruptible(1);
      break;
    case 3:
      if ((*(byte *)(plVar8 + 0x11) >> 1 & 1) == 0) {
        uVar6 = 3;
        if (plVar8 + 3 != (long *)plVar8[3]) goto switchD_001099e4_default;
        if (*(char *)((long)plVar8 + 0x7c) != '\0') {
          FUN_00100fe8(puVar1,plVar8,0xffffffff);
        }
        FUN_00104c40(param_1 + 0x94,param_1 + 0x95,plVar8);
        goto LAB_001099ac;
      }
    case 2:
    case 4:
    case 5:
switchD_001099e4_caseD_2:
      _raw_spin_unlock_irqrestore(lVar2,uVar5);
      schedule_timeout_uninterruptible(1);
      break;
    default:
switchD_001099e4_default:
      if (plVar8 + 3 == (long *)plVar8[3]) {
        pcVar7 = "";
      }
      else {
        pcVar7 = "(has tds)";
      }
      dev_err(*param_1,"qh %p (#%02x) state %d%s\n",plVar8,*(undefined1 *)(param_2 + 2),uVar6,pcVar7
             );
      goto LAB_001099ac;
    }
  }
LAB_001099ac:
  *(undefined8 *)(param_2 + 0x28) = 0;
  _raw_spin_unlock_irqrestore(lVar2,uVar5);
  return;
}

