// 功能：功能未能确认；可见将 1 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_004819b8
// address: 0x4819b8
// body: available
// range: 0x4819b8-0x481bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x481b90 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004819b8(long *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *__ptr;
  long lVar3;
  code *pcVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  byte local_30 [8];
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  lVar6 = param_1[1];
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  FUN_004161dc(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state REKEYNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  lVar3 = *param_1;
  iVar1 = *(int *)(lVar3 + 100);
  *(undefined4 *)(param_1 + 4) = 1;
  uVar2 = (int)param_1[8] + 1;
  *(uint *)(param_1 + 8) = uVar2;
  if (((iVar1 != 0) && (1 < uVar2)) || (*(uint *)(lVar3 + 0x5c) < uVar2)) {
    return;
  }
  if ((int)param_1[0x5c] == 1) {
    *(undefined4 *)((long)param_1 + 0x29c) = 0;
  }
  iVar1 = *(int *)(lVar6 + 0x48);
  local_28 = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  if (iVar1 == 2) {
    pcVar4 = *(code **)(*(long *)(lVar3 + 0xa0) + 0x48);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(*(undefined8 *)(lVar3 + 0xa8),0,*(undefined4 *)(lVar6 + 0x1c),&local_28);
    }
  }
  FUN_00480880(*param_1,param_1 + 2,0,"sending 1/2 msg of Group Key Handshake");
  if ((*(int *)(*param_1 + 0x88) == 0) && ((int)param_1[0x5d] != 0x8000)) {
    uVar2 = *(int *)(lVar6 + 0x1c) - 1;
    puVar5 = (undefined1 *)
             (lVar6 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5) + 0x6c);
  }
  else {
    iVar1 = FUN_00488158(auStack_20,(long)*(int *)(lVar6 + 0x18));
    if (iVar1 < 0) {
      return;
    }
    puVar5 = auStack_20;
  }
  iVar1 = *(int *)(lVar6 + 0x18);
  if ((int)param_1[0x5c] == 2) {
    __ptr = malloc((long)(iVar1 + 8));
    if (__ptr == (undefined1 *)0x0) {
      return;
    }
    local_30[1] = 0;
    local_30[0] = (byte)*(undefined4 *)(lVar6 + 0x1c) & 3;
    lVar3 = FUN_00484810(__ptr,0xfac01,local_30,2,puVar5,(long)iVar1);
    lVar3 = lVar3 - (long)__ptr;
    puVar5 = __ptr;
  }
  else {
    lVar3 = (long)iVar1;
    __ptr = (undefined1 *)0x0;
  }
  lVar7 = *param_1;
  iVar1 = FUN_00424e84((int)param_1[0x5d],*(undefined4 *)((long)param_1 + 0x104));
  uVar2 = 0x280;
  if (iVar1 != 0) {
    uVar2 = 0x380;
  }
  FUN_004818ac(lVar7,param_1,uVar2 | (uint)((int)param_1[0x47] == 0) << 6,&local_28,0,puVar5,lVar3,
               *(undefined4 *)(lVar6 + 0x1c),1);
  free(__ptr);
  return;
}

