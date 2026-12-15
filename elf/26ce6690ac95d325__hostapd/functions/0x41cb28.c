// 功能：功能未能确认；可见将 1 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0041cb28
// address: 0x41cb28
// body: available
// range: 0x41cb28-0x41cd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41cd14 to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041cb28(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined1 *__ptr;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  byte local_30 [8];
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  lVar7 = param_1[1];
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  FUN_00427ff0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state REKEYNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  *(undefined4 *)(param_1 + 4) = 1;
  uVar3 = (int)param_1[8] + 1;
  lVar4 = *param_1;
  *(uint *)(param_1 + 8) = uVar3;
  if (((*(int *)(lVar4 + 0x68) != 0) && (1 < uVar3)) || (*(uint *)(lVar4 + 0x60) < uVar3)) {
    return;
  }
  if ((int)param_1[0x5c] == 1) {
    *(undefined4 *)((long)param_1 + 0x29c) = 0;
  }
  iVar2 = *(int *)(lVar7 + 0x48);
  local_28 = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  if (iVar2 == 2) {
    FUN_0041b468(lVar4,*(undefined4 *)(lVar7 + 0x1c),&local_28);
  }
  FUN_0041b8d8(*param_1,param_1 + 2,0,"sending 1/2 msg of Group Key Handshake");
  if ((*(int *)(*param_1 + 0x144) == 0) && ((int)param_1[0x5d] != 0x8000)) {
    uVar3 = *(int *)(lVar7 + 0x1c) - 1;
    puVar6 = (undefined1 *)
             (lVar7 + (-(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5) + 0x6c);
  }
  else {
    iVar2 = FUN_0045c8ac(auStack_20,(long)*(int *)(lVar7 + 0x18));
    if (iVar2 < 0) {
      return;
    }
    puVar6 = auStack_20;
  }
  iVar2 = *(int *)(lVar7 + 0x18);
  if ((int)param_1[0x5c] == 2) {
    if ((*(byte *)(param_1 + 0x58) >> 4 & 1) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0042cd58(*(undefined4 *)(*param_1 + 0x90));
      iVar1 = iVar1 + 0xe;
    }
    __ptr = malloc((long)(iVar2 + 8 + iVar1));
    if (__ptr == (undefined1 *)0x0) {
      return;
    }
    local_30[1] = 0;
    local_30[0] = (byte)*(undefined4 *)(lVar7 + 0x1c) & 3;
    uVar5 = FUN_00420278(__ptr,0xfac01,local_30,2,puVar6,(long)*(int *)(lVar7 + 0x18));
    lVar4 = FUN_0041b490(param_1,uVar5);
    lVar4 = lVar4 - (long)__ptr;
    puVar6 = __ptr;
  }
  else {
    lVar4 = (long)iVar2;
    __ptr = (undefined1 *)0x0;
  }
  lVar8 = *param_1;
  iVar2 = FUN_0042ba48((int)param_1[0x5d],*(undefined4 *)((long)param_1 + 0x104));
  uVar3 = 0x280;
  if (iVar2 != 0) {
    uVar3 = 0x380;
  }
  FUN_0041ca1c(lVar8,param_1,uVar3 | (uint)((int)param_1[0x47] == 0) << 6,&local_28,0,puVar6,lVar4,
               *(undefined4 *)(lVar7 + 0x1c),1);
  free(__ptr);
  return;
}

