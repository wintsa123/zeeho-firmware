// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00114f1c
// address: 0x114f1c
// body: available
// range: 0x114f1c-0x1150eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00114f1c(void *param_1,ulong param_2)

{
  undefined8 *__dest;
  long lVar1;
  undefined8 uVar2;
  undefined4 *__ptr;
  long lVar3;
  undefined8 local_40 [8];
  
  __ptr = (undefined4 *)FUN_0010ef94(0xac);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = 0x6a09e667;
    __ptr[1] = 0xbb67ae85;
    __ptr[2] = 0x3c6ef372;
    __ptr[3] = 0xa54ff53a;
    __ptr[4] = 0x510e527f;
    __ptr[5] = 0x9b05688c;
    __ptr[6] = 0x1f83d9ab;
    __ptr[7] = 0x5be0cd19;
    __ptr[8] = 0;
    __ptr[9] = 0;
    *(byte *)(__ptr + 10) = *(byte *)(__ptr + 10) & 0xfc;
    if (param_1 != (void *)0x0) {
      __dest = (undefined8 *)((long)__ptr + 0x69);
      local_40[0] = 0;
      local_40[1] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      local_40[4] = 0;
      local_40[5] = 0;
      local_40[6] = 0;
      local_40[7] = 0;
      *__dest = 0;
      *(undefined8 *)((long)__ptr + 0x71) = 0;
      *(undefined8 *)((long)__ptr + 0x79) = 0;
      *(undefined8 *)((long)__ptr + 0x81) = 0;
      *(undefined8 *)((long)__ptr + 0x89) = 0;
      *(undefined8 *)((long)__ptr + 0x91) = 0;
      *(undefined8 *)((long)__ptr + 0x99) = 0;
      *(undefined8 *)((long)__ptr + 0xa1) = 0;
      if (param_2 < 0x41) {
        memcpy(local_40,param_1,param_2);
        memcpy(__dest,param_1,param_2);
      }
      else {
        lVar3 = FUN_00114f1c(0,0);
        if (lVar3 == 0) {
          free(__ptr);
          return (undefined4 *)0x0;
        }
        FUN_00114bcc(lVar3,param_1,param_2);
        FUN_00114cf8(lVar3);
        local_40[0] = *(undefined8 *)(lVar3 + 0x29);
        local_40[1] = *(undefined8 *)(lVar3 + 0x31);
        local_40[2] = *(undefined8 *)(lVar3 + 0x39);
        local_40[3] = *(undefined8 *)(lVar3 + 0x41);
        uVar2 = *(undefined8 *)(lVar3 + 0x31);
        *__dest = *(undefined8 *)(lVar3 + 0x29);
        *(undefined8 *)((long)__ptr + 0x71) = uVar2;
        uVar2 = *(undefined8 *)(lVar3 + 0x41);
        *(undefined8 *)((long)__ptr + 0x79) = *(undefined8 *)(lVar3 + 0x39);
        *(undefined8 *)((long)__ptr + 0x81) = uVar2;
        FUN_00114ba4(lVar3);
      }
      lVar3 = 0;
      do {
        *(byte *)((long)local_40 + lVar3) = *(byte *)((long)local_40 + lVar3) ^ 0x36;
        lVar1 = lVar3 + 1;
        *(byte *)((long)__ptr + lVar3 + 0x69) = *(byte *)((long)__ptr + lVar3 + 0x69) ^ 0x5c;
        lVar3 = lVar1;
      } while (lVar1 != 0x40);
      *(byte *)(__ptr + 10) = *(byte *)(__ptr + 10) | 2;
      FUN_00114bcc(__ptr,local_40);
      lVar3 = 0;
      do {
        *(undefined1 *)((long)local_40 + lVar3) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x40);
    }
  }
  return __ptr;
}

