// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: lzo1a_decompress
// address: 0x1031d4
// body: available
// range: 0x1031d4-0x103397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1a_decompress(byte *param_1,long param_2,undefined1 *param_3,long *param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *__dest;
  size_t __n;
  
  pbVar1 = param_1 + param_2;
  __dest = param_3;
LAB_001031f8:
  do {
    if (pbVar1 <= param_1) {
      *param_4 = (long)__dest - (long)param_3;
      uVar3 = 0xfffffffc;
      if (param_1 == pbVar1) {
        uVar3 = 0;
      }
      return uVar3;
    }
    uVar7 = (ulong)*param_1;
    if (uVar7 == 0) {
      uVar7 = (ulong)param_1[1];
      param_1 = param_1 + 2;
      if (0xf7 < uVar7) {
        lVar8 = uVar7 - 0xf8;
        if (lVar8 == 0) {
          __n = 0x118;
        }
        else {
          __n = 0x100;
          do {
            __n = __n << 1;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
        pvVar4 = memcpy(__dest,param_1,__n);
        __dest = (undefined1 *)((long)pvVar4 + __n);
        param_1 = param_1 + __n;
        goto LAB_001031f8;
      }
      uVar7 = uVar7 + 0x20;
    }
    else {
      param_1 = param_1 + 1;
      if (0x1f < uVar7) {
LAB_001032cc:
        uVar5 = ~(uVar7 & 0x1f | (ulong)*param_1 << 5);
        if (uVar7 < 0xe0) {
          *__dest = __dest[uVar5];
          __dest[1] = __dest[uVar5 + 1];
          uVar6 = 0;
          do {
            __dest[uVar6 + 2] = __dest[uVar6 + uVar5 + 2];
            uVar6 = uVar6 + 1;
          } while (uVar7 >> 5 != uVar6);
          __dest = __dest + (uVar7 >> 5) + 2;
          param_1 = param_1 + 1;
        }
        else {
          bVar2 = param_1[1];
          param_1 = param_1 + 2;
          *__dest = __dest[uVar5];
          __dest[1] = __dest[uVar5 + 1];
          lVar8 = 0;
          do {
            __dest[lVar8 + 2] = __dest[lVar8 + uVar5 + 2];
            lVar8 = lVar8 + 1;
          } while ((ulong)bVar2 + 7 != lVar8);
          __dest = __dest + (ulong)bVar2 + 9;
        }
        goto LAB_001031f8;
      }
    }
    uVar5 = 0;
    do {
      __dest[uVar5] = param_1[uVar5];
      uVar5 = uVar5 + 1;
    } while (uVar7 != uVar5);
    __dest = __dest + uVar7;
    for (param_1 = param_1 + uVar7; param_1 < pbVar1; param_1 = param_1 + 3) {
      uVar7 = (ulong)*param_1;
      if (0x1f < uVar7) {
        param_1 = param_1 + 1;
        goto LAB_001032cc;
      }
      uVar7 = ~(uVar7 | (ulong)param_1[1] << 5);
      *__dest = __dest[uVar7];
      __dest[1] = __dest[uVar7 + 1];
      __dest[2] = __dest[uVar7 + 2];
      __dest[3] = param_1[2];
      __dest = __dest + 4;
    }
  } while( true );
}

