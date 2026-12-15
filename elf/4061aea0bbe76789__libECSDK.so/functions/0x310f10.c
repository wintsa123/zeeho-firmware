// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_CheckSavedPos
// address: 0x310f10
// body: available
// range: 0x310f10-0x31108f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_CheckSavedPos() */

void __thiscall ECSDK_MARKUP::CMarkup::x_CheckSavedPos(CMarkup *this)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  long *plVar5;
  long lVar6;
  string *this_00;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long local_8;
  
  plVar5 = *(long **)(this + 0x70);
  if ((undefined8 *)*plVar5 == (undefined8 *)0x0) {
    return;
  }
  plVar10 = *(long **)*plVar5;
  if (plVar10 != (long *)0x0) {
    local_8 = 8;
    do {
      iVar1 = (int)plVar10[1];
      if (0 < iVar1) {
        lVar9 = 0;
        iVar8 = 0;
        do {
          lVar6 = *(long *)(*plVar10 + lVar9);
          if (lVar6 != 0) {
            puVar3 = (uint *)(lVar6 + 0x24);
            iVar1 = 0;
            iVar7 = 0;
            while( true ) {
              uVar2 = *puVar3;
              if (((uVar2 >> 2 & 1) != 0) &&
                 ((*(uint *)(*(long *)(**(long **)(this + 0x78) +
                                      (long)((int)puVar3[-1] >> 0x10) * 8) +
                             ((ulong)puVar3[-1] & 0xffff) * 0x20 + 0xc) >> 0x11 & 1) == 0)) {
                if (iVar1 < iVar7) {
                  this_00 = (string *)(lVar6 + (long)iVar1 * 0x28);
                  std::__cxx11::string::_M_assign(this_00,(string *)(puVar3 + -9));
                  *(uint *)(this_00 + 0x20) = puVar3[-1];
                  *(uint *)(this_00 + 0x24) = *puVar3 & 0xfffffff7;
                  uVar2 = *puVar3;
                }
                iVar1 = iVar1 + 1;
              }
              puVar3 = puVar3 + 10;
              if ((uVar2 >> 3 & 1) != 0) break;
              iVar7 = iVar7 + 1;
            }
            if (iVar1 <= iVar7) {
              puVar3 = (uint *)(lVar6 + (long)iVar1 * 0x28 + 0x24);
              do {
                puVar4 = puVar3 + 10;
                *puVar3 = *puVar3 & 0xfffffffb;
                puVar3 = puVar4;
              } while ((uint *)(lVar6 + 0x4c + ((ulong)(uint)(iVar7 - iVar1) + (long)iVar1) * 0x28)
                       != puVar4);
            }
            iVar1 = (int)plVar10[1];
          }
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 8;
        } while (iVar8 < iVar1);
        plVar5 = *(long **)(this + 0x70);
      }
      plVar10 = *(long **)(*plVar5 + local_8);
      local_8 = local_8 + 8;
    } while (plVar10 != (long *)0x0);
  }
  return;
}

