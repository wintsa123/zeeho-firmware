// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: ffi_ptrarray_to_raw
// address: 0x101ef0
// body: available
// range: 0x101ef0-0x101fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ffi_ptrarray_to_raw(long param_1,long param_2,ulong *param_3)

{
  ulong uVar1;
  void *pvVar2;
  ulong *__src;
  size_t *psVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = 0;
  do {
    if (*(uint *)(param_1 + 4) <= (uint)lVar4) {
      return;
    }
    psVar3 = *(size_t **)(lVar5 + lVar4 * 8);
    __src = *(ulong **)(param_2 + lVar4 * 8);
    switch(*(undefined2 *)((long)psVar3 + 10)) {
    case 5:
      uVar1 = (ulong)(byte)*__src;
      break;
    case 6:
      uVar1 = (ulong)(char)*__src;
      break;
    case 7:
      uVar1 = (ulong)(ushort)*__src;
      break;
    case 8:
      uVar1 = (ulong)(short)*__src;
      break;
    case 9:
      uVar1 = (ulong)(uint)*__src;
      break;
    case 10:
      uVar1 = (ulong)(int)(uint)*__src;
      break;
    default:
      pvVar2 = memcpy(param_3,__src,*psVar3);
      param_3 = (ulong *)((long)pvVar2 + (**(long **)(lVar5 + lVar4 * 8) - 1U | 7) + 1);
      goto LAB_00101fa4;
    case 0xd:
    case 0xf:
      *param_3 = (ulong)__src;
      goto LAB_00101fa0;
    case 0xe:
      uVar1 = *__src;
    }
    *param_3 = uVar1;
LAB_00101fa0:
    param_3 = param_3 + 1;
LAB_00101fa4:
    lVar4 = lVar4 + 1;
  } while( true );
}

