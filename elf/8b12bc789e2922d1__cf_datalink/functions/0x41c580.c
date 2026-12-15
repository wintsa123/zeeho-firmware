// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0041c580
// address: 0x41c580
// body: available
// range: 0x41c580-0x41c703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41c6cc to 0x41c518 FUN_0041c518 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c580(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  size_t __n;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  void *__s1;
  
  pvVar2 = operator_new(0x60);
  *(long *)((long)pvVar2 + 0x20) = (long)pvVar2 + 0x30;
  if ((long *)*param_2 == param_2 + 2) {
    lVar4 = param_2[3];
    *(long *)((long)pvVar2 + 0x30) = param_2[2];
    *(long *)((long)pvVar2 + 0x38) = lVar4;
  }
  else {
    lVar4 = param_2[2];
    *(long **)((long)pvVar2 + 0x20) = (long *)*param_2;
    *(long *)((long)pvVar2 + 0x30) = lVar4;
  }
  lVar4 = param_2[1];
  *param_2 = (long)(param_2 + 2);
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(long *)((long)pvVar2 + 0x28) = lVar4;
  *(long *)((long)pvVar2 + 0x40) = (long)pvVar2 + 0x50;
  plVar3 = param_3 + 2;
  if ((long *)*param_3 == plVar3) {
    lVar4 = param_3[2];
    lVar6 = param_3[3];
    *(undefined1 *)(param_3 + 2) = 0;
    lVar7 = *(long *)(param_1 + 0x10);
    *(long *)((long)pvVar2 + 0x48) = param_3[1];
    *(long *)((long)pvVar2 + 0x50) = lVar4;
    *(long *)((long)pvVar2 + 0x58) = lVar6;
    *param_3 = (long)plVar3;
    param_3[1] = 0;
  }
  else {
    lVar4 = param_3[2];
    *(undefined1 *)(param_3 + 2) = 0;
    *(long *)((long)pvVar2 + 0x40) = *param_3;
    lVar7 = *(long *)(param_1 + 0x10);
    *(long *)((long)pvVar2 + 0x48) = param_3[1];
    *(long *)((long)pvVar2 + 0x50) = lVar4;
    *param_3 = (long)plVar3;
    param_3[1] = 0;
  }
  if (lVar7 == 0) {
    lVar4 = param_1 + 8;
  }
  else {
    uVar8 = *(ulong *)((long)pvVar2 + 0x28);
    uVar5 = *(ulong *)(lVar7 + 0x28);
    __s1 = *(void **)((long)pvVar2 + 0x20);
    __n = uVar8;
    if (uVar5 < uVar8) {
      __n = uVar5;
    }
    if (__n == 0) goto LAB_0041c680;
LAB_0041c650:
    iVar1 = memcmp(__s1,*(void **)(lVar7 + 0x20),__n);
    if (iVar1 == 0) goto LAB_0041c680;
LAB_0041c65c:
    lVar4 = lVar7;
    if (iVar1 < 0) goto LAB_0041c698;
    while (lVar7 = *(long *)(lVar4 + 0x18), lVar7 != 0) {
      while( true ) {
        uVar5 = *(ulong *)(lVar7 + 0x28);
        __n = uVar8;
        if (uVar5 < uVar8) {
          __n = uVar5;
        }
        if (__n != 0) goto LAB_0041c650;
LAB_0041c680:
        lVar6 = uVar8 - uVar5;
        iVar1 = (int)lVar6;
        lVar4 = lVar7;
        if (0x7fffffff < lVar6) break;
        if (-0x80000001 < lVar6) goto LAB_0041c65c;
LAB_0041c698:
        lVar7 = *(long *)(lVar4 + 0x10);
        if (lVar7 == 0) goto LAB_0041c6ac;
      }
    }
  }
LAB_0041c6ac:
  FUN_0041c518(param_1,0,lVar4,pvVar2);
  return;
}

