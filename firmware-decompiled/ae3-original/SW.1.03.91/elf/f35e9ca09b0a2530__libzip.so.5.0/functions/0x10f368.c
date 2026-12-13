// 功能：功能未能确认；可见对 zip_error_set、PKCS5_PBKDF2_HMAC_SHA1 的调用。
// rea decompile_all
// name: FUN_0010f368
// address: 0x10f368
// body: available
// range: 0x10f368-0x10f4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0010f368(char *param_1,long param_2,uchar *param_3,uint param_4,undefined2 *param_5,
                   undefined8 param_6)

{
  uint uVar1;
  int iVar2;
  long *__ptr;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  uchar auStack_48 [72];
  
  uVar4 = (param_4 & 0xffff) - 0x101 & 0xffff;
  if (uVar4 < 3) {
    uVar5 = (ulong)*(ushort *)(&DAT_00110546 + (ulong)uVar4 * 2);
  }
  else {
    uVar5 = 0;
  }
  uVar4 = (uint)uVar5;
  if ((uVar4 == 0 || param_3 == (uchar *)0x0) || (param_1 == (char *)0x0 || param_2 == 0)) {
    zip_error_set(param_6,0x12,0);
  }
  else {
    uVar1 = uVar4 >> 3;
    __ptr = malloc(0x38);
    if (__ptr == (long *)0x0) {
      zip_error_set(param_6,0xe,0);
      return (long *)0x0;
    }
    __ptr[2] = 0;
    __ptr[3] = 0;
    *(undefined4 *)(__ptr + 6) = 0x10;
    iVar2 = PKCS5_PBKDF2_HMAC_SHA1
                      (param_1,(int)param_2,param_3,uVar4 >> 4,1000,(uVar1 + 1) * 2,auStack_48);
    if (iVar2 != 0) {
      lVar3 = FUN_0010f14c(auStack_48,uVar5,param_6);
      *__ptr = lVar3;
      if (lVar3 != 0) {
        lVar3 = FUN_0010f1bc(auStack_48 + uVar1,(ulong)uVar1,param_6);
        __ptr[1] = lVar3;
        if (lVar3 != 0) {
          if (param_5 == (undefined2 *)0x0) {
            return __ptr;
          }
          *param_5 = *(undefined2 *)(auStack_48 + (uVar5 >> 2));
          return __ptr;
        }
        FUN_0010f1b0(*__ptr);
      }
    }
    free(__ptr);
  }
  return (long *)0x0;
}

