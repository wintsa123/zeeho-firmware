// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_001029a0
// address: 0x1029a0
// body: available
// range: 0x1029a0-0x102a73 inclusive
// range: 0x102a78-0x102afb inclusive
// range: 0x102b00-0x102b07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001029a0(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  char *pcVar6;
  long lVar7;
  int iVar8;
  
  puVar1 = param_1 + 0x45;
  _mcount();
  lVar7 = *(long *)(param_2 + 0x28);
  if (lVar7 == 0) {
    return;
  }
  iVar8 = 1000;
LAB_001029dc:
  uVar4 = _raw_spin_lock_irqsave(puVar1);
  if (*(int *)(param_1 + 0xb5) == 2) goto LAB_00102a08;
  *(undefined1 *)(lVar7 + 0x50) = 0;
  bVar2 = *(byte *)((long)param_1 + 0x644);
  if ((bVar2 >> 1 & 1) == 0) goto LAB_00102a9c;
LAB_00102a00:
  *(byte *)((long)param_1 + 0x644) = bVar2 | 4;
LAB_00102a08:
  cVar5 = *(char *)(lVar7 + 0x50);
  iVar3 = iVar8;
  do {
    if (cVar5 == '\0') {
      cVar5 = '\0';
      if (lVar7 + 0x30 == *(long *)(lVar7 + 0x30)) {
        FUN_00100900(puVar1,*(undefined8 *)(lVar7 + 0x18));
        dma_pool_free(param_1[0x6e],lVar7,*(undefined8 *)(lVar7 + 0x10));
        goto LAB_00102a4c;
      }
LAB_00102a1c:
      if ((long *)(lVar7 + 0x30) == *(long **)(lVar7 + 0x30)) {
        pcVar6 = "";
      }
      else {
        pcVar6 = " (has tds)";
      }
      dev_err(*param_1,"leak ed %p (#%02x) state %d%s\n",lVar7,*(undefined1 *)(param_2 + 2),cVar5,
              pcVar6);
      FUN_00100900(puVar1,*(undefined8 *)(lVar7 + 0x18));
LAB_00102a4c:
      *(undefined8 *)(param_2 + 0x28) = 0;
      _raw_spin_unlock_irqrestore(puVar1,uVar4);
      return;
    }
    if (cVar5 != '\x01') goto LAB_00102a1c;
    iVar8 = iVar3 + -1;
    if (iVar3 != 0) {
      _raw_spin_unlock_irqrestore(puVar1,uVar4);
      schedule_timeout_uninterruptible(1);
      goto LAB_001029dc;
    }
    dev_warn(*param_1,"ED unlink timeout\n");
    *(undefined1 *)(lVar7 + 0x50) = 0;
    bVar2 = *(byte *)((long)param_1 + 0x644);
    if ((bVar2 >> 1 & 1) != 0) goto LAB_00102a00;
LAB_00102a9c:
    FUN_001021d0(puVar1);
    cVar5 = *(char *)(lVar7 + 0x50);
    iVar3 = iVar8;
  } while( true );
}

