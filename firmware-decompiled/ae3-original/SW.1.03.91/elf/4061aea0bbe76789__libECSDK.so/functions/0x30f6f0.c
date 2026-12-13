// 功能：功能未能确认；可见对 SavedPosMapArray::GetMap、x_Hash 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::RestorePos
// address: 0x30f6f0
// body: available
// range: 0x30f6f0-0x30f85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::RestorePos(ECSDK_MARKUP::MCD_CSTR, int) */

bool __thiscall ECSDK_MARKUP::CMarkup::RestorePos(CMarkup *this,char *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  string *this_00;
  SavedPosMap *local_8;
  
  bVar2 = (*(uint *)(this + 0x60) & 0x30) == 0;
  bVar1 = param_2 != (char *)0x0 && bVar2;
  if (param_2 == (char *)0x0 || !bVar2) {
    return bVar1;
  }
  SavedPosMapArray::GetMap(*(SavedPosMapArray **)(this + 0x70),&local_8,param_3,7);
  iVar3 = x_Hash(param_2,*(int *)(local_8 + 8));
  this_00 = *(string **)(*(long *)local_8 + (long)iVar3 * 8);
  if (this_00 != (string *)0x0) {
    uVar6 = *(uint *)(this_00 + 0x24);
    while ((uVar6 >> 2 & 1) != 0) {
      iVar3 = std::__cxx11::string::compare(this_00,param_2);
      if (iVar3 == 0) {
        uVar6 = *(uint *)(this_00 + 0x20);
        if ((*(uint *)(this_00 + 0x24) >> 1 & 1) == 0) {
          if ((*(uint *)(this_00 + 0x24) & 1) == 0) {
            x_SetPos(this,uVar6,0,0);
            return bVar1;
          }
          lVar7 = ((ulong)uVar6 & 0xffff) << 5;
          lVar4 = *(long *)(**(long **)(this + 0x78) + (long)((int)uVar6 >> 0x10) * 8);
          uVar5 = uVar6;
          uVar6 = 0;
        }
        else {
          uVar5 = *(uint *)(*(long *)(**(long **)(this + 0x78) + (long)((int)uVar6 >> 0x10) * 8) +
                            ((ulong)uVar6 & 0xffff) * 0x20 + 0x10);
          lVar4 = ((ulong)uVar5 & 0xffff) << 5;
          lVar7 = *(long *)(**(long **)(this + 0x78) + (long)((int)uVar5 >> 0x10) * 8);
        }
        x_SetPos(this,*(int *)(lVar4 + lVar7 + 0x10),uVar5,uVar6);
        return bVar1;
      }
      if ((*(uint *)(this_00 + 0x24) >> 3 & 1) != 0) {
        return false;
      }
      uVar6 = *(uint *)(this_00 + 0x4c);
      this_00 = this_00 + 0x28;
    }
  }
  return false;
}

