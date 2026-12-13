// 功能：功能未能确认；可见对 z_deflate 的调用。
// rea decompile_all
// name: z_deflateParams
// address: 0x210490
// body: available
// range: 0x210490-0x2105ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 z_deflateParams(long param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  uVar5 = (ulong)param_2;
  iVar2 = FUN_0020ef04();
  if (iVar2 == 0) {
    lVar4 = *(long *)(param_1 + 0x38);
    if (param_2 == 0xffffffff) {
      uVar5 = 6;
    }
    else if (9 < param_2) {
      return 0xfffffffe;
    }
    if (param_3 < 5) {
      iVar2 = (int)uVar5;
      if (((*(uint *)(lVar4 + 200) != param_3) ||
          ((&PTR_FUN_004f3000)[(long)iVar2 * 2] !=
           (&PTR_FUN_004f3000)[(long)*(int *)(lVar4 + 0xc4) * 2])) &&
         (*(long *)(lVar4 + 0x1738) != 0)) {
        iVar3 = z_deflate(param_1,5);
        if (iVar3 == -2) {
          return 0xfffffffe;
        }
        if (*(int *)(param_1 + 0x20) == 0) {
          return 0xfffffffb;
        }
      }
      if (*(int *)(lVar4 + 0xc4) != iVar2) {
        if ((*(int *)(lVar4 + 0xc4) == 0) && (*(int *)(lVar4 + 0x1728) != 0)) {
          if (*(int *)(lVar4 + 0x1728) == 1) {
            FUN_0020dc10(lVar4);
          }
          else {
            *(undefined2 *)(*(long *)(lVar4 + 0x78) + (ulong)(*(int *)(lVar4 + 0x84) - 1) * 2) = 0;
          }
          memset(*(void **)(lVar4 + 0x78),0,(ulong)(*(int *)(lVar4 + 0x84) - 1) << 1);
          *(undefined4 *)(lVar4 + 0x1728) = 0;
        }
        *(int *)(lVar4 + 0xc4) = iVar2;
        uVar5 = -(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4;
        *(uint *)(lVar4 + 0xcc) = (uint)*(ushort *)(&DAT_004f2ff8 + uVar5);
        uVar1 = *(ushort *)(&DAT_004f2ffa + uVar5);
        *(uint *)(lVar4 + 0xd0) = (uint)*(ushort *)(&DAT_004f2ffc + uVar5);
        *(uint *)(lVar4 + 0xbc) = (uint)*(ushort *)(&DAT_004f2ffe + uVar5);
        *(uint *)(lVar4 + 0xc0) = (uint)uVar1;
      }
      *(uint *)(lVar4 + 200) = param_3;
      return 0;
    }
  }
  return 0xfffffffe;
}

