// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: lzo1_decompress
// address: 0x102734
// body: available
// range: 0x102734-0x102883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1_decompress(byte *param_1,long param_2,undefined1 *param_3,long *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *__dest;
  size_t __n;
  
  pbVar2 = param_1 + param_2;
  __dest = param_3;
  do {
    while( true ) {
      while( true ) {
        if (pbVar2 <= param_1) {
          *param_4 = (long)__dest - (long)param_3;
          uVar5 = 0xfffffffc;
          if (param_1 == pbVar2) {
            uVar5 = 0;
          }
          return uVar5;
        }
        bVar4 = *param_1;
        uVar7 = (ulong)bVar4;
        uVar8 = (ulong)param_1[1];
        if (uVar7 < 0x20) break;
        puVar3 = __dest + ~(uVar7 & 0x1f | uVar8 << 5);
        if (uVar7 < 0xe0) {
          param_1 = param_1 + 2;
          uVar7 = (ulong)(bVar4 >> 5);
        }
        else {
          pbVar1 = param_1 + 2;
          param_1 = param_1 + 3;
          uVar7 = (ulong)*pbVar1 + 7;
        }
        *__dest = *puVar3;
        __dest[1] = puVar3[1];
        uVar8 = 0;
        do {
          __dest[uVar8 + 2] = puVar3[uVar8 + 2];
          uVar8 = uVar8 + 1;
        } while (uVar7 != uVar8);
        __dest = __dest + uVar7 + 2;
      }
      if (uVar7 == 0) break;
      param_1 = param_1 + 1;
LAB_001027a0:
      uVar8 = 0;
      do {
        __dest[uVar8] = param_1[uVar8];
        uVar8 = uVar8 + 1;
      } while (uVar7 != uVar8);
      param_1 = param_1 + uVar7;
      __dest = __dest + uVar7;
    }
    param_1 = param_1 + 2;
    if (uVar8 < 0xf8) {
      uVar7 = uVar8 + 0x20;
      goto LAB_001027a0;
    }
    lVar9 = uVar8 - 0xf8;
    if (lVar9 == 0) {
      __n = 0x118;
    }
    else {
      __n = 0x100;
      do {
        __n = __n << 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    pvVar6 = memcpy(__dest,param_1,__n);
    __dest = (undefined1 *)((long)pvVar6 + __n);
    param_1 = param_1 + __n;
  } while( true );
}

