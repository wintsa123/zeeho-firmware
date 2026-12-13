// 功能：功能未能确认；可见对 strcmp、strlen 的调用。
// rea decompile_all
// name: FUN_001e8240
// address: 0x1e8240
// body: available
// range: 0x1e8240-0x1e8487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001e8240(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *pcVar8;
  code *pcVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  undefined4 auStack_253 [128];
  
  puVar11 = *(undefined8 **)(param_1 + 0x20);
  if (puVar11 == (undefined8 *)0x0) {
    puVar1 = DAT_0024b708;
    if (DAT_0024b708 == (undefined *)0x0) {
      puVar1 = &DAT_0024b6f8;
    }
    puVar11 = *(undefined8 **)(puVar1 + 8);
    if (*(undefined8 **)(puVar1 + 8) != (undefined8 *)0x0) {
      while (iVar4 = strcmp((char *)*puVar11,(char *)(param_1 + 0x30)), iVar4 != 0) {
        if ((undefined8 *)puVar11[2] == (undefined8 *)0x0) {
          plVar12 = puVar11 + 2;
          goto LAB_001e83ac;
        }
        puVar11 = (undefined8 *)puVar11[2];
      }
      lVar10 = puVar11[1];
      *(undefined8 **)(param_1 + 0x20) = puVar11;
      goto joined_r0x001e82d8;
    }
    plVar12 = (long *)(puVar1 + 8);
LAB_001e83ac:
    puVar11 = malloc(0x18);
    *plVar12 = (long)puVar11;
    if (puVar11 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x20) = 0;
      return 0xffffffff;
    }
    *puVar11 = (char *)(param_1 + 0x30);
    puVar11[1] = 0;
    *(undefined8 *)(*plVar12 + 0x10) = 0;
    puVar11 = (undefined8 *)*plVar12;
    *(undefined8 **)(param_1 + 0x20) = puVar11;
    if (puVar11 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
  }
  lVar10 = puVar11[1];
joined_r0x001e82d8:
  if (lVar10 != 0) {
    return 0;
  }
  pcVar8 = (char *)(param_1 + 0x30);
  sVar5 = strlen(pcVar8);
  lVar3 = -(sVar5 + 0x1c & 0xfffffffffffffff0);
  puVar1 = PTR_00246e40;
  lVar10 = tpidr_el0;
  *(char (*) [8])((long)auStack_253 + lVar3 + 0x203) = (char  [8])0x5f73736e62696c;
  uVar2 = *(undefined4 *)(puVar1 + lVar10);
  pcVar6 = stpcpy((char *)((long)auStack_253 + lVar3 + 0x20a),pcVar8);
  builtin_strncpy(pcVar6,".so.2",6);
  uVar7 = __libc_dlopen_mode((long)auStack_253 + lVar3 + 0x203,0x80000001);
  lVar13 = *(long *)(param_1 + 0x20);
  puVar11[1] = uVar7;
  if (*(long *)(lVar13 + 8) == 0) {
    *(undefined4 *)(puVar1 + lVar10) = uVar2;
    *(undefined8 *)(lVar13 + 8) = 0xffffffffffffffff;
  }
  else if (DAT_0024b710 != '\0') {
    sVar5 = strlen(pcVar8);
    lVar10 = -(sVar5 + 0x1a & 0xfffffffffffffff0);
    *(undefined4 *)((long)auStack_253 + lVar10 + lVar3 + 0x203) = 0x73736e5f;
    *(undefined4 *)((long)auStack_253 + lVar10 + lVar3 + 0x204) = 0x5f73736e;
    pcVar8 = stpcpy((char *)((long)auStack_253 + lVar10 + lVar3 + 0x208),pcVar8);
    builtin_strncpy(pcVar8,"_init",6);
    pcVar9 = (code *)__libc_dlsym(*(undefined8 *)(lVar13 + 8),
                                  (long)auStack_253 + lVar10 + lVar3 + 0x203);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(DAT_0024b718 ^ ___pointer_chk_guard);
    }
  }
  return 0;
}

