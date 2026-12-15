// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: std::strstreambuf::seekoff
// address: 0x1a5d30
// body: available
// range: 0x1a5d30-0x1a5e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::strstreambuf::seekoff(long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined1  [16] __thiscall
std::strstreambuf::seekoff(strstreambuf *this,long param_1,uint param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  if (((param_4 & 0x18) == 0x18) && ((param_3 & 0xfffffffd) == 0)) {
    bVar2 = true;
LAB_001a5d60:
    bVar1 = true;
    if (*(long *)(this + 0x28) != 0) {
LAB_001a5d6c:
      if (*(long *)(this + 0x10) != 0) {
        lVar5 = *(long *)(this + 0x30);
        lVar6 = *(long *)(this + 8);
        lVar4 = lVar5;
        if (lVar5 == 0) {
          lVar4 = *(long *)(this + 0x18);
        }
        if (param_3 == 1) {
          if (bVar1) {
            uVar3 = *(long *)(this + 0x28) - lVar6;
            param_1 = param_1 + uVar3;
          }
          else {
            uVar3 = *(long *)(this + 0x10) - lVar6;
            param_1 = param_1 + uVar3;
          }
        }
        else if (param_3 == 0) {
          uVar3 = 0;
        }
        else {
          if (param_3 != 2) goto LAB_001a5d48;
          uVar3 = lVar4 - lVar6;
          param_1 = param_1 + uVar3;
        }
        if ((-1 < param_1) && (param_1 <= lVar4 - lVar6)) {
          if (bVar1) {
            if ((ulong)(lVar6 + param_1) < *(ulong *)(this + 0x20)) {
              *(long *)(this + 0x20) = lVar6;
              *(long *)(this + 0x28) = lVar6 + param_1;
            }
            else {
              *(long *)(this + 0x28) = lVar6 + param_1;
            }
          }
          if (bVar2) {
            if (*(long *)(this + 0x18) - lVar6 < param_1) {
              *(long *)(this + 0x10) = lVar6 + param_1;
              if (*(long *)(this + 0x28) - lVar6 < param_1) {
                *(long *)(this + 0x18) = lVar5;
              }
              else {
                *(long *)(this + 0x18) = *(long *)(this + 0x28);
              }
            }
            else {
              *(long *)(this + 0x10) = lVar6 + param_1;
            }
          }
          goto LAB_001a5d4c;
        }
      }
    }
  }
  else {
    if ((param_4 >> 3 & 1) != 0) {
      bVar1 = false;
      bVar2 = true;
      goto LAB_001a5d6c;
    }
    bVar2 = false;
    if ((param_4 >> 4 & 1) != 0) goto LAB_001a5d60;
  }
LAB_001a5d48:
  uVar3 = 0xffffffffffffffff;
LAB_001a5d4c:
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar3;
  return auVar7;
}

