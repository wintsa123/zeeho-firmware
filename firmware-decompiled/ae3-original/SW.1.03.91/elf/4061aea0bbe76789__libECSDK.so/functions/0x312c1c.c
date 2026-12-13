// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_00312c1c
// address: 0x312c1c
// body: available
// range: 0x312c1c-0x312c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00312c1c(long param_1)

{
  int __errnum;
  undefined8 uVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  ulong uVar5;
  char *pcStack_a8;
  ulong uStack_a0;
  undefined8 auStack_98 [2];
  char *pcStack_88;
  size_t sStack_80;
  undefined8 auStack_78 [2];
  char acStack_68 [100];
  undefined1 uStack_4;
  
  piVar2 = __errno_location();
  __errnum = *piVar2;
  pcVar3 = strerror(__errnum);
  strncpy(acStack_68,pcVar3,100);
  pcStack_a8 = (char *)auStack_98;
  uStack_4 = 0;
  sVar4 = strlen(acStack_68);
  FUN_0030b5f0(&pcStack_a8,acStack_68,acStack_68 + sVar4);
  if ((int)uStack_a0 < 1) goto LAB_00312d44;
  if (*pcStack_a8 != '\n' && *pcStack_a8 != '\r') {
    uVar5 = 1;
    while ((int)uVar5 < (int)uStack_a0) {
      if (pcStack_a8[uVar5] == '\n' || pcStack_a8[uVar5] == '\r') {
        if (uVar5 < uStack_a0) {
          uStack_a0 = uVar5;
        }
        pcVar3 = pcStack_a8 + uStack_a0;
        goto LAB_00312cd4;
      }
      uVar5 = uVar5 + 1;
    }
    goto LAB_00312d44;
  }
  pcVar3 = pcStack_a8;
LAB_00312cd4:
  pcStack_88 = (char *)auStack_78;
  FUN_0030b5f0(&pcStack_88,pcStack_a8,pcVar3);
  uVar1 = auStack_98[0];
  pcVar3 = pcStack_a8;
  if (pcStack_88 == (char *)auStack_78) {
    uStack_a0 = sStack_80;
    if (sStack_80 != 0) {
      if (sStack_80 == 1) {
        *pcStack_a8 = (char)auStack_78[0];
        uStack_a0 = sStack_80;
      }
      else {
        memcpy(pcStack_a8,pcStack_88,sStack_80);
        uStack_a0 = sStack_80;
      }
    }
    pcStack_a8[uStack_a0] = '\0';
  }
  else {
    if (pcStack_a8 != (char *)auStack_98) {
      pcStack_a8 = pcStack_88;
      uStack_a0 = sStack_80;
      auStack_98[0] = auStack_78[0];
      if (pcVar3 != (char *)0x0) {
        pcStack_88 = pcVar3;
        auStack_78[0] = uVar1;
        goto LAB_00312d24;
      }
    }
    auStack_98[0] = auStack_78[0];
    uStack_a0 = sStack_80;
    pcStack_a8 = pcStack_88;
    pcStack_88 = (char *)auStack_78;
  }
LAB_00312d24:
  sStack_80 = 0;
  *pcStack_88 = '\0';
  if (pcStack_88 != (char *)auStack_78) {
    operator_delete(pcStack_88);
  }
LAB_00312d44:
  ECSDK_MARKUP::x_AddResult(param_1 + 0x30,"file_error",pcStack_a8,0x44,__errnum,0xffffffff);
  if (pcStack_a8 != (char *)auStack_98) {
    operator_delete(pcStack_a8);
  }
  return 0;
}

