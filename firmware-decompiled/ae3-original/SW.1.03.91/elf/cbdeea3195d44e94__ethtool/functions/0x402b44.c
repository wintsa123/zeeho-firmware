// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00402b44
// address: 0x402b44
// body: available
// range: 0x402b44-0x402c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00402b44(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  size_t __n;
  int local_628;
  undefined4 uStack_624;
  undefined7 uStack_620;
  char local_619;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined1 auStack_5f8 [1528];
  
  memset(&local_628,0,0x624);
  local_628 = 0x4c;
  iVar2 = FUN_00402b30(param_1,&local_628);
  if (((-1 < iVar2) && (local_619 < '\0')) && (local_628 == 0x4c)) {
    local_619 = -local_619;
    iVar2 = FUN_00402b30(param_1,&local_628);
    cVar1 = local_619;
    if (-1 < iVar2) {
      uVar4 = (ulong)local_619;
      iVar2 = (int)local_619;
      if ((0 < iVar2) && (local_628 == 0x4c)) {
        pvVar3 = calloc(1,0x628);
        if (pvVar3 == (void *)0x0) {
          return (void *)0x0;
        }
        __n = (size_t)(iVar2 << 2);
        *(ulong *)((long)pvVar3 + 4) = CONCAT44(uStack_624,local_628);
        *(ulong *)((long)pvVar3 + 0xc) = CONCAT17(local_619,uStack_620);
        *(undefined8 *)((long)pvVar3 + 0x14) = local_618;
        *(undefined8 *)((long)pvVar3 + 0x1c) = uStack_610;
        *(undefined8 *)((long)pvVar3 + 0x24) = local_608;
        *(undefined8 *)((long)pvVar3 + 0x2c) = uStack_600;
        memcpy((void *)((long)pvVar3 + 0x34),auStack_5f8,__n);
        memcpy((void *)((long)pvVar3 + 0x230),auStack_5f8 + (long)cVar1 * 4,__n);
        memcpy((void *)((long)pvVar3 + 0x42c),auStack_5f8 + (uVar4 & 0x7fffffff) * 8,__n);
        return pvVar3;
      }
    }
  }
  return (void *)0x0;
}

