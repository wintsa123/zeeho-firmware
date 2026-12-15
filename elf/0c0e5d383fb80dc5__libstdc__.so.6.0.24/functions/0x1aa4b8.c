// 功能：功能未能确认。
// rea decompile_all
// name: std::__copy_streambufs_eof<char,std::char_traits<char>>
// address: 0x1aa4b8
// body: available
// range: 0x1aa4b8-0x1aa61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long std::__copy_streambufs_eof<char, std::char_traits<char> >(std::streambuf*, std::streambuf*,
   bool&) */

long std::__copy_streambufs_eof<char,std::char_traits<char>>
               (streambuf *param_1,streambuf *param_2,bool *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  
  pbVar4 = *(byte **)(param_1 + 0x10);
  pbVar6 = *(byte **)(param_1 + 0x18);
  *param_3 = true;
  if (pbVar4 < pbVar6) {
    uVar1 = (uint)*pbVar4;
  }
  else {
    uVar1 = (**(code **)(*(long *)param_1 + 0x48))();
    if (uVar1 == 0xffffffff) {
      return 0;
    }
    pbVar4 = *(byte **)(param_1 + 0x10);
    pbVar6 = *(byte **)(param_1 + 0x18);
  }
  lVar5 = (long)pbVar6 - (long)pbVar4;
  lVar7 = 0;
  if (lVar5 < 2) goto LAB_001aa558;
LAB_001aa500:
  lVar3 = (**(code **)(*(long *)param_2 + 0x60))(param_2,pbVar4,lVar5);
  lVar7 = lVar7 + lVar3;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + lVar3;
  if (lVar3 < lVar5) {
LAB_001aa5c0:
    *param_3 = false;
  }
  else {
    while (uVar1 = (**(code **)(*(long *)param_1 + 0x48))(param_1), uVar1 != 0xffffffff) {
      pbVar4 = *(byte **)(param_1 + 0x10);
      pbVar6 = *(byte **)(param_1 + 0x18);
      while( true ) {
        lVar5 = (long)pbVar6 - (long)pbVar4;
        if (1 < lVar5) goto LAB_001aa500;
LAB_001aa558:
        if (*(undefined1 **)(param_2 + 0x28) < *(undefined1 **)(param_2 + 0x30)) {
          **(undefined1 **)(param_2 + 0x28) = (char)uVar1;
          *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + 1;
        }
        else {
          iVar2 = (**(code **)(*(long *)param_2 + 0x68))(param_2,uVar1 & 0xff);
          if (iVar2 == -1) goto LAB_001aa5c0;
        }
        pbVar6 = *(byte **)(param_1 + 0x18);
        lVar7 = lVar7 + 1;
        if (*(byte **)(param_1 + 0x10) < pbVar6) {
          pbVar4 = *(byte **)(param_1 + 0x10) + 1;
          *(byte **)(param_1 + 0x10) = pbVar4;
        }
        else {
          iVar2 = (**(code **)(*(long *)param_1 + 0x50))(param_1);
          if (iVar2 == -1) {
            return lVar7;
          }
          pbVar4 = *(byte **)(param_1 + 0x10);
          pbVar6 = *(byte **)(param_1 + 0x18);
        }
        if (pbVar6 <= pbVar4) break;
        uVar1 = (uint)*pbVar4;
        pbVar4 = *(byte **)(param_1 + 0x10);
      }
    }
  }
  return lVar7;
}

