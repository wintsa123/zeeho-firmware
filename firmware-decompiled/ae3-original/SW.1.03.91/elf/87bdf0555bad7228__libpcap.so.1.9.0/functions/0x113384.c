// 功能：功能未能确认；可见对 pcap_datalink_val_to_description 的调用。
// rea decompile_all
// name: FUN_00113384
// address: 0x113384
// body: available
// range: 0x113384-0x113f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x113550 to 0x10f64c FUN_0010f64c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1135a4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x113858 to 0x10f600 FUN_0010f600 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113b0c to 0x111658 FUN_00111658 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113c94 to 0x111964 FUN_00111964 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113d38 to 0x1116e4 FUN_001116e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113e90 to 0x110e90 FUN_00110e90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x113ea4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x113f60 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00113384(long param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (*(int *)(param_1 + 0x168) != 0) {
    if (param_2 == 0x57) {
LAB_001133e0:
      lVar4 = FUN_00111964(param_1,6,0xfffffffe,0x10,1);
      uVar10 = 0x60;
    }
    else {
      if ((int)param_2 < 0x58) {
        if (param_2 != 0x21) {
LAB_001133bc:
          pcVar7 = "unsupported protocol over mpls";
LAB_00113ea4:
                    /* WARNING: Subroutine does not return */
          FUN_0010f434(param_1,pcVar7);
        }
      }
      else if (param_2 != 0x800) {
        if (param_2 != 0x86dd) goto LAB_001133bc;
        goto LAB_001133e0;
      }
      lVar4 = FUN_00111964(param_1,6,0xfffffffe,0x10,1);
      uVar10 = 0x40;
    }
    uVar10 = FUN_00111964(param_1,6,0,0x10,uVar10,0xf0);
    goto LAB_00113454;
  }
  iVar1 = *(int *)(param_1 + 0x154);
  if (iVar1 < 0xa9) {
    if (0xa6 < iVar1) goto LAB_00113748;
    if (iVar1 < 0x6e) {
      if (0x6b < iVar1) {
LAB_001134c0:
        if (param_2 == 0x800) {
          uVar10 = 2;
LAB_00113d24:
          uVar10 = FUN_001116e4(param_1,uVar10);
          return uVar10;
        }
        if (param_2 == 0x86dd) {
          if (*(long *)(*(long *)(param_1 + 0x138) + 0x40) == 0) {
            uVar10 = 10;
            goto LAB_00113d24;
          }
          uVar5 = FUN_001116e4(param_1,0x18);
          uVar10 = FUN_001116e4(param_1,0x1c);
          FUN_001101b4(uVar5,uVar10);
          uVar5 = FUN_001116e4(param_1,0x1e);
          goto LAB_00113bfc;
        }
        goto LAB_0011353c;
      }
      if (iVar1 == 0xc) {
LAB_00113528:
        if (param_2 == 0x800) {
          uVar10 = 0x40;
        }
        else {
          if (param_2 != 0x86dd) {
LAB_0011353c:
            uVar10 = FUN_0010f64c(param_1);
            return uVar10;
          }
          uVar10 = 0x60;
        }
        uVar9 = 0xf0;
        uVar5 = 0x10;
        goto LAB_00113c78;
      }
      if (iVar1 < 0xd) {
        if (iVar1 != 7) {
          if (7 < iVar1) {
            if (iVar1 == 9) goto LAB_00113708;
            if (9 < iVar1) goto LAB_00113af4;
            goto LAB_00113528;
          }
          if (iVar1 != 1) {
            if (iVar1 == 6) {
LAB_00113af4:
              uVar10 = FUN_00111658(param_1,param_2);
              return uVar10;
            }
            if (iVar1 != 0) goto LAB_0011357c;
            goto LAB_001134c0;
          }
LAB_001138a8:
          if (*(int *)(param_1 + 0x1c0) == 0) {
            lVar4 = FUN_001124c8(param_1);
          }
          else {
            lVar4 = 0;
          }
          if (param_2 == 0xf0) {
LAB_00113950:
            lVar6 = FUN_00110e7c(param_1,5,0,8,0x5dc);
            param_2 = param_2 | param_2 << 8;
            uVar9 = 8;
            uVar5 = 0;
            uVar10 = 3;
            *(uint *)(lVar6 + 0x44) = (uint)(*(int *)(lVar6 + 0x44) == 0);
LAB_0011398c:
            uVar10 = FUN_00110e90(param_1,uVar10,uVar5,uVar9,param_2);
            FUN_00110134(lVar6,uVar10);
          }
          else {
            if ((int)param_2 < 0xf1) {
              if (param_2 == 6) goto LAB_00113950;
              if (param_2 != 0xe0) goto LAB_001138d8;
              uVar5 = FUN_00110e90(param_1,3,0,0x10,0xe0);
              uVar10 = FUN_00110e90(param_1,3,0,8,0xffff);
              FUN_001101b4(uVar5,uVar10);
              uVar5 = FUN_00110fd4(param_1,0,0x8137);
              FUN_001101b4(uVar5,uVar10);
              lVar6 = FUN_00110e7c(param_1,5,0,8,0x5dc);
              *(uint *)(lVar6 + 0x44) = (uint)(*(int *)(lVar6 + 0x44) == 0);
              FUN_00110134(lVar6,uVar10);
              param_2 = 0x8137;
            }
            else {
              if ((param_2 != 0x809b) && (param_2 != 0x80f3)) {
                if (param_2 == 0xfe) goto LAB_00113950;
LAB_001138d8:
                if ((int)param_2 < 0x5dd) {
                  lVar6 = FUN_00110e7c(param_1,5,0,8,0x5dc);
                  uVar9 = 0x10;
                  uVar5 = 2;
                  uVar10 = 5;
                  *(uint *)(lVar6 + 0x44) = (uint)(*(int *)(lVar6 + 0x44) == 0);
                  goto LAB_0011398c;
                }
                uVar10 = FUN_00110e90(param_1,5,0,8,param_2);
                goto LAB_00113a54;
              }
              lVar6 = FUN_00110e7c(param_1,5,0,8,0x5dc);
              *(uint *)(lVar6 + 0x44) = (uint)(*(int *)(lVar6 + 0x44) == 0);
              if (param_2 == 0x809b) {
                uVar5 = 0x809b;
                uVar10 = 0x80007;
              }
              else {
                uVar5 = 0x80f3;
                uVar10 = 0;
              }
              uVar10 = FUN_00110fd4(param_1,uVar10,uVar5);
              FUN_00110134(lVar6,uVar10);
            }
            uVar5 = FUN_00110e90(param_1,5,0,8,param_2);
            FUN_001101b4(uVar5,uVar10);
          }
LAB_00113a54:
          if (lVar4 == 0) {
            return uVar10;
          }
          goto LAB_00113454;
        }
LAB_00113d44:
        if (param_2 == 0x8035) {
          param_2 = 0xd6;
        }
        else {
          if ((int)param_2 < 0x8036) {
            if (param_2 == 0x800) {
              uVar5 = FUN_00110e90(param_1,5,0,0x10,0xd4);
              uVar9 = 0xf0;
            }
            else {
              if (param_2 != 0x806) goto LAB_0011353c;
              uVar5 = FUN_00110e90(param_1,5,0,0x10,0xd5);
              uVar9 = 0xf1;
            }
            uVar10 = 0x10;
LAB_00113d00:
            uVar10 = FUN_00110e90(param_1,5,0,uVar10,uVar9);
            goto LAB_00113bfc;
          }
          if (param_2 == 0x809b) {
            param_2 = 0xdd;
          }
          else {
            if (param_2 != 0x86dd) goto LAB_0011353c;
            param_2 = 0xc4;
          }
        }
LAB_00113da4:
        uVar9 = 0x10;
      }
      else {
        if (iVar1 < 0x34) {
          if (iVar1 < 0x32) {
            if (iVar1 != 0x10) {
              if (iVar1 == 0x13) goto LAB_00113af4;
              if (iVar1 != 0xf) goto LAB_0011357c;
              goto LAB_00113528;
            }
            if (param_2 == 0x800) {
              uVar10 = FUN_00110e90(param_1,5,0,8,0x21);
              uVar5 = FUN_00110e90(param_1,5,0,8,0x2d);
              FUN_001101b4(uVar10,uVar5);
              uVar9 = 0x2f;
              uVar10 = 8;
              goto LAB_00113d00;
            }
          }
LAB_00113708:
          param_2 = FUN_0010f3a8(param_2);
        }
        else {
          if (iVar1 == 0x69) goto LAB_001136d8;
          if (iVar1 == 0x6b) {
            if (param_2 == 0x800) {
              param_2 = 0x3cc;
            }
            else {
              if (param_2 != 0x86dd) {
                if (param_2 != 0xfe) goto LAB_0011353c;
                uVar5 = FUN_00110e90(param_1,1,2,8,0x381);
                uVar9 = FUN_00110e90(param_1,1,2,8,0x382);
                uVar10 = FUN_00110e90(param_1,1,2,8,899);
                FUN_001101b4(uVar9,uVar10);
                goto LAB_00113bfc;
              }
              param_2 = 0x38e;
            }
            uVar9 = 8;
            uVar5 = 2;
            uVar10 = 1;
            goto LAB_00113e7c;
          }
          if (iVar1 != 0x68) goto LAB_0011357c;
          if (param_2 == 0xfe) {
            param_2 = 0xfefe;
          }
        }
LAB_001135cc:
        uVar9 = 8;
      }
      uVar5 = 0;
      uVar10 = 5;
LAB_00113e7c:
      uVar10 = FUN_00110e90(param_1,uVar10,uVar5,uVar9,param_2);
      return uVar10;
    }
    if (iVar1 < 0x8a) {
      if (0x81 < iVar1) goto LAB_00113748;
      if (iVar1 == 0x7a) goto LAB_00113af4;
      if (0x7a < iVar1) {
        if (iVar1 == 0x7f) {
LAB_001136d8:
          lVar4 = FUN_00110c9c(param_1);
        }
        else {
          if (iVar1 == 0x81) goto LAB_00113d44;
          if (iVar1 != 0x7b) goto LAB_0011357c;
          lVar4 = FUN_0011329c(param_1,0x35,2,0x10,0);
        }
        uVar10 = FUN_00111658(param_1,param_2);
        goto LAB_00113454;
      }
      if (iVar1 == 0x72) {
        uVar3 = 0x809b;
        goto LAB_00113ca8;
      }
      if (iVar1 == 0x77) goto LAB_001136d8;
      if (iVar1 != 0x71) goto LAB_0011357c;
      if (param_2 == 0xf0) {
LAB_00113b30:
        lVar4 = FUN_00110e90(param_1,5,0,8,4);
        param_2 = param_2 | param_2 << 8;
        uVar5 = 8;
        uVar8 = 0;
        uVar10 = 3;
      }
      else {
        if (0xf0 < (int)param_2) {
          if ((param_2 == 0x809b) || (param_2 == 0x80f3)) {
            uVar5 = FUN_00110e90(param_1,5,0,8,4);
            if (param_2 == 0x809b) {
              uVar9 = 0x809b;
              uVar10 = 0x80007;
            }
            else {
              uVar9 = 0x80f3;
              uVar10 = 0;
            }
            uVar10 = FUN_00110fd4(param_1,uVar10,uVar9);
            FUN_00110134(uVar5,uVar10);
LAB_00113be4:
            uVar5 = FUN_00110e90(param_1,5,0,8,param_2);
LAB_00113bfc:
            FUN_001101b4(uVar5,uVar10);
            return uVar10;
          }
          if (param_2 != 0xfe) goto LAB_0011362c;
          goto LAB_00113b30;
        }
        if (param_2 == 6) goto LAB_00113b30;
        if (param_2 == 0xe0) {
          uVar5 = FUN_00110e90(param_1,3,0,0x10,0xe0);
          uVar10 = FUN_00110fd4(param_1,0,0x8137);
          FUN_001101b4(uVar5,uVar10);
          uVar5 = FUN_00110e90(param_1,5,0,8,4);
          FUN_00110134(uVar5,uVar10);
          uVar5 = FUN_00110e90(param_1,5,0,8,1);
          FUN_001101b4(uVar5,uVar10);
          param_2 = 0x8137;
          goto LAB_00113be4;
        }
LAB_0011362c:
        if (0x5dc < (int)param_2) goto LAB_001135cc;
        lVar4 = FUN_00110e90(param_1,5,0,8,4);
        uVar5 = 0x10;
        uVar10 = 1;
        uVar8 = *(undefined4 *)(param_1 + 0x1a8);
      }
      uVar10 = FUN_00110e90(param_1,uVar10,uVar8,uVar5,param_2);
LAB_00113454:
      FUN_00110134(lVar4,uVar10);
      return uVar10;
    }
    if (iVar1 == 0x90) {
      pcVar7 = "IrDA link-layer type filtering not implemented";
      goto LAB_00113ea4;
    }
    if (iVar1 < 0x91) {
      if (0x8a < iVar1) {
        if (iVar1 < 0x8d) {
          pcVar7 = "MTP2 link-layer type filtering not implemented";
          goto LAB_00113ea4;
        }
        if (iVar1 == 0x8f) {
          pcVar7 = "DOCSIS link-layer type filtering not implemented";
          goto LAB_00113ea4;
        }
      }
      goto LAB_0011357c;
    }
    if (iVar1 == 0xa4) goto LAB_00113748;
    if (iVar1 < 0xa5) {
      if (iVar1 == 0xa3) goto LAB_001136d8;
LAB_0011357c:
      if (*(int *)(param_1 + 0x1b4) == -1) {
        lVar4 = pcap_datalink_val_to_description(iVar1);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0010f434(param_1,"DLT %u link-layer type filtering not implemented",
                       *(undefined4 *)(param_1 + 0x154));
        }
                    /* WARNING: Subroutine does not return */
        FUN_0010f434(param_1,"%s link-layer type filtering not implemented",lVar4);
      }
      goto LAB_001135cc;
    }
    if (iVar1 != 0xa5) {
      if (iVar1 == 0xa6) goto LAB_00113708;
      goto LAB_0011357c;
    }
    uVar9 = 0xffff0000;
    uVar10 = 0x55ff0000;
  }
  else {
    if (iVar1 == 199) {
      pcVar7 = "IPMB link-layer type filtering not implemented";
      goto LAB_00113ea4;
    }
    if (199 < iVar1) {
      if (iVar1 == 0xe5) {
        uVar3 = 0x86dd;
LAB_00113ca8:
        bVar2 = param_2 == uVar3;
LAB_0011383c:
        if (bVar2) {
          uVar10 = FUN_0010f600(param_1,1);
          return uVar10;
        }
        goto LAB_0011353c;
      }
      if (iVar1 < 0xe6) {
        if (iVar1 == 0xd7) goto LAB_00113880;
        if (iVar1 < 0xd8) {
          if (iVar1 == 0xc9) {
LAB_00113f14:
            pcVar7 = "Bluetooth link-layer type filtering not implemented";
            goto LAB_00113ea4;
          }
          if (iVar1 < 0xc9) goto LAB_00113748;
          if (iVar1 == 0xca) {
            pcVar7 = "AX.25 link-layer type filtering not implemented";
            goto LAB_00113ea4;
          }
        }
        else {
          if (iVar1 == 0xe2) {
            if (param_2 == 0x800) {
              param_2 = 2;
            }
            else {
              if (param_2 != 0x86dd) goto LAB_0011353c;
              param_2 = 0x1a;
            }
            goto LAB_00113da4;
          }
          if (iVar1 < 0xe3) {
            bVar2 = iVar1 == 0xdc;
            goto LAB_00113780;
          }
          if (iVar1 == 0xe3) goto LAB_00113f20;
          if (iVar1 == 0xe4) {
            bVar2 = param_2 == 0x800;
            goto LAB_0011383c;
          }
        }
      }
      else {
        if (iVar1 == 0xef) {
          pcVar7 = "NFLOG link-layer type filtering not implemented";
          goto LAB_00113ea4;
        }
        if (iVar1 < 0xf0) {
          if (0xea < iVar1) {
            bVar2 = iVar1 == 0xee;
            goto LAB_0011376c;
          }
          if (0xe7 < iVar1) goto LAB_00113748;
          if (iVar1 == 0xe6) goto LAB_00113880;
        }
        else {
          if (iVar1 == 0xf6) {
            pcVar7 = "PFSYNC link-layer type filtering not implemented";
            goto LAB_00113ea4;
          }
          if (iVar1 < 0xf7) {
            if (iVar1 < 0xf2) goto LAB_001138a8;
          }
          else {
            bVar2 = iVar1 == 0xf9;
LAB_00113780:
            if (bVar2) goto LAB_00113784;
          }
        }
      }
      goto LAB_0011357c;
    }
    if (iVar1 == 0xbe) {
LAB_00113f20:
      pcVar7 = "CAN link-layer type filtering not implemented";
      goto LAB_00113ea4;
    }
    if (iVar1 < 0xbf) {
      if (iVar1 == 0xb6) {
        pcVar7 = "Multi-link Frame Relay link-layer type filtering not implemented";
        goto LAB_00113ea4;
      }
      if (iVar1 < 0xb7) {
        if (iVar1 == 0xb1) {
          pcVar7 = "LAPD link-layer type filtering not implemented";
          goto LAB_00113ea4;
        }
        if (iVar1 < 0xb1) goto LAB_0011357c;
      }
      else {
        if (iVar1 == 0xba) {
LAB_00113784:
          pcVar7 = "USB link-layer type filtering not implemented";
          goto LAB_00113ea4;
        }
        if (0xba < iVar1) {
          if (iVar1 != 0xbb) {
            bVar2 = iVar1 == 0xbd;
            goto LAB_00113780;
          }
          goto LAB_00113f14;
        }
        bVar2 = iVar1 == 0xb7;
LAB_0011376c:
        if (!bVar2) goto LAB_0011357c;
      }
    }
    else if (iVar1 != 0xc2) {
      if (iVar1 < 0xc3) {
        if (iVar1 == 0xc0) goto LAB_001136d8;
        if (0xc0 < iVar1) {
          pcVar7 = "IEEE 802.16 link-layer type filtering not implemented";
          goto LAB_00113ea4;
        }
      }
      else {
        if (iVar1 == 0xc4) {
          pcVar7 = "SITA link-layer type filtering not implemented";
          goto LAB_00113ea4;
        }
        if (0xc3 < iVar1) {
          if (iVar1 == 0xc5) {
            pcVar7 = "ERF link-layer type filtering not implemented";
            goto LAB_00113ea4;
          }
          if (iVar1 == 0xc6) {
            pcVar7 = "RAIF1 link-layer type filtering not implemented";
            goto LAB_00113ea4;
          }
          goto LAB_0011357c;
        }
      }
LAB_00113880:
      pcVar7 = "IEEE 802.15.4 link-layer type filtering not implemented";
      goto LAB_00113ea4;
    }
LAB_00113748:
    uVar10 = 0x4d474300;
    uVar9 = 0xffffff00;
  }
  uVar5 = 0;
LAB_00113c78:
  uVar10 = FUN_00111964(param_1,1,0,uVar5,uVar10,uVar9);
  return uVar10;
}

