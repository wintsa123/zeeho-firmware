// 功能：功能未能确认；可见对 Data::isShort、isValid 的调用。
// rea decompile_all
// name: QDateTime::toMSecsSinceEpoch
// address: 0x1d5b04
// body: available
// range: 0x1d5b04-0x1d5bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTime::toMSecsSinceEpoch() const */

ulong __thiscall QDateTime::toMSecsSinceEpoch(QDateTime *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  Data *this_00;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined4 local_4;
  
  this_00 = (Data *)FUN_001d4f68();
  switch((ulong)this_00 & 0xffffffff) {
  case 0:
    FUN_001d4f30(this);
    local_4 = FUN_001d38f0();
    uVar8 = FUN_001d4f80(this);
    uVar4 = FUN_001d585c(uVar8,&local_4,0,0,0);
    break;
  case 1:
    uVar4 = FUN_001d4f80(this);
    break;
  case 2:
    uVar4 = **(long **)this - (long)(*(int *)((long)*(long **)this + 0xc) * 1000);
    break;
  case 3:
    puVar7 = *(undefined8 **)this;
    uVar8 = *puVar7;
    FUN_001d4f30(this);
    uVar2 = FUN_001d38f0();
    uVar4 = FUN_001d9c6c(uVar8,puVar7 + 3,uVar2,0,0);
    break;
  default:
    cVar1 = Data::isShort(this_00);
    if (cVar1 == '\0') {
      uVar4 = (ulong)*(uint *)(*(long *)this_00 + 0xc);
    }
    else {
      cVar1 = isValid();
      if ((cVar1 == '\0') || (iVar3 = FUN_001d4f68(this_00), iVar3 != 0)) {
        uVar4 = 0;
      }
      else {
        lVar5 = FUN_001d4f80(this_00);
        lVar6 = toMSecsSinceEpoch((QDateTime *)this_00);
        uVar4 = (lVar5 - lVar6) / 1000;
      }
    }
    return uVar4;
  }
  return uVar4;
}

