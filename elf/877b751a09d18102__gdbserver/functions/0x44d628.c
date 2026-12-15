// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_0044d628
// address: 0x44d628
// body: available
// range: 0x44d628-0x44d6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044d628(char *param_1)

{
  char *__dest;
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  size_t sVar6;
  size_t sVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_e0 [8];
  undefined8 auStack_d8 [3];
  undefined8 auStack_c0 [6];
  undefined1 auStack_90 [8];
  size_t asStack_88 [3];
  undefined8 auStack_70 [6];
  char *local_8;
  
  piVar5 = __errno_location();
  local_8 = strerror(*piVar5);
  if (local_8 == (char *)0x0) {
    local_8 = "unknown error";
  }
  sVar6 = strlen(local_8);
  sVar7 = strlen(param_1);
  lVar3 = -(sVar6 + sVar7 + 0x21 & 0xfffffffffffffff0);
  __dest = (char *)((long)auStack_70 + lVar3 + 0x30);
  strcpy(__dest,param_1);
  sVar7 = strlen(__dest);
  pcVar1 = __dest + sVar7;
  pcVar1[0] = ':';
  pcVar1[1] = ' ';
  pcVar1[2] = '\0';
  strcat(__dest,local_8);
  auVar10 = FUN_0040d4f4(&DAT_0048cab0,__dest);
  puVar8 = auVar10._8_8_;
  *(undefined8 **)(auStack_90 + lVar3) = auStack_70 + 6;
  *(code **)((long)asStack_88 + lVar3) = FUN_0044d6fc;
  *(size_t *)((long)asStack_88 + lVar3 + 8) = sVar6;
  *(long *)((long)auStack_70 + lVar3 + 0x28) = auVar10._0_8_;
  uVar2 = puVar8[1];
  *(undefined8 *)((long)auStack_70 + lVar3) = *puVar8;
  *(undefined8 *)((long)auStack_70 + lVar3 + 8) = uVar2;
  uVar2 = puVar8[3];
  *(undefined8 *)((long)auStack_70 + lVar3 + 0x10) = puVar8[2];
  *(undefined8 *)((long)auStack_70 + lVar3 + 0x18) = uVar2;
  auVar10 = FUN_0040bd28(1,*(undefined8 *)((long)auStack_70 + lVar3 + 0x28),(long)auStack_70 + lVar3
                        );
  puVar9 = auVar10._8_8_;
  *(undefined1 **)(auStack_e0 + lVar3) = auStack_90 + lVar3;
  *(code **)((long)auStack_d8 + lVar3) = FUN_0044d73c;
  *(undefined8 **)((long)auStack_d8 + lVar3 + 8) = puVar8;
  *(long *)((long)auStack_c0 + lVar3 + 0x28) = auVar10._0_8_;
  fwrite("gdbserver: ",1,0xb,stderr);
  uVar2 = puVar9[1];
  *(undefined8 *)((long)auStack_c0 + lVar3) = *puVar9;
  *(undefined8 *)((long)auStack_c0 + lVar3 + 8) = uVar2;
  uVar2 = puVar9[3];
  *(undefined8 *)((long)auStack_c0 + lVar3 + 0x10) = puVar9[2];
  *(undefined8 *)((long)auStack_c0 + lVar3 + 0x18) = uVar2;
  vfprintf(stderr,*(char **)((long)auStack_c0 + lVar3 + 0x28),
           (__gnuc_va_list)((long)auStack_c0 + lVar3));
  iVar4 = fputc(10,stderr);
  return iVar4;
}

