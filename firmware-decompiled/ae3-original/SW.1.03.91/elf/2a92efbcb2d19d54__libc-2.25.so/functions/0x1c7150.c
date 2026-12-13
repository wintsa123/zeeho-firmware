// 功能：功能未能确认；检查 uVar3 与掩码 0xfffffffffffffffe 按位与的结果是否为零。
// rea decompile_all
// name: tsearch
// address: 0x1c7150
// body: available
// range: 0x1c7150-0x1c7333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * tsearch(void *__key,void **__rootp,__compar_fn_t __compar)

{
  void **ppvVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void **ppvVar5;
  void **ppvVar6;
  int iVar7;
  int iVar8;
  
  if (__rootp != (void **)0x0) {
    puVar4 = (undefined8 *)((ulong)*__rootp & 0xfffffffffffffffe);
    if (puVar4 == (undefined8 *)0x0) {
      iVar8 = 0;
      ppvVar5 = (void **)0x0;
    }
    else {
      puVar4[1] = puVar4[1] & 0xfffffffffffffffe;
      ppvVar1 = __rootp;
      __rootp = (void **)0x0;
      ppvVar6 = (void **)0x0;
      iVar2 = 0;
      iVar7 = 0;
      while (iVar8 = iVar2, ppvVar5 = __rootp, __rootp = ppvVar1, ppvVar1 = (void **)(puVar4 + 2),
            puVar4 != (undefined8 *)0x0) {
        iVar2 = (*__compar)(__key,(void *)*puVar4);
        if (iVar2 == 0) {
          return puVar4;
        }
        FUN_001c6fd8(*__rootp,ppvVar5,ppvVar6,iVar8,iVar7,0);
        if (iVar2 < 0) {
          uVar3 = puVar4[1];
          ppvVar1 = (void **)(puVar4 + 1);
        }
        else {
          uVar3 = puVar4[2];
        }
        if ((uVar3 & 0xfffffffffffffffe) == 0) {
          puVar4 = malloc(0x18);
          goto joined_r0x001c7240;
        }
        puVar4 = (undefined8 *)((ulong)*ppvVar1 & 0xfffffffffffffffe);
        ppvVar6 = ppvVar5;
        iVar7 = iVar8;
      }
    }
    puVar4 = malloc(0x18);
    ppvVar1 = __rootp;
    iVar2 = iVar8;
joined_r0x001c7240:
    if (puVar4 != (undefined8 *)0x0) {
      *ppvVar1 = (void *)((ulong)puVar4 | (ulong)*ppvVar1 & 1);
      *puVar4 = __key;
      puVar4[1] = 1;
      puVar4[2] = 0;
      if (ppvVar1 == __rootp) {
        return puVar4;
      }
      FUN_001c6fd8(*ppvVar1,__rootp,ppvVar5,iVar2,iVar8);
      return puVar4;
    }
  }
  return (void *)0x0;
}

