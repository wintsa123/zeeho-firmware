// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_0041cd60
// address: 0x41cd60
// body: available
// range: 0x41cd60-0x41cf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041cd60(long *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 local_18;
  undefined2 local_14;
  undefined8 local_12;
  undefined8 uStack_a;
  
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  FUN_00427ff0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKSTART",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 7;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0x7f;
  uVar1 = *(int *)((long)param_1 + 0x3c) + 1;
  *(uint *)((long)param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (*(uint *)(*param_1 + 100) < uVar1) {
    return;
  }
  FUN_0041b8d8(*param_1,param_1 + 2,0,"sending 1/4 msg of 4-Way Handshake");
  if ((int)param_1[0x5c] == 2) {
    uVar1 = *(uint *)(param_1 + 0x5d);
    if ((uVar1 & 0x13fc0a1) == 0) {
      if ((uVar1 != 0x400000) || (param_1[0x5e] == 0)) {
        if ((uVar1 & 0xc00) == 0) goto LAB_0041cf1c;
        goto LAB_0041ce34;
      }
    }
    else {
LAB_0041ce34:
      if (uVar1 == 0x8000) goto LAB_0041cf1c;
    }
    local_18 = 0xf0014dd;
    local_14 = 0x4ac;
    if (param_1[0x5e] == 0) {
      if ((uVar1 & 0x30000) != 0) {
        FUN_00427ff0(2,"RSN: No KCK available to derive PMKID for message 1/4");
        uVar3 = 0x16;
        goto LAB_0041ced8;
      }
      FUN_0042c618((long)param_1 + 0xc4,*(undefined4 *)((long)param_1 + 0x104),*param_1 + 0x170,
                   param_1 + 2,&local_12);
      FUN_00428090(2,"RSN: Message 1/4 PMKID derived from PMK",&local_12,0x10);
    }
    else {
      FUN_00428090(2,"RSN: Message 1/4 PMKID from PMKSA entry",param_1[0x5e] + 0x10);
      local_12 = *(undefined8 *)(param_1[0x5e] + 0x10);
      uStack_a = *(undefined8 *)(param_1[0x5e] + 0x18);
    }
    puVar2 = &local_18;
    uVar3 = 0x16;
  }
  else {
LAB_0041cf1c:
    uVar3 = 0;
LAB_0041ced8:
    puVar2 = (undefined4 *)0x0;
  }
  FUN_0041ca1c(*param_1,param_1,0x88,0,(long)param_1 + 0x5c,puVar2,uVar3,0,0);
  return;
}

