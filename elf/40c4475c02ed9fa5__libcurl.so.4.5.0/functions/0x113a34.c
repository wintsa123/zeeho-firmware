// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00113a34
// address: 0x113a34
// body: available
// range: 0x113a34-0x113b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00113a34(long *param_1,int param_2,void *param_3,ulong param_4,size_t *param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  size_t sVar8;
  undefined4 local_4;
  
  local_4 = 0x38;
  lVar7 = *param_1;
  cVar4 = FUN_001262ec(*(undefined8 *)(lVar7 + 0xd8),1);
  if (cVar4 == '\0') {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)param_1[200] == 1;
  }
  iVar1 = *(int *)((long)param_1 + 0x25c);
  *param_5 = 0;
  bVar3 = iVar1 == param_2;
  if (bVar2) {
    sVar8 = param_1[0x93] - param_1[0x92];
    if (param_4 < sVar8) {
      sVar8 = param_4;
    }
    if (sVar8 != 0) {
      memcpy(param_3,(void *)(param_1[0x91] + param_1[0x92]),sVar8);
      param_1[0x92] = param_1[0x92] + sVar8;
      *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) & 0xbf;
      *param_5 = sVar8;
      return 0;
    }
    if (0x4000 < param_4) {
      param_4 = 0x4000;
    }
    pvVar5 = (void *)param_1[0x91];
    uVar6 = param_4;
  }
  else {
    uVar6 = *(ulong *)(lVar7 + 0xbc8);
    if (param_4 < uVar6) {
      uVar6 = param_4;
    }
    pvVar5 = param_3;
  }
  sVar8 = (*(code *)param_1[(long)(int)(uint)bVar3 + 0x4e])(param_1,bVar3,pvVar5,uVar6,&local_4);
  if ((long)sVar8 < 0) {
    return local_4;
  }
  if (bVar2) {
    memcpy(param_3,(void *)param_1[0x91],sVar8);
    param_1[0x92] = sVar8;
    param_1[0x93] = sVar8;
  }
  *param_5 = *param_5 + sVar8;
  return 0;
}

