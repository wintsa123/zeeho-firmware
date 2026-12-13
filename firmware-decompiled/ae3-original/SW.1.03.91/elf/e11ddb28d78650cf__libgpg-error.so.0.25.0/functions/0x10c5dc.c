// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: gpgrt_write_hexstring
// address: 0x10c5dc
// body: available
// range: 0x10c5dc-0x10c5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gpgrt_write_hexstring(long param_1,byte *param_2,long param_3,undefined8 param_4,long *param_5)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    pbVar1 = param_2 + param_3;
    FUN_00106c9c(*(undefined8 *)(param_1 + 0x48));
    do {
      bVar3 = *param_2 >> 4;
      if (((*(byte *)(param_1 + 2) & 1) == 0) ||
         (uVar4 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar4)) {
        cVar2 = bVar3 + 0x37;
        if (bVar3 < 10) {
          cVar2 = bVar3 + 0x30;
        }
        FUN_00108ad8(cVar2,param_1);
      }
      else {
        cVar2 = bVar3 + 0x37;
        if (bVar3 < 10) {
          cVar2 = bVar3 + 0x30;
        }
        *(ulong *)(param_1 + 0x20) = uVar4 + 1;
        *(char *)(*(long *)(param_1 + 8) + uVar4) = cVar2;
      }
      bVar3 = *param_2 & 0xf;
      if (((*(byte *)(param_1 + 2) & 1) == 0) ||
         (uVar4 = *(ulong *)(param_1 + 0x20), *(ulong *)(param_1 + 0x10) <= uVar4)) {
        cVar2 = bVar3 + 0x37;
        if (bVar3 < 10) {
          cVar2 = bVar3 + 0x30;
        }
        FUN_00108ad8(cVar2,param_1);
      }
      else {
        cVar2 = bVar3 + 0x37;
        if (bVar3 < 10) {
          cVar2 = bVar3 + 0x30;
        }
        *(ulong *)(param_1 + 0x20) = uVar4 + 1;
        *(char *)(*(long *)(param_1 + 8) + uVar4) = cVar2;
      }
      param_2 = param_2 + 1;
    } while (param_2 != pbVar1);
    if (param_5 != (long *)0x0) {
      *param_5 = param_3 << 1;
    }
    iVar5 = -(*(byte *)(*(long *)(param_1 + 0x48) + 0x20b8) & 1);
    FUN_00106cb8();
  }
  return iVar5;
}

