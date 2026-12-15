// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041b208
// address: 0x41b208
// body: available
// range: 0x41b208-0x41b3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041b208(long *param_1)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  ulong local_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  local_48 = 0x40;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  FUN_00427ff0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state INITPMK",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  param_1[0x68] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 5;
  if (param_1[0x5e] == 0) {
    pcVar5 = *(code **)(*(long *)(*param_1 + 0x150) + 0x38);
    if ((pcVar5 == (code *)0x0) ||
       (iVar2 = (*pcVar5)(*(undefined8 *)(*param_1 + 0x158),param_1 + 2,&local_40,&local_48),
       iVar2 != 0)) {
      FUN_00427ff0(2,"WPA: Could not get PMK, get_msk: %p",
                   *(undefined8 *)(*(long *)(*param_1 + 0x150) + 0x38));
    }
    else {
      uVar3 = 0x20;
      if ((*(uint *)(param_1 + 0x5d) & 0x12a0000) != 0) {
        uVar3 = 0x30;
      }
      FUN_00427ff0(2,"WPA: PMK from EAPOL state machine (MSK len=%lu PMK len=%u)",local_48,uVar3);
      uVar1 = local_48;
      if (uVar3 <= local_48) {
        memcpy((void *)((long)param_1 + 0xc4),&local_40,(ulong)uVar3);
        *(uint *)((long)param_1 + 0x104) = uVar3;
        if (0x3f < uVar1) {
          if ((*(uint *)(param_1 + 0x5d) & 0x12a0000) == 0) {
            param_1[0x60] = local_20;
            param_1[0x61] = lStack_18;
            param_1[0x62] = local_10;
            param_1[99] = lStack_8;
            lVar4 = 0x20;
          }
          else {
            param_1[0x60] = local_40;
            param_1[0x61] = lStack_38;
            param_1[0x62] = local_30;
            param_1[99] = lStack_28;
            param_1[100] = local_20;
            param_1[0x65] = lStack_18;
            lVar4 = 0x30;
          }
          param_1[0x68] = lVar4;
        }
        goto LAB_0041b2a4;
      }
      FUN_00427ff0(2,"WPA: MSK not long enough (%u) to create PMK (%u)",local_48 & 0xffffffff,uVar3)
      ;
    }
    *(undefined4 *)((long)param_1 + 0x34) = 1;
  }
  else {
    FUN_00427ff0(2,"WPA: PMK from PMKSA cache");
    memcpy((void *)((long)param_1 + 0xc4),(void *)(param_1[0x5e] + 0x20),
           *(size_t *)(param_1[0x5e] + 0x60));
    *(int *)((long)param_1 + 0x104) = (int)*(undefined8 *)(param_1[0x5e] + 0x60);
LAB_0041b2a4:
    *(undefined4 *)((long)param_1 + 0x2cc) = 0;
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    FUN_0041a7e0(*param_1,param_1 + 2,4,0);
  }
  return;
}

