// 功能：功能未能确认；可见对 memcmp、imux_log 的调用。
// rea decompile_all
// name: sysconf_udid_for_macaddr
// address: 0x1b6a08
// body: available
// range: 0x1b6a08-0x1b6c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* sysconf_udid_for_macaddr(std::__cxx11::string) */

long * sysconf_udid_for_macaddr(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  code *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  void *__s2;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (DAT_0035e640 == 0) {
    FUN_001b5f20();
  }
  puVar4 = DAT_0035e628;
  __s2 = (void *)*param_2;
  if (DAT_0035e628 == (undefined4 *)0x0) goto LAB_001b6be8;
  uVar7 = param_2[1];
  puVar9 = DAT_0035e628;
  puVar10 = &DAT_0035e620;
  do {
    while( true ) {
      puVar11 = puVar9;
      uVar8 = *(ulong *)(puVar11 + 10);
      sVar2 = uVar8;
      if (uVar7 < uVar8) {
        sVar2 = uVar7;
      }
      if (sVar2 != 0) break;
LAB_001b6a88:
      uVar6 = uVar8 - uVar7;
      if (0x7fffffff < (long)uVar6) goto LAB_001b6bcc;
      if (-0x80000001 < (long)uVar6) goto LAB_001b6a9c;
LAB_001b6aa0:
      puVar1 = (undefined8 *)(puVar11 + 6);
      puVar9 = (undefined4 *)*puVar1;
      puVar11 = puVar10;
      if ((undefined4 *)*puVar1 == (undefined4 *)0x0) goto LAB_001b6aa8;
    }
    uVar5 = memcmp(*(void **)(puVar11 + 8),__s2,sVar2);
    uVar6 = (ulong)uVar5;
    if (uVar5 == 0) goto LAB_001b6a88;
LAB_001b6a9c:
    if ((int)uVar6 < 0) goto LAB_001b6aa0;
LAB_001b6bcc:
    puVar9 = *(undefined4 **)(puVar11 + 4);
    puVar10 = puVar11;
  } while (*(undefined4 **)(puVar11 + 4) != (undefined4 *)0x0);
LAB_001b6aa8:
  if (puVar11 == &DAT_0035e620) goto LAB_001b6be8;
  uVar8 = *(ulong *)(puVar11 + 10);
  sVar2 = uVar7;
  if (uVar8 < uVar7) {
    sVar2 = uVar8;
  }
  if (sVar2 == 0) {
joined_r0x001b6c60:
    uVar6 = uVar7 - uVar8;
    if ((long)uVar6 < 0x80000000) {
      if ((long)uVar6 < -0x80000000) goto LAB_001b6be8;
      goto LAB_001b6ae4;
    }
  }
  else {
    uVar5 = memcmp(__s2,*(void **)(puVar11 + 8),sVar2);
    uVar6 = (ulong)uVar5;
    if (uVar5 == 0) goto joined_r0x001b6c60;
LAB_001b6ae4:
    if ((int)uVar6 < 0) {
LAB_001b6be8:
      imux_log(6,"macaddr=%s is not paired",__s2);
      *param_1 = (long)(param_1 + 2);
      FUN_001b4ea8(param_1,"");
      return param_1;
    }
  }
  puVar9 = &DAT_0035e620;
  do {
    while( true ) {
      puVar10 = puVar4;
      uVar8 = *(ulong *)(puVar10 + 10);
      sVar2 = uVar7;
      if (uVar8 < uVar7) {
        sVar2 = uVar8;
      }
      if (sVar2 != 0) break;
LAB_001b6b18:
      uVar6 = uVar8 - uVar7;
      if (0x7fffffff < (long)uVar6) goto LAB_001b6c34;
      if (-0x80000001 < (long)uVar6) goto LAB_001b6b2c;
LAB_001b6b30:
      puVar1 = (undefined8 *)(puVar10 + 6);
      puVar4 = (undefined4 *)*puVar1;
      puVar10 = puVar9;
      if ((undefined4 *)*puVar1 == (undefined4 *)0x0) goto LAB_001b6b38;
    }
    uVar5 = memcmp(*(void **)(puVar10 + 8),__s2,sVar2);
    uVar6 = (ulong)uVar5;
    if (uVar5 == 0) goto LAB_001b6b18;
LAB_001b6b2c:
    if ((int)uVar6 < 0) goto LAB_001b6b30;
LAB_001b6c34:
    puVar4 = *(undefined4 **)(puVar10 + 4);
    puVar9 = puVar10;
  } while (*(undefined4 **)(puVar10 + 4) != (undefined4 *)0x0);
LAB_001b6b38:
  if (puVar10 == &DAT_0035e620) goto LAB_001b6c70;
  uVar8 = *(ulong *)(puVar10 + 10);
  sVar2 = uVar7;
  if (uVar8 < uVar7) {
    sVar2 = uVar8;
  }
  if (sVar2 == 0) {
LAB_001b6b68:
    uVar6 = uVar7 - uVar8;
    if (0x7fffffff < (long)uVar6) goto LAB_001b6b88;
    if ((long)uVar6 < -0x80000000) goto LAB_001b6c70;
  }
  else {
    uVar5 = memcmp(__s2,*(void **)(puVar10 + 8),sVar2);
    uVar6 = (ulong)uVar5;
    if (uVar5 == 0) goto LAB_001b6b68;
  }
  if ((int)uVar6 < 0) {
LAB_001b6c70:
    std::__throw_out_of_range("map::at");
                    /* WARNING: Does not return */
    pcVar3 = (code *)UndefinedInstructionException(0,0x1b6c7c);
    (*pcVar3)();
  }
LAB_001b6b88:
  *param_1 = (long)(param_1 + 2);
  FUN_001b4ea8(param_1,*(long *)(puVar10 + 0x10),
               *(long *)(puVar10 + 0x10) + *(long *)(puVar10 + 0x12));
  return param_1;
}

