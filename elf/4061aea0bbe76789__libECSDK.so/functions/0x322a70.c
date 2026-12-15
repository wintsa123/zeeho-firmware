// 功能：功能未能确认；可见对 memcpy、socket 的调用。
// rea decompile_all
// name: FUN_00322a70
// address: 0x322a70
// body: available
// range: 0x322a70-0x322be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00322a70(long *param_1,long param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int __domain;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  int __type;
  int local_90 [36];
  
  lVar6 = *param_1;
  piVar1 = local_90;
  if (param_3 != (int *)0x0) {
    piVar1 = param_3;
  }
  iVar3 = *(int *)((long)param_1 + 0xbc);
  __domain = *(int *)(param_2 + 4);
  *piVar1 = __domain;
  if (iVar3 == 3) {
    __type = 1;
    iVar3 = *(int *)(param_2 + 0xc);
    piVar1[1] = 1;
  }
  else {
    __type = 2;
    iVar3 = 0x11;
    piVar1[1] = 2;
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  piVar1[2] = iVar3;
  if (uVar2 < 0x81) {
    pvVar5 = *(void **)(param_2 + 0x20);
    piVar1[3] = uVar2;
    memcpy(piVar1 + 4,pvVar5,(ulong)uVar2);
    lVar4 = *(long *)(lVar6 + 0x738);
  }
  else {
    pvVar5 = *(void **)(param_2 + 0x20);
    piVar1[3] = 0x80;
    memcpy(piVar1 + 4,pvVar5,0x80);
    lVar4 = *(long *)(lVar6 + 0x738);
  }
  if (lVar4 == 0) {
    iVar3 = socket(__domain,__type,iVar3);
    *param_4 = iVar3;
  }
  else {
    FUN_00327468(lVar6,1);
    iVar3 = (**(code **)(lVar6 + 0x738))(*(undefined8 *)(lVar6 + 0x740),0,piVar1);
    *param_4 = iVar3;
    FUN_00327468(lVar6,0);
    iVar3 = *param_4;
  }
  if (iVar3 == -1) {
    return 7;
  }
  if (*(int *)((long)param_1 + 0xbc) == 5) {
    FUN_003298d0(iVar3,1);
    return 0;
  }
  return 0;
}

