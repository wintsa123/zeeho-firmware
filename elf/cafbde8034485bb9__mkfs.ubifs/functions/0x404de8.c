// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00404de8
// address: 0x404de8
// body: available
// range: 0x404de8-0x404f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404eac to 0x401ca0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404de8(ulong param_1,char *param_2,ulong param_3,byte param_4)

{
  undefined8 *puVar1;
  size_t __n;
  char *pcVar2;
  undefined8 uVar3;
  undefined4 local_8;
  uint uStack_4;
  
  puVar1 = DAT_0041e2c0;
  if (2 < DAT_0041e380) {
    printf("mkfs.ubifs: %s: %s ino %lu type %u dir ino %lu\n","add_dent_node",param_2,param_3,
           (uint)param_4,param_1);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  __n = strlen(param_2);
  *(undefined1 *)((long)puVar1 + 0x14) = 2;
  uStack_4 = (*DAT_0041e400)(param_2,__n & 0xffffffff);
  if ((uStack_4 & 0xe0000000) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!(hash & ~UBIFS_S_KEY_HASH_MASK)","ubifs-utils/mkfs.ubifs/key.h",0x76,
                  "dent_key_init");
  }
  uStack_4 = uStack_4 | 0x40000000;
  local_8 = (undefined4)param_1;
  FUN_00402e30(&local_8,puVar1 + 3);
  puVar1[5] = param_3;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(byte *)((long)puVar1 + 0x31) = param_4;
  *(short *)((long)puVar1 + 0x32) = (short)__n;
  memcpy(puVar1 + 7,param_2,__n);
  *(undefined1 *)((long)puVar1 + __n + 0x38) = 0;
  pcVar2 = strdup(param_2);
  if (pcVar2 == (char *)0x0) {
    fputs("Error: cannot allocate memory\n",stderr);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_004044b0(&local_8,pcVar2,puVar1,(int)__n + 0x39);
  }
  return uVar3;
}

