// 功能：功能未能确认；可见对 _mcount、__kbase_tlstream_tl_event_atom_softjob_start 的调用。
// rea decompile_all
// name: kbase_process_soft_job
// address: 0x1172b8
// body: available
// range: 0x1172b8-0x117323 inclusive
// range: 0x117328-0x11733b inclusive
// range: 0x117340-0x11744b inclusive
// range: 0x117450-0x11746b inclusive
// range: 0x117470-0x1174a3 inclusive
// range: 0x1174a8-0x117533 inclusive
// range: 0x117538-0x11755b inclusive
// range: 0x117560-0x11757f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kbase_process_soft_job(long param_1)

{
  uint uVar1;
  byte *pbVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  long lVar8;
  byte *pbVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_40 [64];
  
  _mcount();
  lVar12 = *(long *)(*(long *)(param_1 + 0x38) + 8);
  if (*(int *)(lVar12 + 0x2ac8) < 0) {
    __kbase_tlstream_tl_event_atom_softjob_start(*(long *)(lVar12 + 0x2ad0) + 0x200a0,param_1);
  }
  switch(*(uint *)(param_1 + 0xdc) & 0x21f) {
  case 0x201:
    uVar6 = FUN_001160e8(param_1);
    break;
  default:
    goto switchD_00117338_caseD_202;
  case 0x205:
    uVar10 = *(undefined8 *)(param_1 + 0x38);
    pcVar7 = (char *)kbase_vmap(uVar10,*(undefined8 *)(param_1 + 200),1,auStack_40);
    if (pcVar7 == (char *)0x0) {
LAB_0011754c:
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0x4002;
    }
    else {
      cVar3 = *pcVar7;
      kbase_vunmap(uVar10,auStack_40);
      if (cVar3 == '\x01') goto switchD_00117338_caseD_202;
      lVar13 = *(long *)(param_1 + 0x38);
      uVar10 = ktime_get();
      *(undefined8 *)(param_1 + 0x20) = uVar10;
      uVar6 = 1;
      FUN_00115f78(param_1);
      if (*(long *)(lVar13 + 0x1fef0) == 0) {
        lVar8 = __msecs_to_jiffies(*(undefined4 *)(*(long *)(lVar13 + 8) + 0x630));
        mod_timer(lVar13 + 0x1fee8,lVar8 + _jiffies);
      }
    }
    break;
  case 0x206:
    uVar10 = *(undefined8 *)(param_1 + 0x38);
    iVar5 = FUN_00116058(uVar10,*(undefined8 *)(param_1 + 200),1);
    if (iVar5 != 0) goto LAB_0011754c;
    uVar6 = 0;
    kbasep_complete_triggered_soft_events(uVar10,*(undefined8 *)(param_1 + 200));
    break;
  case 0x207:
    iVar5 = FUN_00116058(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 200),0);
    if (iVar5 != 0) goto LAB_0011754c;
    goto switchD_00117338_caseD_202;
  case 0x208:
    lVar13 = *(long *)(param_1 + 0xd0);
    if (lVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x117580);
      (*pcVar4)();
    }
    uVar11 = 0;
    if (*(short *)(param_1 + 0xb2) != 0) {
      do {
        lVar8 = uVar11 * 0x38;
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar1;
        iVar5 = kbase_mem_copy_from_extres(*(undefined8 *)(param_1 + 0x38),lVar13 + lVar8);
        if (iVar5 != 0) goto LAB_00117494;
      } while (uVar1 < *(ushort *)(param_1 + 0xb2));
    }
switchD_00117338_caseD_202:
    uVar6 = 0;
    break;
  case 0x209:
    uVar6 = FUN_00116258(param_1);
    break;
  case 0x20a:
    pbVar9 = *(byte **)(param_1 + 0xd0);
    if (pbVar9 != (byte *)0x0) {
      if (*(ushort *)(param_1 + 0xb2) == 0) goto switchD_00117338_caseD_202;
      if ((*pbVar9 != 0) &&
         (*(long *)(*(long *)(param_1 + 0x38) + ((long)(int)(uint)*pbVar9 + 0x3fe2) * 8 + 8) != 0))
      {
        pbVar2 = pbVar9 + (ulong)(*(ushort *)(param_1 + 0xb2) - 1) + 1;
        do {
          pbVar9 = pbVar9 + 1;
          if (pbVar9 == pbVar2) goto switchD_00117338_caseD_202;
        } while ((*pbVar9 != 0) &&
                (*(long *)(*(long *)(param_1 + 0x38) + ((long)(int)(uint)*pbVar9 + 0x3fe2) * 8 + 8)
                 != 0));
      }
    }
LAB_00117494:
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0x4003;
    break;
  case 0x20b:
    uVar6 = 0;
    FUN_001166c8(param_1,1);
    break;
  case 0x20c:
    uVar6 = 0;
    FUN_001166c8(param_1,0);
    iVar5 = *(int *)(lVar12 + 0x2ac8);
    goto joined_r0x00117354;
  }
  iVar5 = *(int *)(lVar12 + 0x2ac8);
joined_r0x00117354:
  if (iVar5 < 0) {
    __kbase_tlstream_tl_event_atom_softjob_end(*(long *)(lVar12 + 0x2ad0) + 0x200a0,param_1);
    return uVar6;
  }
  return uVar6;
}

