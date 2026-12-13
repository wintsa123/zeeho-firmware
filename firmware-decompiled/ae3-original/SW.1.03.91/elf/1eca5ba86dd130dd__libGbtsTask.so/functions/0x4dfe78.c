// 功能：功能未能确认；可见对 CID_ConfigTimerStart、FLOW_FixConfig 的调用。
// rea decompile_all
// name: CID_FsmConfigReq
// address: 0x4dfe78
// body: available
// range: 0x4dfe78-0x4e000b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CID_FsmConfigReq(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  undefined8 uVar5;
  ushort uVar6;
  ushort uVar7;
  long *plVar8;
  ushort *puVar9;
  
  *(byte *)(param_1 + 0x4b) = (byte)((ushort)*(undefined2 *)(param_2 + 8) >> 0xd);
  puVar9 = (ushort *)(param_2 + 8);
  *puVar9 = *(ushort *)(param_2 + 8) & 0x1fff;
  *(undefined1 *)(param_1 + 0x47) = 0;
  CID_ConfigTimerStart();
  FLOW_FixConfig(param_1,puVar9,0);
  uVar7 = *(ushort *)(param_2 + 0x18);
  uVar3 = *(ushort *)(param_2 + 8);
  if (0xfff0 < uVar7) {
    uVar7 = 0xfff0;
  }
  *(ushort *)(param_2 + 0x18) = uVar7;
  if ((uVar3 & 1) != 0) {
    *(ushort *)(param_1 + 0x14) = uVar7;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x1a);
  }
  plVar8 = *(long **)(param_1 + 0x20);
  if (plVar8 == (long *)0x0) {
    cVar4 = FUN_004df5c0(param_1 + 0x20);
    if (cVar4 != '\0') {
      plVar8 = *(long **)(param_1 + 0x20);
      goto LAB_004dfefc;
    }
  }
  else {
LAB_004dfefc:
    cVar4 = FUN_004df288(plVar8,puVar9);
    if (cVar4 != '\0') {
      L2CA_FreeConfigPtrs(puVar9);
      FUN_004df438(param_1);
      if (plVar8 != (long *)0x0) {
        uVar7 = *(ushort *)((long)plVar8 + 10);
        uVar3 = *(ushort *)(plVar8 + 1);
        lVar1 = *plVar8 + (ulong)uVar7;
        if (uVar7 < uVar3) {
          uVar6 = 0;
          bVar2 = *(char *)(lVar1 + 1) + 2;
          if (bVar2 < 0x29) {
            do {
              uVar7 = uVar7 + bVar2;
              uVar6 = uVar6 + bVar2;
              if (uVar3 <= uVar7) break;
              bVar2 = *(char *)(*plVar8 + (ulong)uVar7 + 1) + 2;
            } while ((uint)uVar6 + (uint)bVar2 < 0x29);
            goto LAB_004dff90;
          }
        }
        uVar6 = 0;
LAB_004dff90:
        *(ushort *)((long)plVar8 + 10) = uVar7;
        uVar5 = SIG_SignalCreateConfigSignal(param_1,uVar6,lVar1,uVar7 < uVar3,0,0);
        SIGH_SignalSend(*(undefined8 *)(param_1 + 8),uVar5);
        return 0xffffffff;
      }
      goto LAB_004dffec;
    }
  }
  L2CA_FreeConfigPtrs(puVar9);
  FUN_004df438(param_1);
LAB_004dffec:
  CID_DisconnectReqInternal(param_1,0x805);
  return 0xffffffff;
}

