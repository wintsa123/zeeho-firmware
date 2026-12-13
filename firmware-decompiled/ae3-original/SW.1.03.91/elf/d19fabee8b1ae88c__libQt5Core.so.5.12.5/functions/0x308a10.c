// 功能：功能未能确认；可见对 QCborStreamWriter::append、QCborStreamWriter::appendByteString 的调用。
// rea decompile_all
// name: QCborValue::toCbor
// address: 0x308a10
// body: available
// range: 0x308a10-0x308af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x308a48 to 0x308748 FUN_00308748 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x308a68 to 0x18ea70 QCborStreamWriter::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x308acc to 0x3081e0 FUN_003081e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x308ad4 to 0x189640 QCborStreamWriter::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x308ae4 to 0x18d6d0 QCborStreamWriter::appendByteString (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x308af4 to 0x18d580 QCborStreamWriter::appendTextString (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborValue::toCbor(QCborStreamWriter&, QFlags<QCborValue::EncodingOption>) */

void __thiscall QCborValue::toCbor(QCborValue *this,QCborStreamWriter *param_1,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  
  uVar1 = *(uint *)(this + 0x10);
  if (((uVar1 & 0xffffffdf) == 0x80) || (uVar1 == 0xc0 || 0xffff < (int)uVar1)) {
    lVar3 = (long)(int)-uVar1;
  }
  else {
    if (*(long *)(this + 8) == 0) {
      if ((int)uVar1 >> 8 == 1) {
        QCborStreamWriter::append(param_1,uVar1);
        return;
      }
      if (uVar1 == 0xa0) goto LAB_00308a9c;
      if (0xa0 < (int)uVar1) goto LAB_00308a9c;
      if (uVar1 == 0x40) {
        QCborStreamWriter::appendByteString(param_1,"",0);
        return;
      }
      if ((int)uVar1 < 0x41) {
        if (uVar1 == 0) {
          QCborStreamWriter::append(param_1,*(longlong *)this);
          return;
        }
      }
      else {
        if (uVar1 == 0x60) {
          QCborStreamWriter::appendTextString(param_1,"",0);
          return;
        }
        bVar2 = uVar1 == 0x80;
        while (bVar2) {
LAB_00308a9c:
          do {
            if (0x117 < (int)uVar1) {
              if (uVar1 == 0x202) {
                FUN_003081e0(*(undefined8 *)this,param_1,param_3);
                return;
              }
              return;
            }
          } while ((0x113 < (int)uVar1) || (uVar1 == 0xc0));
          bVar2 = uVar1 == 0x100;
        }
      }
      return;
    }
    lVar3 = *(long *)this;
  }
  FUN_00308748(param_1,*(long *)(this + 8),lVar3);
  return;
}

