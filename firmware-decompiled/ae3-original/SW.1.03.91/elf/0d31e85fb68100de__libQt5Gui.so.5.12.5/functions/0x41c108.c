// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041c108
// address: 0x41c108
// body: available
// range: 0x41c108-0x41c2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c108(undefined8 param_1,long param_2,undefined8 param_3,ulong param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,byte param_8,byte param_9)

{
  uint uVar1;
  void *__src;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  void *__dest;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  uint local_84;
  uint local_80 [32];
  
  param_4 = param_4 & 0xffffffff;
  uVar5 = (&DAT_00470d2c)[param_4];
  uVar8 = FUN_003fd3e4(param_3,uVar5);
  iVar10 = 0;
  lVar11 = param_2 + param_4 * 0x110;
  __src = (void *)(param_2 + param_4 * 0x110 + 0x150);
  do {
    local_84 = 0x20;
    FUN_003fe250(param_3,uVar5,param_5,param_6,iVar10,&local_84,local_80);
    for (lVar12 = 0; (uint)lVar12 < local_84; lVar12 = lVar12 + 1) {
      if (local_80[lVar12] < uVar8) {
        uVar3 = *(uint *)(lVar11 + 0x140);
        uVar4 = *(uint *)(lVar11 + 0x144);
        uVar1 = uVar3 + 1;
        uVar7 = uVar4;
        if (uVar4 < uVar1) {
          for (; uVar7 <= uVar1; uVar7 = uVar7 + (uVar7 >> 1) + 8) {
          }
          if (*(void **)(lVar11 + 0x148) == __src) {
            __dest = calloc((ulong)uVar7,8);
            if (__dest == (void *)0x0) {
              return;
            }
            memcpy(__dest,__src,(ulong)uVar3 << 3);
          }
          else {
            if (uVar7 < uVar4) {
              return;
            }
            if (0x1ffffffe < uVar7) {
              return;
            }
            __dest = realloc(*(void **)(lVar11 + 0x148),(ulong)uVar7 << 3);
            if (__dest == (void *)0x0) {
              return;
            }
          }
          *(uint *)(lVar11 + 0x144) = uVar7;
          *(void **)(lVar11 + 0x148) = __dest;
        }
        lVar9 = *(long *)(lVar11 + 0x148);
        lVar6 = (ulong)uVar3 * 8;
        *(uint *)(lVar11 + 0x140) = uVar1;
        lVar2 = lVar9 + lVar6;
        if (lVar2 == 0) {
          return;
        }
        *(undefined4 *)(lVar2 + 4) = param_7;
        *(short *)(lVar9 + lVar6) = (short)local_80[lVar12];
        *(byte *)(lVar2 + 2) = *(byte *)(lVar2 + 2) & 0xfc | param_8 & 1 | (param_9 & 1) << 1;
      }
    }
    iVar10 = iVar10 + local_84;
    if (local_84 != 0x20) {
      return;
    }
  } while( true );
}

