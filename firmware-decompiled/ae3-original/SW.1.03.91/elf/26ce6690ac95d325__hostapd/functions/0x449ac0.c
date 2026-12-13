// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00449ac0
// address: 0x449ac0
// body: available
// range: 0x449ac0-0x449cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00449ac0(long *param_1,ushort *param_2,undefined8 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9,
                 undefined8 param_10)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffff50;
  undefined4 uVar13;
  
  uVar13 = (undefined4)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff48 >> 0x20);
  uVar5 = *param_2;
  uVar6 = param_2[2];
  uVar2 = *(undefined1 *)((long)param_2 + 5);
  uVar7 = param_2[3];
  uVar3 = *(undefined1 *)((long)param_2 + 7);
  uVar8 = param_2[4];
  uVar4 = *(undefined1 *)((long)param_2 + 9);
  lVar11 = *param_1;
  uVar10 = FUN_0042af00(uVar5);
  FUN_00427ff0(2,
               "nl80211: send_mlme - da= %02x:%02x:%02x:%02x:%02x:%02x noack=%d freq=%u no_cck=%d offchanok=%d wait_time=%u fc=0x%x (%s) nlmode=%d"
               ,(char)uVar6,uVar2,(char)uVar7,uVar3,(char)uVar8,uVar4,param_4,
               CONCAT44(uVar12,param_5),CONCAT44(uVar13,param_6),param_7,param_8,uVar5,uVar10,
               *(undefined4 *)(lVar11 + 0x2e8));
  uVar1 = *(uint *)(lVar11 + 0x2e8);
  if ((((uVar1 & 0xfffffff7) == 2 || uVar1 == 8) && ((uVar5 & 0xc) == 0)) &&
     ((uVar5 >> 4 & 0xf) == 5)) {
    if (param_5 == 0) {
      FUN_00427ff0(2,"nl80211: Use last_mgmt_freq=%d",*(undefined4 *)(lVar11 + 0x3c4));
      param_5 = *(int *)(lVar11 + 0x3c4);
    }
    param_6 = 1;
    lVar11 = 0;
    param_8 = 0;
    param_7 = 1;
  }
  else {
    if (((*(byte *)(lVar11 + 0x300) >> 3 & 1) == 0) || (uVar1 != 3 && uVar1 != 9)) {
      if (((uVar5 & 0xc) == 0) && ((uVar5 >> 4 & 0xf) == 0xb)) {
        bVar9 = param_2[0xc] == 1 && param_2[0xd] == 3;
      }
      else {
        bVar9 = true;
      }
      FUN_00427ff0(2,"nl80211: send_mlme -> send_frame");
      FUN_00449934(param_1,param_2,param_3,bVar9,param_4,param_5,param_6,param_7,param_8,param_9,
                   param_10);
      return;
    }
    if (param_5 == 0) {
      FUN_00427ff0(2,"nl80211: Use bss->freq=%d",*(undefined4 *)((long)param_1 + 0x4c));
      param_5 = *(int *)((long)param_1 + 0x4c);
    }
    lVar11 = lVar11 + 0x318;
    if (*(int *)((long)param_1 + 0x4c) == param_5) {
      param_8 = 0;
    }
  }
  FUN_00445708(param_1,param_5,param_8,param_2,param_3,lVar11,param_6,param_4,param_7,param_9,
               param_10);
  return;
}

