// 功能：功能未能确认；可见对 MCB_RetryCidFifoPop、MCB_FindProtocol 的调用。
// rea decompile_all
// name: MCB_ConnectReq
// address: 0x4e0d08
// body: available
// range: 0x4e0d08-0x4e0ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MCB_ConnectReq(long param_1)

{
  long lVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long *local_18;
  undefined1 auStack_10 [16];
  
  uVar2 = *(ushort *)(param_1 + 2);
  uVar7 = 0;
  if ((uVar2 & 1) == 0) {
    *(ushort *)(param_1 + 2) = uVar2 + 1;
    uVar7 = MCB_RetryCidFifoPop();
    uVar2 = *(ushort *)(param_1 + 2);
  }
  lVar9 = MCB_FindProtocol(uVar2);
  if (lVar9 != 0) {
    plVar10 = (long *)CIDME_NewCidcb(uVar7);
    if (plVar10 == (long *)0x0) {
      L2CA_ConnectCfm(param_1 + 4,0,*(undefined2 *)(lVar9 + 8),*(undefined2 *)(param_1 + 2),0x805,
                      *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(lVar9 + 0xe));
    }
    else {
      lVar1 = param_1 + 4;
      tbdaddr_copy_from_public_bd_addr(auStack_10,lVar1);
      iVar8 = CH_Connect(auStack_10,*(undefined2 *)(param_1 + 2),&local_18,0);
      if (iVar8 == 0) {
        CIDME_InitCidcb(plVar10,local_18,0,lVar9,*(undefined2 *)(param_1 + 0xc),
                        *(undefined2 *)(param_1 + 0xe));
        uVar7 = *(undefined2 *)(lVar9 + 0xe);
        uVar3 = *(undefined2 *)(param_1 + 0xe);
        uVar4 = *(undefined2 *)(param_1 + 2);
        uVar5 = *(undefined2 *)(lVar9 + 8);
        lVar9 = plVar10[2];
        *plVar10 = *local_18;
        *local_18 = (long)plVar10;
        L2CA_ConnectCfm(lVar1,(short)lVar9,uVar5,uVar4,0x817,uVar3,uVar7);
        if (*(short *)(param_1 + 0x12) != 0) {
          lVar9 = CsrMemDup(param_1 + 0x12,4);
          plVar10[5] = lVar9;
        }
        CID_ConnectReq(plVar10);
        cVar6 = dm_acl_is_connected(plVar10[1] + -0x70);
        if (cVar6 == '\0') {
          return;
        }
        CID_AclReady(plVar10);
        return;
      }
      CIDME_FreeCidcb(plVar10);
      L2CA_ConnectCfm(lVar1,0,*(undefined2 *)(lVar9 + 8),*(undefined2 *)(param_1 + 2),iVar8,
                      *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(lVar9 + 0xe));
    }
    uVar11 = L2CAUTO_FindInstance(0,param_1 + 4,*(undefined2 *)(param_1 + 2),0x5fa);
    L2CAUTO_Free(uVar11,0,1);
  }
  return;
}

