// 功能：功能未能确认；可见对 png_free_data、png_malloc 的调用。
// rea decompile_all
// name: png_set_tRNS
// address: 0x119e5c
// body: available
// range: 0x119e5c-0x119f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_tRNS(long param_1,long param_2,void *param_3,int param_4,undefined8 *param_5)

{
  ushort uVar1;
  int iVar2;
  void *__dest;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (param_3 != (void *)0x0) {
    png_free_data(param_1,param_2,0x2000,0);
    if (param_4 - 1U < 0x100) {
      __dest = (void *)png_malloc(param_1,0x100);
      *(void **)(param_2 + 0xb8) = __dest;
      memcpy(__dest,param_3,(long)param_4);
    }
    *(undefined8 *)(param_1 + 0x360) = *(undefined8 *)(param_2 + 0xb8);
  }
  if (param_5 != (undefined8 *)0x0) {
    if (*(byte *)(param_2 + 0x24) < 0x10) {
      iVar2 = (1 << (ulong)(*(byte *)(param_2 + 0x24) & 0x1f)) + -1;
      if (*(char *)(param_2 + 0x25) == '\0') {
        uVar1 = *(ushort *)(param_5 + 1);
LAB_00119ef8:
        if (iVar2 < (int)(uint)uVar1) {
LAB_00119f00:
          png_warning(param_1,"tRNS chunk has out-of-range samples for bit_depth");
        }
      }
      else if (*(char *)(param_2 + 0x25) == '\x02') {
        if (((int)(uint)*(ushort *)((long)param_5 + 2) <= iVar2) &&
           ((int)(uint)*(ushort *)((long)param_5 + 4) <= iVar2)) {
          uVar1 = *(ushort *)((long)param_5 + 6);
          goto LAB_00119ef8;
        }
        goto LAB_00119f00;
      }
    }
    *(undefined8 *)(param_2 + 0xc0) = *param_5;
    *(undefined2 *)(param_2 + 200) = *(undefined2 *)(param_5 + 1);
    if (param_4 == 0) {
      *(undefined2 *)(param_2 + 0x22) = 1;
      goto LAB_00119f2c;
    }
  }
  *(short *)(param_2 + 0x22) = (short)param_4;
  if (param_4 == 0) {
    return;
  }
LAB_00119f2c:
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x2000;
  return;
}

