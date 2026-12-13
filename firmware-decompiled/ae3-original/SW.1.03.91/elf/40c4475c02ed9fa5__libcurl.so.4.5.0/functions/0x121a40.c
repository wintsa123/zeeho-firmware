// 功能：功能未能确认；可见对 curl_url_set、curl_url_get 的调用。
// rea decompile_all
// name: FUN_00121a40
// address: 0x121a40
// body: available
// range: 0x121a40-0x121c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00121a40(long param_1,long param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long local_8;
  
  local_8 = param_2;
  if (param_3 == 3) {
    if ((*(long *)(param_1 + 0x6d0) == -1) ||
       (*(long *)(param_1 + 0x6c8) < *(long *)(param_1 + 0x6d0))) {
      *(byte *)(param_1 + 0x1594) = *(byte *)(param_1 + 0x1594) | 2;
      *(long *)(param_1 + 0x6c8) = *(long *)(param_1 + 0x6c8) + 1;
      if (*(char *)(param_1 + 0xf22) < '\0') {
        if ((*(byte *)(param_1 + 0xf48) >> 1 & 1) != 0) {
          (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0xf30));
          *(undefined8 *)(param_1 + 0xf30) = 0;
          *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) & 0xfd;
        }
        lVar5 = (*(code *)PTR_strdup_00161b30)(*(undefined8 *)(param_1 + 0xf28));
        *(long *)(param_1 + 0xf30) = lVar5;
        if (lVar5 == 0) {
          return 0x1b;
        }
        *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) | 2;
      }
      goto LAB_00121b04;
    }
    bVar2 = true;
    param_3 = 1;
  }
  else {
LAB_00121b04:
    bVar2 = false;
  }
  cVar3 = FUN_0013e580(local_8,0,8);
  iVar4 = curl_url_set(*(undefined8 *)(param_1 + 0x1538),0,local_8,(ulong)(param_3 == 1) << 3);
  if (iVar4 != 0) {
    if (param_3 == 1) {
      local_8 = (*(code *)PTR_strdup_00161b30)(local_8);
      if (local_8 == 0) {
        return 0x1b;
      }
LAB_00121b74:
      *(long *)(param_1 + 0x1630) = local_8;
      if (bVar2) {
        FUN_00113d60(param_1,"Maximum (%ld) redirects followed",*(undefined8 *)(param_1 + 0x6d0));
        return 0x2f;
      }
      return 0;
    }
LAB_00121b50:
    uVar6 = FUN_00119360();
    return uVar6;
  }
  iVar4 = curl_url_get(*(undefined8 *)(param_1 + 0x1538),0,&local_8,0);
  if (iVar4 != 0) goto LAB_00121b50;
  if (param_3 == 1) goto LAB_00121b74;
  if (cVar3 != '\0') {
    *(byte *)(param_1 + 0x1594) = *(byte *)(param_1 + 0x1594) & 0xef;
  }
  if ((*(byte *)(param_1 + 0xf48) & 1) != 0) {
    (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0xf28));
  }
  *(long *)(param_1 + 0xf28) = local_8;
  *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) | 1;
  iVar4 = *(int *)(param_1 + 0x15e8);
  if (iVar4 == 0x12e) {
    if (2 < *(int *)(param_1 + 0xa30) - 2U) goto LAB_00121c28;
    uVar1 = *(uint *)(param_1 + 0x6d8) >> 1;
  }
  else if (iVar4 == 0x12f) {
    if (*(int *)(param_1 + 0xa30) == 1) goto LAB_00121c28;
    uVar1 = *(uint *)(param_1 + 0x6d8) >> 2;
  }
  else {
    if ((iVar4 != 0x12d) || (2 < *(int *)(param_1 + 0xa30) - 2U)) goto LAB_00121c28;
    uVar1 = *(uint *)(param_1 + 0x6d8);
  }
  if ((uVar1 & 1) == 0) {
    *(undefined4 *)(param_1 + 0xa30) = 1;
  }
LAB_00121c28:
  FUN_0010c258(param_1,10);
  FUN_0010c240(param_1);
  return 0;
}

