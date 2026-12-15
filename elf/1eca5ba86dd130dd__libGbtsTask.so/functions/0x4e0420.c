// 功能：功能未能确认；可见对 L2CA_ConfigCfm、CID_ConfigComplete 的调用。
// rea decompile_all
// name: CID_FsmConfigCfm
// address: 0x4e0420
// body: available
// range: 0x4e0420-0x4e061f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 CID_FsmConfigCfm(long param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  ushort uVar6;
  bool bVar7;
  ushort uVar8;
  long *plVar9;
  ushort local_4a;
  long local_48 [9];
  
  plVar9 = *(long **)(param_1 + 0x20);
  local_48[0] = 0;
  local_4a = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  if (plVar9 == (long *)0x0) {
    cVar3 = FUN_004df5c0(param_1 + 0x20);
    if (cVar3 != '\0') {
      plVar9 = *(long **)(param_1 + 0x20);
      goto LAB_004e0454;
    }
  }
  else {
LAB_004e0454:
    cVar3 = FUN_004df600(plVar9 + 2,*(undefined8 *)(param_2 + 8),*(undefined2 *)(param_2 + 0x10));
    if (cVar3 != '\0') {
      uVar8 = *(ushort *)(param_2 + 4);
      if ((uVar8 & 1) == 0) {
        local_48[0] = plVar9[2];
        local_4a = *(ushort *)(plVar9 + 3);
        FUN_004df2f8(local_48,&local_4a,local_48 + 1);
        if ((*(short *)(param_2 + 6) == 4) ||
           (L2CA_ConfigCfm(param_1,*(short *)(param_2 + 6),local_48 + 1),
           *(short *)(param_2 + 6) != 0)) {
          uVar4 = 0xffff;
          FUN_004df528(param_1 + 0x20,0);
        }
        else {
          *(undefined1 *)(param_1 + 0x47) = 1;
          FUN_004df438(param_1);
          uVar4 = CID_ConfigComplete(param_1);
        }
        bVar7 = false;
        uVar8 = *(ushort *)(param_2 + 4);
      }
      else {
        uVar6 = *(ushort *)((long)plVar9 + 10);
        uVar2 = *(ushort *)(plVar9 + 1);
        local_48[0] = *plVar9 + (ulong)uVar6;
        if (uVar6 < uVar2) {
          local_4a = 0;
          bVar1 = *(char *)(local_48[0] + 1) + 2;
          if (bVar1 < 0x29) {
            do {
              uVar6 = uVar6 + bVar1;
              local_4a = local_4a + bVar1;
              if (uVar2 <= uVar6) goto LAB_004e0550;
              bVar1 = *(char *)(*plVar9 + (ulong)uVar6 + 1) + 2;
            } while ((uint)local_4a + (uint)bVar1 < 0x29);
          }
          else {
            local_4a = 0;
          }
          *(ushort *)((long)plVar9 + 10) = uVar6;
          uVar4 = 0xffff;
          bVar7 = uVar6 < uVar2;
        }
        else {
          local_4a = 0;
LAB_004e0550:
          *(ushort *)((long)plVar9 + 10) = uVar6;
          uVar4 = 0xffff;
          bVar7 = false;
        }
      }
      goto LAB_004e0498;
    }
  }
  uVar4 = 0xffff;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  L2CA_ConfigCfm(param_1,0x805,local_48 + 1);
  uVar8 = *(ushort *)(param_2 + 4);
  bVar7 = false;
LAB_004e0498:
  if ((uVar8 & 1) != 0) {
    uVar5 = SIG_SignalCreateConfigSignal(param_1,local_4a,local_48[0],bVar7,0,0);
    SIGH_SignalSend(*(undefined8 *)(param_1 + 8),uVar5);
  }
  return uVar4;
}

