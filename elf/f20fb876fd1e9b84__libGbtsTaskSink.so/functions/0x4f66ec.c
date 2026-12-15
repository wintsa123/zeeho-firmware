// 功能：功能未能确认；可见对 rfc_configure_rx_credits、L2CA_DataWriteReqEx 的调用。
// rea decompile_all
// name: rfc_af_server_par_neg_rsp
// address: 0x4f66ec
// body: available
// range: 0x4f66ec-0x4f68e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rfc_af_server_par_neg_rsp(long param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ushort uVar7;
  ushort uVar8;
  long lVar9;
  ushort uVar10;
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (*(long *)(lVar5 + 0x80) == 0) {
    uVar7 = *(ushort *)(lVar5 + 0x72);
  }
  else {
    uVar7 = *(ushort *)(*(long *)(lVar5 + 0x80) + 2);
  }
  lVar6 = *(long *)(lVar5 + 0x90);
  uVar10 = *(ushort *)(lVar6 + 4);
  if (7 < uVar10) {
    uVar8 = *(ushort *)(lVar5 + 0x72);
    if (uVar8 == 0) {
      if (uVar7 <= uVar10) {
        uVar10 = uVar7;
      }
LAB_004f6730:
      uVar2 = (uint)uVar10;
      uVar7 = *(ushort *)(*(long *)(param_1 + 8) + 0x72);
      uVar3 = (uint)uVar7;
      if ((int)(uVar7 - 5) <= (int)(uint)uVar10) goto LAB_004f6748;
    }
    else {
      if (*(char *)(lVar5 + 10) == '\a') {
        uVar3 = (uint)*(ushort *)(*(long *)(param_1 + 8) + 0x72);
        if (uVar3 - 5 != (uint)uVar8 && (int)(uint)uVar8 <= (int)(uVar3 - 5)) {
          uVar7 = 0;
          uVar10 = uVar8;
          goto LAB_004f67a0;
        }
      }
      else {
        if (uVar10 <= uVar7) goto LAB_004f6730;
        lVar9 = *(long *)(param_1 + 8);
        uVar3 = (uint)*(ushort *)(lVar9 + 0x72);
        if (5 < uVar3) goto LAB_004f6844;
      }
LAB_004f6748:
      uVar2 = uVar3 - 6 & 0xffff;
    }
    if (uVar2 != 0) {
      uVar7 = 0;
      uVar10 = (ushort)uVar2;
      if (uVar8 == 0) {
        if (*(char *)(lVar6 + 1) == '\0') {
          lVar5 = *(long *)(param_1 + 8);
          *(undefined1 *)(lVar5 + 0x76) = 0;
          lVar6 = *(long *)(param_1 + 0x10);
          *(ushort *)(lVar5 + 0x60) = *(ushort *)(lVar5 + 0x60) | 0x800;
          *(undefined2 *)(lVar6 + 0x6e) = 0;
          *(undefined2 *)(*(long *)(param_1 + 0x10) + 0x6c) = 0;
        }
        else {
          *(undefined1 *)(*(long *)(param_1 + 8) + 0x76) = *(undefined1 *)(lVar6 + 7);
          *(ushort *)(*(long *)(param_1 + 0x10) + 0x6e) =
               (ushort)*(byte *)(*(long *)(*(long *)(param_1 + 0x10) + 0x90) + 7);
          bVar1 = rfc_configure_rx_credits(param_1);
          uVar8 = (ushort)bVar1;
        }
        *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x6a) =
             *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x10) + 0x90) + 2);
        lVar5 = *(long *)(param_1 + 0x10);
        uVar7 = uVar8;
      }
LAB_004f67a0:
      *(ushort *)(lVar5 + 0x72) = uVar10;
      *(undefined2 *)(*(long *)(param_1 + 8) + 0x78) =
           *(undefined2 *)(*(long *)(param_1 + 0x10) + 0x72);
      uVar4 = FUN_004f4540(param_1 + 8,param_1 + 0x10,
                           ((ulong)*(ushort *)(*(long *)(param_1 + 8) + 0x60) ^ 0x80) >> 7 & 1,1,
                           uVar7,*(undefined2 *)(*(long *)(param_1 + 0x10) + 0x72));
      L2CA_DataWriteReqEx(*(undefined2 *)(*(long *)(param_1 + 8) + 0x70),0,uVar4,0);
      CsrPmemFree(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x90));
      *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x90) = 0;
      return 0xffffffff;
    }
  }
  lVar9 = *(long *)(param_1 + 8);
LAB_004f6844:
  rfc_send_dm_frame(*(undefined2 *)(lVar9 + 0x60),*(undefined1 *)(lVar5 + 0xb),
                    *(undefined2 *)(lVar9 + 0x70));
  lVar5 = *(long *)(param_1 + 0x10);
  if (*(int *)(lVar5 + 0x88) != 3) {
    rfc_send_server_connect_cfm
              (param_1,*(undefined2 *)(lVar5 + 8),*(undefined2 *)(lVar5 + 0x68),
               *(undefined2 *)(lVar5 + 0xc),0x1005);
  }
  FUN_004f4e04(param_1);
  return 0xffffffff;
}

