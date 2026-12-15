// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// rea decompile_all
// name: CsrBtCmWriteLinkPolicyReqHandler
// address: 0x3fdc84
// body: available
// range: 0x3fdc84-0x3fdf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmWriteLinkPolicyReqHandler(long *param_1)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char cVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long local_8;
  
  lVar13 = *param_1;
  lVar1 = lVar13 + 4;
  cVar8 = CsrBtBdAddrEqZero(lVar1);
  if (cVar8 == '\0') {
    uVar9 = returnAclConnectionElement(param_1,*(undefined8 *)(lVar13 + 4),&local_8);
    if (local_8 != 0) {
      if (*(undefined8 **)(lVar13 + 0x18) != (undefined8 *)0x0) {
        *(undefined8 *)(local_8 + 0x12) = **(undefined8 **)(lVar13 + 0x18);
      }
      if (*(undefined8 **)(lVar13 + 0x28) != (undefined8 *)0x0) {
        *(undefined8 *)(local_8 + 0x1c) = **(undefined8 **)(lVar13 + 0x28);
      }
      if (*(char *)(lVar13 + 0xc) != '\0') {
        *(ushort *)(local_8 + 0x3a) = *(ushort *)(lVar13 + 0xe) & 0xc;
      }
      plVar12 = (long *)param_1[0xca];
joined_r0x003fddc0:
      if (plVar12 != (long *)0x0) {
        do {
          lVar11 = plVar12[3];
          if (((lVar11 != 0) && (*(int *)(lVar11 + 0x24) == 0xc)) &&
             (cVar8 = CsrBtBdAddrEq(lVar1,lVar11 + 0x10), cVar8 != '\0')) {
            lVar11 = plVar12[3];
            if (*(undefined8 **)(lVar13 + 0x18) != (undefined8 *)0x0) {
              *(undefined8 *)(lVar11 + 0x148) = **(undefined8 **)(lVar13 + 0x18);
              *(undefined1 *)(lVar11 + 0x158) = 0xff;
            }
            if (*(undefined8 **)(lVar13 + 0x28) != (undefined8 *)0x0) goto code_r0x003fde18;
          }
          plVar12 = (long *)*plVar12;
          if (plVar12 == (long *)0x0) break;
        } while( true );
      }
      plVar12 = (long *)param_1[0xd0];
joined_r0x003fde30:
      if (plVar12 != (long *)0x0) {
        do {
          lVar11 = plVar12[3];
          if (((lVar11 != 0) && (*(int *)(lVar11 + 4) == 0x19)) &&
             (cVar8 = CsrBtBdAddrEq(lVar1,lVar11 + 0x50), cVar8 != '\0')) {
            lVar11 = plVar12[3];
            if (*(undefined8 **)(lVar13 + 0x18) != (undefined8 *)0x0) {
              *(undefined8 *)(lVar11 + 0x66) = **(undefined8 **)(lVar13 + 0x18);
              *(undefined1 *)(lVar11 + 0x7f) = 0xff;
            }
            if (*(undefined8 **)(lVar13 + 0x28) != (undefined8 *)0x0) goto code_r0x003fde88;
          }
          plVar12 = (long *)*plVar12;
          if (plVar12 == (long *)0x0) break;
        } while( true );
      }
      lVar11 = (long)param_1 + 0x6d4;
      do {
        while (((*(int *)(lVar11 + -4) == 0x22 || (*(int *)(lVar11 + -4) == 0x25)) &&
               (cVar8 = CsrBtBdAddrEq(lVar1,lVar11), cVar8 != '\0'))) {
          if (*(undefined8 **)(lVar13 + 0x18) != (undefined8 *)0x0) {
            *(undefined8 *)(lVar11 + 0xe) = **(undefined8 **)(lVar13 + 0x18);
            *(undefined1 *)(lVar11 + 0x27) = 0xff;
          }
          if (*(undefined8 **)(lVar13 + 0x28) == (undefined8 *)0x0) break;
          lVar2 = lVar11 + 0x30;
          *(undefined8 *)(lVar11 + 0x18) = **(undefined8 **)(lVar13 + 0x28);
          lVar11 = lVar2;
          if (lVar2 == (long)param_1 + 0x854) goto LAB_003fdf0c;
        }
        lVar11 = lVar11 + 0x30;
      } while (lVar11 != (long)param_1 + 0x854);
LAB_003fdf0c:
      CsrBtCmDmModeChangeReqMsgSend(6,uVar9,0,*(undefined8 *)(lVar13 + 4));
      goto LAB_003fdd50;
    }
    uVar6 = *(undefined2 *)(lVar13 + 2);
    uVar9 = *(undefined4 *)(lVar13 + 4);
    uVar4 = *(undefined1 *)(lVar13 + 8);
    uVar7 = *(undefined2 *)(lVar13 + 10);
    puVar10 = (undefined2 *)CsrPmemAlloc(0x10);
    puVar10[7] = 0xc;
    *puVar10 = 0x8705;
    *(undefined4 *)(puVar10 + 2) = uVar9;
    *(undefined1 *)(puVar10 + 4) = uVar4;
    puVar10[5] = uVar7;
    puVar10[6] = 4;
    CsrSchedMessagePut(uVar6,0x104);
    BtCmServiceManagerLocalQueueHandler(param_1);
  }
  else {
    uVar5 = *(ushort *)(lVar13 + 0xe);
    uVar3 = uVar5 & 0xd;
    if (*(long **)(lVar13 + 0x18) != (long *)0x0) {
      param_1[0xe] = **(long **)(lVar13 + 0x18);
    }
    if (*(long **)(lVar13 + 0x28) != (long *)0x0) {
      param_1[0xf] = **(long **)(lVar13 + 0x28);
    }
    if (*(char *)(lVar13 + 0xc) != '\0') {
      *(ushort *)((long)param_1 + 0x6e) = uVar5 & 0xc;
    }
    plVar12 = param_1 + 0x45;
    do {
      cVar8 = CsrBtBdAddrEqZero(plVar12);
      if (cVar8 == '\0') {
        *(long *)((long)plVar12 + -0x1e) = param_1[0xe];
        *(long *)((long)plVar12 + -0x14) = param_1[0xf];
        *(undefined2 *)((long)plVar12 + 10) = *(undefined2 *)((long)param_1 + 0x6e);
      }
      plVar12 = (long *)((long)plVar12 + 0x7c);
    } while (plVar12 != param_1 + 0xc1);
    *(undefined2 *)(param_1 + 0x33) = *(undefined2 *)(lVar13 + 2);
    *(undefined8 *)((long)param_1 + 0x1d4) = *(undefined8 *)(lVar13 + 4);
    dm_set_default_link_policy_req(uVar3,uVar3,0);
  }
LAB_003fdd50:
  CsrPmemFree(*(undefined8 *)(lVar13 + 0x28));
  CsrPmemFree(*(undefined8 *)(lVar13 + 0x18));
  return;
code_r0x003fde18:
  plVar12 = (long *)*plVar12;
  *(undefined8 *)(lVar11 + 0x150) = **(undefined8 **)(lVar13 + 0x28);
  goto joined_r0x003fddc0;
code_r0x003fde88:
  plVar12 = (long *)*plVar12;
  *(undefined8 *)(lVar11 + 0x70) = **(undefined8 **)(lVar13 + 0x28);
  goto joined_r0x003fde30;
}

