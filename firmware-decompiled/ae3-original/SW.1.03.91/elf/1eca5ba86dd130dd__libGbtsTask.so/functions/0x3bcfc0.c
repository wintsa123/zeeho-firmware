// 功能：功能未能确认；可见对 CsrBtHfgOccupiedServerChannel、CsrBtCmConnectAcceptReq_struct 的调用。
// rea decompile_all
// name: CsrBtHfgConnectionUpdate
// address: 0x3bcfc0
// body: available
// range: 0x3bcfc0-0x3bd253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtHfgConnectionUpdate(long param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  int *piVar7;
  undefined1 uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  ulong local_8;
  
  if ((*(int *)(param_1 + 0x284) != 3) && (*(int *)(param_1 + 0x284) != 0)) {
    bVar1 = *(int *)(param_1 + 0x14) == 3;
    if (*(int *)(param_1 + 0x154) == 3) {
      bVar1 = bVar1 + 1;
    }
    if (bVar1 < *(byte *)(param_1 + 0x2dc)) {
      puVar9 = (undefined1 *)(param_1 + 0x308);
      uVar4 = 0;
      while ((cVar2 = CsrBtHfgOccupiedServerChannel(param_1,*puVar9), cVar2 == '\0' ||
             (puVar9[3] == '\0'))) {
        uVar4 = uVar4 + 1;
        puVar9 = puVar9 + 8;
        if (uVar4 == 4) {
          pcVar5 = (char *)(param_1 + 0x30a);
          pcVar12 = (char *)(param_1 + 0x20);
          uVar8 = 0;
          iVar10 = 0;
          do {
            uVar11 = iVar10 * 2;
            uVar4 = uVar11 + 2;
            if (*pcVar5 == '\0') {
              uVar3 = uVar11;
              do {
                uVar3 = uVar3 + 1;
                if (uVar3 == uVar4) goto LAB_003bd0d0;
              } while (*(char *)(param_1 + (ulong)uVar3 * 8 + 0x30a) == '\0');
            }
            piVar7 = (int *)(param_1 + 0x2c);
            lVar6 = 0;
            while (((((*(uint *)(param_1 + lVar6 * 0x140 + 0x30) & 0xffff00ff) !=
                      ((uint)(byte)pcVar12[0x10] |
                      (uint)(((ulong)*(ushort *)(pcVar12 + 0x12) << 0x30) >> 0x20)) ||
                     (*(int *)(pcVar12 + 0xc) != *piVar7)) || (iVar10 == (int)lVar6)) ||
                   ((char)piVar7[-3] != *pcVar12))) {
              piVar7 = piVar7 + 0x50;
              if ((int)lVar6 != 0) goto LAB_003bd1b8;
              lVar6 = 1;
            }
            uVar8 = 1;
LAB_003bd1b8:
            do {
              lVar6 = param_1 + (ulong)uVar11 * 8;
              uVar11 = uVar11 + 1;
              cVar2 = CsrBtHfgOccupiedServerChannel(param_1,*(undefined1 *)(lVar6 + 0x308));
              if ((cVar2 == '\0') && (*(char *)(lVar6 + 0x30b) == '\0')) {
                *(undefined1 *)(lVar6 + 0x30b) = 1;
                local_8 = local_8 & 0xff0000000000;
                CsrBtCmConnectAcceptReq_struct
                          (CSR_BT_HFG_IFACEQUEUE,0,0,0,*(undefined1 *)(lVar6 + 0x308),
                           *(undefined2 *)(param_1 + 0x32a),0x111f,0,
                           *(undefined1 *)(param_1 + 0x348),0,0xfa,local_8);
                CsrBtCmPutMessageDownstream();
              }
            } while (uVar11 != uVar4);
LAB_003bd0d0:
            pcVar5 = pcVar5 + 0x10;
            pcVar12 = pcVar12 + 0x140;
            if (iVar10 != 0) {
              return uVar8;
            }
            iVar10 = 1;
          } while( true );
        }
      }
      goto LAB_003bd0f8;
    }
  }
  pcVar5 = (char *)(param_1 + 0x30b);
  uVar4 = 0;
  while (cVar2 = *pcVar5, pcVar5 = pcVar5 + 8, cVar2 == '\0') {
    uVar4 = uVar4 + 1;
    if (uVar4 == 4) {
      return 0;
    }
  }
LAB_003bd0f8:
  CsrBtCmCancelAcceptConnectReq_struct
            (CSR_BT_HFG_IFACEQUEUE,*(undefined1 *)(param_1 + (ulong)uVar4 * 8 + 0x308),0);
  CsrBtCmPutMessageDownstream();
  return 1;
}

