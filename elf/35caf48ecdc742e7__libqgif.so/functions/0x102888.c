// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00102888
// address: 0x102888
// body: available
// range: 0x102888-0x102b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f13ab29d39a484dae3844eb293bc28198413cb8aef497c8eb5aadf4a4d9d459e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102888(long param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x100) != '\0') {
    return;
  }
  iVar5 = *(int *)(param_1 + 0xa4);
  iVar4 = *(int *)(param_1 + 0xf8);
  switch(iVar5) {
  case 0:
    iVar4 = iVar4 + 1;
    goto LAB_001028e0;
  case 1:
    if (*(int *)(param_1 + 0x98) < 0) {
      iVar2 = *(int *)(param_1 + 0x8c);
      while( true ) {
        iVar6 = iVar2 - iVar4;
        if (7 < iVar6) {
          iVar6 = 7;
        }
        if (iVar6 < iVar5) break;
        iVar6 = iVar5 + *(int *)(param_1 + 0xf8);
        uVar1 = *(uint *)(param_1 + 0x80);
        iVar5 = iVar5 + 1;
        uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        uVar1 = (*(int *)(param_1 + 0x88) - uVar1) + 1;
        memcpy((void *)(param_2 + uVar3 + (long)(iVar6 * param_3)),
               (void *)(param_2 + uVar3 + (long)(param_3 * *(int *)(param_1 + 0xf8))),
               -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
      }
    }
    iVar4 = *(int *)(param_1 + 0x8c);
    iVar5 = *(int *)(param_1 + 0xf8) + 8;
    *(int *)(param_1 + 0xf8) = iVar5;
    if (iVar5 <= iVar4) goto switchD_001028d8_default;
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
    iVar5 = *(int *)(param_1 + 0x84);
    *(int *)(param_1 + 0xf8) = iVar5 + 4;
    if (iVar5 + 4 <= iVar4) goto switchD_001028d8_default;
    *(undefined4 *)(param_1 + 0xa4) = 2;
    *(int *)(param_1 + 0xf8) = iVar5 + 2;
    if (iVar5 + 2 <= iVar4) goto switchD_001028d8_default;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    break;
  case 2:
    if (*(int *)(param_1 + 0x98) < 0) {
      iVar2 = *(int *)(param_1 + 0x8c);
      iVar5 = 1;
      while( true ) {
        iVar6 = iVar2 - iVar4;
        if (3 < iVar6) {
          iVar6 = 3;
        }
        if (iVar6 < iVar5) break;
        iVar6 = iVar5 + *(int *)(param_1 + 0xf8);
        uVar1 = *(uint *)(param_1 + 0x80);
        iVar5 = iVar5 + 1;
        uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        uVar1 = (*(int *)(param_1 + 0x88) - uVar1) + 1;
        memcpy((void *)(param_2 + uVar3 + (long)(iVar6 * param_3)),
               (void *)(param_2 + uVar3 + (long)(param_3 * *(int *)(param_1 + 0xf8))),
               -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
      }
    }
    iVar5 = *(int *)(param_1 + 0xf8) + 8;
    *(int *)(param_1 + 0xf8) = iVar5;
    if (iVar5 <= *(int *)(param_1 + 0x8c)) goto switchD_001028d8_default;
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
    iVar5 = *(int *)(param_1 + 0x84);
    *(int *)(param_1 + 0xf8) = iVar5 + 2;
    if (iVar5 + 2 <= *(int *)(param_1 + 0x8c)) goto switchD_001028d8_default;
    *(undefined4 *)(param_1 + 0xa4) = 3;
    break;
  case 3:
    if (*(int *)(param_1 + 0x98) < 0) {
      iVar5 = *(int *)(param_1 + 0x8c);
      iVar2 = 1;
      while( true ) {
        iVar6 = iVar5 - iVar4;
        if (0 < iVar6) {
          iVar6 = 1;
        }
        if (iVar6 < iVar2) break;
        uVar1 = *(uint *)(param_1 + 0x80);
        iVar2 = param_3 + *(int *)(param_1 + 0xf8) * param_3;
        uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        uVar1 = (*(int *)(param_1 + 0x88) - uVar1) + 1;
        memcpy((void *)(param_2 + uVar3 + (long)iVar2),
               (void *)(param_2 + uVar3 + (long)(iVar2 - param_3)),
               -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
        iVar2 = 2;
      }
    }
    iVar5 = *(int *)(param_1 + 0xf8) + 4;
    *(int *)(param_1 + 0xf8) = iVar5;
    if (iVar5 <= *(int *)(param_1 + 0x8c)) goto switchD_001028d8_default;
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
    iVar5 = *(int *)(param_1 + 0x84);
    break;
  case 4:
    iVar4 = iVar4 + 2;
LAB_001028e0:
    *(int *)(param_1 + 0xf8) = iVar4;
  default:
    goto switchD_001028d8_default;
  }
  *(int *)(param_1 + 0xf8) = iVar5 + 1;
switchD_001028d8_default:
  if (*(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0xf8)) {
    *(undefined1 *)(param_1 + 0x100) = 1;
  }
  return;
}

