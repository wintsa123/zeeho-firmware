// 功能：功能未能确认；可见对 CsrSchedMessageGet、CID_SmAccessCfm 的调用。
// rea decompile_all
// name: L2CAP_InterfaceHandler
// address: 0x4e39fc
// body: available
// range: 0x4e39fc-0x4e3e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4e3c94 to 0x245b30 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void L2CAP_InterfaceHandler(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort *puVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  short local_a;
  ushort *local_8;
  
  cVar6 = CsrSchedMessageGet(&local_a,&local_8);
  if (cVar6 == '\0') {
    return;
  }
  if (local_a == 4) {
    if (*local_8 == 0x3c1) {
      CID_SmAccessCfm(local_8);
      dm_free_upstream_primitive(local_8);
      return;
    }
  }
  else {
    if ((local_a == 0) || (local_a == 5)) {
      uVar7 = *local_8;
      if (uVar7 == 0x50e) {
        MCB_MapFixedCidReq(local_8);
      }
      else if (uVar7 < 0x50f) {
        if (uVar7 == 0x505) {
          MCB_PingReq(local_8);
        }
        else {
          if (uVar7 < 0x506) {
            if (uVar7 != 0x502) {
              if (uVar7 < 0x503) {
                if (uVar7 == 0x500) {
                  MCB_RegisterProtocol(local_8);
                }
                else {
                  if (uVar7 != 0x501) goto LAB_004e3c84;
                  iVar8 = L2CAUTO_HandleL2ca(local_8[1],local_8 + 4,local_8[2],0,local_8);
                  if (iVar8 == 0) {
                    L2CA_BadMessage(0x28,local_8);
                  }
                }
              }
              else if (uVar7 == 0x503) {
                if ((local_8[1] == 0) || (lVar9 = CIDME_GetCidcb(), lVar9 == 0)) {
                  L2CA_BadMessage(6,local_8);
                }
                else {
                  CID_DisconnectReq();
                }
              }
              else {
                if (uVar7 != 0x504) goto LAB_004e3c84;
                lVar9 = CIDME_GetCidcb(local_8[1]);
                if (lVar9 != 0) {
                  CID_DisconnectRsp(lVar9,local_8);
                }
              }
              goto LAB_004e3b0c;
            }
            iVar8 = L2CAUTO_HandleL2ca(local_8[1],0,0,0,local_8);
            if (iVar8 != 0) goto LAB_004e3b0c;
          }
          else {
            if (uVar7 == 0x50b) {
              lVar9 = CIDME_GetCidcb(local_8[1]);
              if ((lVar9 != 0) && (*(long *)(lVar9 + 0x50) != 0)) {
                FLOW_DataReadAck(lVar9,*(long *)(lVar9 + 0x50),1);
              }
              goto LAB_004e3b0c;
            }
            if (0x50b < uVar7) {
              if (uVar7 == 0x50c) {
                lVar9 = CIDME_GetCidcb(local_8[1]);
                if ((lVar9 == 0) || (*(long *)(lVar9 + 0x50) == 0)) {
                  L2CA_BadMessage(6,local_8);
                }
                else {
                  FLOW_BusyReq(lVar9,(char)local_8[2]);
                }
              }
              else {
                if (uVar7 != 0x50d) goto LAB_004e3c84;
                MCB_RegisterFixedCid(local_8);
              }
              goto LAB_004e3b0c;
            }
            if (uVar7 == 0x506) {
              MCB_GetInfoReq(local_8);
              goto LAB_004e3b0c;
            }
            if (uVar7 != 0x509) goto LAB_004e3c84;
            lVar9 = CIDME_GetCidcb(local_8[1]);
            if (lVar9 != 0) {
              CID_DataWriteReq(lVar9,local_8 + 4,local_8[2]);
              goto LAB_004e3b0c;
            }
          }
          L2CA_BadMessage(0x18,local_8);
        }
      }
      else if (uVar7 == 0x518) {
        lVar9 = CHME_GetConHandleBdAddr(local_8 + 2,1);
        if (lVar9 == 0) {
          L2CA_ConnUpdateCfm(local_8[1],0x800,local_8 + 2);
        }
        else {
          lVar11 = SIG_SignalConnParamUpdateReq(local_8[8],local_8[9],local_8[10],local_8[0xb]);
          *(ushort *)(lVar11 + 0x1e) = local_8[1];
          SIGH_SignalSend(lVar9,lVar11);
        }
      }
      else if (uVar7 < 0x519) {
        if (uVar7 == 0x515) {
          MCB_UnregisterProtocol(local_8);
        }
        else if (uVar7 < 0x516) {
          if (uVar7 == 0x50f) {
            MCB_MapFixedCidRsp(local_8);
          }
          else {
            if (uVar7 != 0x512) goto LAB_004e3c84;
            MCB_UnmapFixedCidReq(local_8);
          }
        }
        else {
          if (uVar7 == 0x516) {
            lVar9 = CIDME_GetCidcb(local_8[1]);
            if (lVar9 != 0) {
              CID_AbortTX();
              goto LAB_004e3b0c;
            }
          }
          else {
            if (uVar7 != 0x517) goto LAB_004e3c84;
            lVar9 = CIDME_GetCidcb(local_8[1]);
            if (lVar9 != 0) {
              puVar10 = (undefined8 *)CsrPmemAlloc(10);
              *puVar10 = 0;
              *(undefined2 *)(puVar10 + 1) = 0;
              *(undefined2 *)puVar10 = 0x55b;
              uVar1 = *(undefined2 *)(lVar9 + 0x42);
              uVar2 = *(undefined2 *)(lVar9 + 0x10);
              uVar3 = *(undefined2 *)(lVar9 + 0x12);
              uVar4 = *(undefined2 *)(*(long *)(lVar9 + 8) + -0x68);
              *(undefined2 *)((long)puVar10 + 2) = uVar1;
              *(undefined2 *)((long)puVar10 + 4) = uVar2;
              *(undefined2 *)((long)puVar10 + 6) = uVar3;
              *(undefined2 *)(puVar10 + 1) = uVar4;
              L2CA_PutMessage(uVar1,5,puVar10);
              goto LAB_004e3b0c;
            }
          }
          L2CA_BadMessage(4,local_8);
        }
      }
      else if (uVar7 == 0x5f4) {
        lVar9 = CIDME_GetCidcb(local_8[1]);
        if (lVar9 != 0) {
          CID_ConnectRsp(lVar9,local_8);
        }
      }
      else if (uVar7 < 0x5f5) {
        if (uVar7 == 0x55d) {
          lVar9 = dm_acl_find_by_tbdaddr_acl_type(local_8 + 4,1);
          if (lVar9 != 0) {
            uVar12 = SIG_SignalConnParamUpdateRsp((char)local_8[2],local_8[10]);
            SIGH_DuplicateSetResponse(lVar9 + 0x70,uVar12);
            SIGH_SignalSend(lVar9 + 0x70,uVar12);
          }
        }
        else {
          if (uVar7 != 0x5f3) goto LAB_004e3c84;
          MCB_ConnectReq(local_8);
        }
      }
      else if (uVar7 == 0x5f5) {
        lVar9 = CIDME_GetCidcb(local_8[1]);
        puVar5 = local_8;
        if (lVar9 != 0) {
          uVar7 = SIG_FlushToL2H(local_8[0xd]);
          puVar5[0xd] = uVar7;
          CID_ConfigReq(lVar9,local_8);
        }
      }
      else {
        if (uVar7 != 0x5f6) goto LAB_004e3c84;
        lVar9 = CIDME_GetCidcb(local_8[1]);
        puVar5 = local_8;
        if (lVar9 != 0) {
          uVar7 = SIG_FlushToL2H(local_8[0x11]);
          puVar5[0x11] = uVar7;
          CID_ConfigRsp(lVar9,local_8);
        }
      }
LAB_004e3b0c:
      L2CA_FreePrimitive(local_8);
      return;
    }
    if (local_a == -1) {
      CsrPmemFree(local_8);
      return;
    }
  }
LAB_004e3c84:
                    /* WARNING: Subroutine does not return */
  CsrPanic(1,3,"BLUESTACK_PANIC");
}

