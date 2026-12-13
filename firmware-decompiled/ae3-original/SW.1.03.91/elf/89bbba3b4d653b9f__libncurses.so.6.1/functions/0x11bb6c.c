// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: _nc_makenew_sp
// address: 0x11bb6c
// body: available
// range: 0x11bb6c-0x11bd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
_nc_makenew_sp(long param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  bool bVar5;
  undefined8 *__ptr;
  void *pvVar6;
  undefined2 *puVar7;
  
  if ((((param_1 != 0) && (param_2 == (short)param_2)) && (0 < param_2)) &&
     ((param_3 == (short)param_3 && (0 < param_3)))) {
    uVar4 = (ushort)param_6;
    __ptr = calloc(1,0x68);
    if (__ptr != (undefined8 *)0x0) {
      pvVar6 = calloc((long)param_2,0x10);
      __ptr[7] = pvVar6;
      if (pvVar6 != (void *)0x0) {
        sVar2 = (short)param_2 + -1;
        sVar3 = (short)param_3 + -1;
        *(undefined4 *)(__ptr + 2) = 0;
        uVar1 = *(undefined2 *)(param_1 + 0x7a);
        *(short *)((long)__ptr + 0x14) = sVar2;
        *(short *)((long)__ptr + 0x16) = sVar3;
        *(short *)(__ptr + 3) = (short)param_4;
        *(short *)((long)__ptr + 0x1a) = (short)param_5;
        *(ushort *)((long)__ptr + 0x1c) = uVar4;
        *(undefined2 *)((long)__ptr + 100) = uVar1;
        __ptr[4] = 0x2000000000;
        if (((param_6 >> 4 & 1) == 0) && (*(short *)(param_1 + 0x74) == param_2)) {
          bVar5 = *(short *)(param_1 + 0x76) == param_3;
        }
        else {
          bVar5 = false;
        }
        *(bool *)((long)__ptr + 0x29) = bVar5;
        *(undefined1 *)((long)__ptr + 0x2a) = 0;
        *(undefined1 *)((long)__ptr + 0x2b) = 0;
        *(undefined1 *)((long)__ptr + 0x2c) = 0;
        *(undefined1 *)((long)__ptr + 0x2d) = 1;
        *(undefined1 *)((long)__ptr + 0x2e) = 0;
        *(undefined1 *)((long)__ptr + 0x2f) = 0;
        *(undefined1 *)(__ptr + 6) = 0;
        *(undefined4 *)((long)__ptr + 0x34) = 0xffffffff;
        *(undefined8 *)((long)__ptr + 0x44) = 0xffffffffffffffff;
        *(undefined2 *)(__ptr + 8) = 0;
        *(short *)((long)__ptr + 0x42) = sVar2;
        __ptr[10] = 0;
        __ptr[0xb] = 0xffffffffffffffff;
        *(undefined4 *)(__ptr + 0xc) = 0xffffffff;
        for (puVar7 = (undefined2 *)((long)pvVar6 + 8);
            (undefined2 *)((long)pvVar6 + (long)param_2 * 0x10 + 8) != puVar7; puVar7 = puVar7 + 8)
        {
          *puVar7 = 0;
          puVar7[1] = sVar3;
        }
        if (((param_6 & 0x10) == 0) && (param_3 + param_5 == (int)*(short *)(param_1 + 0x76))) {
          *(ushort *)((long)__ptr + 0x1c) = uVar4 | 2;
          sVar2 = *(short *)(param_1 + 0x74);
          if ((param_5 == 0) && ((param_2 == sVar2 && (param_4 == 0)))) {
            *(ushort *)((long)__ptr + 0x1c) = uVar4 | 6;
          }
          if (param_2 + param_4 == (int)sVar2) {
            *(ushort *)((long)__ptr + 0x1c) = *(ushort *)((long)__ptr + 0x1c) | 8;
          }
        }
        *__ptr = _DAT_0014b348;
        __ptr[1] = param_1;
        _DAT_0014b348 = __ptr;
        return __ptr + 2;
      }
      free(__ptr);
    }
  }
  return (undefined8 *)0x0;
}

