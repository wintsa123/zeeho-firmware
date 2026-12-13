// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x118 处的操作。
// rea decompile_all
// name: FUN_0045e04c
// address: 0x45e04c
// body: available
// range: 0x45e04c-0x45e3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045e04c(long param_1,long param_2,ulong param_3,int param_4,int param_5)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long local_18;
  long local_10;
  
  lVar1 = param_2 + 4;
  lVar5 = FUN_00418690(param_1,lVar1);
  if (lVar5 == 0) {
    FUN_00427ff0(3,"handle_assoc_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found",
                 *(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5),
                 *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7),
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9));
    return;
  }
  if (param_3 < 0x1e) {
    FUN_00427ff0(3,"handle_assoc_cb(reassoc=%d) - too short payload (len=%lu)",param_4,param_3);
  }
  else {
    sVar3 = *(short *)(param_2 + 0x1a);
    if (param_5 != 0) {
      if (sVar3 != 0) {
        return;
      }
      FUN_00428a48(param_1,lVar5 + 0x10,1,2,"associated (aid %d)",*(undefined2 *)(lVar5 + 0x30));
      uVar2 = *(uint *)(lVar5 + 0x34);
      *(uint *)(lVar5 + 0x34) = uVar2 & 0xfff7ffff | 2;
      lVar6 = *(long *)(param_1 + 0x10);
      if ((((*(int *)(lVar6 + 100) == 0) && (*(int *)(lVar6 + 0x25c) == 0)) &&
          (*(int *)(lVar6 + 0x524) == 0)) ||
         (((ushort)(*(short *)(lVar5 + 100) - 4U) < 3 || (*(short *)(lVar5 + 100) == 2)))) {
        FUN_00418f3c(param_1,lVar5,1);
      }
      if (param_4 == 0) {
        FUN_0041fb84(param_1,lVar5);
      }
      else {
        FUN_0041fc10();
      }
      *(undefined4 *)(lVar5 + 0x118) = 0;
      if (((*(long *)(lVar5 + 0x70) == 0) || (*(int *)(lVar5 + 0xd0) != 0)) &&
         (iVar4 = FUN_00418b14(param_1,lVar5), iVar4 < 0)) {
        return;
      }
      FUN_0041439c(param_1,lVar5);
      if (((*(uint *)(lVar5 + 0x34) >> 0xe & 1) == 0) && (*(char *)(lVar5 + 0x62) < '\0')) {
        FUN_00427ff0(2,
                     "Enable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x based on pending request"
                     ,*(undefined1 *)(lVar5 + 0x10),*(undefined1 *)(lVar5 + 0x11),
                     *(undefined1 *)(lVar5 + 0x12),*(undefined1 *)(lVar5 + 0x13),
                     *(undefined1 *)(lVar5 + 0x14),*(undefined1 *)(lVar5 + 0x15));
        *(byte *)(lVar5 + 0x62) = *(byte *)(lVar5 + 0x62) & 0x7f;
        *(uint *)(lVar5 + 0x34) = *(uint *)(lVar5 + 0x34) | 0x4000;
      }
      if ((*(uint *)(lVar5 + 0x34) >> 0xe & 1) != 0) {
        FUN_00427ff0(2,"Reenable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x (aid %u)",
                     *(undefined1 *)(lVar5 + 0x10),*(undefined1 *)(lVar5 + 0x11),
                     *(undefined1 *)(lVar5 + 0x12),*(undefined1 *)(lVar5 + 0x13),
                     *(undefined1 *)(lVar5 + 0x14),*(undefined1 *)(lVar5 + 0x15),
                     *(undefined2 *)(lVar5 + 0x30));
        iVar4 = FUN_00413e00(param_1,&local_18,lVar5 + 0x10,*(undefined2 *)(lVar5 + 0x30),1);
        if (iVar4 == 0) {
          FUN_0045df7c(param_1,&local_18);
        }
      }
      if (*(short *)(lVar5 + 100) == 2) {
        uVar7 = 6;
      }
      else {
        uVar7 = 1;
      }
      FUN_0041e9f0(*(undefined8 *)(lVar5 + 0xc0),uVar7);
      (**(code **)(param_1 + 0x940))(param_1,lVar5,(uVar2 & 2) != 0);
      FUN_00416a58(*(undefined8 *)(lVar5 + 0x70),1);
      if (*(long *)(lVar5 + 0x78) == 0) {
        return;
      }
      FUN_00429244(&local_18);
      local_18 = local_18 - *(long *)(*(long *)(lVar5 + 0x78) + 8);
      local_10 = local_10 - *(long *)(*(long *)(lVar5 + 0x78) + 0x10);
      if (local_10 < 0) {
        local_18 = local_18 + -1;
        local_10 = local_10 + 1000000;
      }
      if ((local_18 == 0) && (local_10 < 200000)) {
        FUN_00427ff0(2,
                     "Process pending EAPOL frame that was received from %02x:%02x:%02x:%02x:%02x:%02x just before association notification"
                     ,*(undefined1 *)(lVar5 + 0x10),*(undefined1 *)(lVar5 + 0x11),
                     *(undefined1 *)(lVar5 + 0x12),*(undefined1 *)(lVar5 + 0x13),
                     *(undefined1 *)(lVar5 + 0x14),*(undefined1 *)(lVar5 + 0x15));
        FUN_004158e4(param_1,lVar1,*(undefined8 *)(**(long **)(lVar5 + 0x78) + 0x10),
                     *(undefined8 *)(**(long **)(lVar5 + 0x78) + 8));
      }
      FUN_00428e10(**(undefined8 **)(lVar5 + 0x78));
      free(*(void **)(lVar5 + 0x78));
      *(undefined8 *)(lVar5 + 0x78) = 0;
      return;
    }
    FUN_00428a48(param_1,lVar1,1,1,"did not acknowledge association response");
    *(uint *)(lVar5 + 0x34) = *(uint *)(lVar5 + 0x34) & 0xffff7fff;
    if (sVar3 != 0) {
      return;
    }
  }
  FUN_0045daec(param_1,lVar5 + 0x10);
  return;
}

