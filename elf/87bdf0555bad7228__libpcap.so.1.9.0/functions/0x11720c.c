// 功能：功能未能确认；可见对 abort、pcap_nametoportrange 的调用。
// rea decompile_all
// name: FUN_0011720c
// address: 0x11720c
// body: available
// range: 0x11720c-0x1178ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x117290 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1172b4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x117328 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1175a4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1176dc to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every ad
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long FUN_0011720c(long param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  void *__ptr;
  addrinfo *__ai;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  addrinfo *paVar14;
  int local_18;
  uint local_14;
  ulong local_10 [2];
  
  uVar11 = param_3 >> 8 & 0xff;
  uVar10 = (uint)param_3 & 0xff;
  uVar12 = param_3 >> 0x10 & 0xff;
  if (uVar10 == 4) {
    pcVar9 = "\'gateway\' not supported in this configuration";
    goto LAB_00117328;
  }
  iVar3 = (int)uVar11;
  if (4 < uVar10) {
    if (uVar10 == 6) {
      local_18 = FUN_0010f764(param_1,param_2,uVar11);
      if (-1 < local_18) {
        lVar7 = FUN_00115958(param_1,local_18,uVar11,uVar12);
        return lVar7;
      }
    }
    else {
      if (5 < uVar10) {
        if (uVar10 != 7) {
          if (uVar10 != 0xff) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pcVar9 = "syntax error in filter expression";
          goto LAB_00117328;
        }
        if ((iVar3 != 0) && (2 < (iVar3 - 5U & 0xff))) {
          pcVar9 = "illegal qualifier of \'portrange\'";
          goto LAB_00117328;
        }
        iVar4 = pcap_nametoportrange(param_2,&local_14,local_10,&local_18);
        if (iVar4 == 0) {
          pcVar9 = "unknown port in range \'%s\'";
          goto LAB_001172b0;
        }
        if (iVar3 == 7) {
          if (local_18 == 6) {
LAB_001177b0:
            pcVar9 = "port in range \'%s\' is tcp";
            goto LAB_001172b0;
          }
          if (local_18 == 0x84) {
LAB_001177c8:
            pcVar9 = "port in range \'%s\' is sctp";
            goto LAB_001172b0;
          }
          local_18 = 0x11;
LAB_001177dc:
        }
        else if (iVar3 == 6) {
          if (local_18 == 0x11) goto LAB_001177f8;
          if (local_18 == 0x84) goto LAB_001177c8;
          local_18 = iVar3;
        }
        else if (iVar3 == 5) {
          if (local_18 != 0x11) {
            if (local_18 != 6) {
              local_18 = 0x84;
              goto LAB_001177dc;
            }
            goto LAB_001177b0;
          }
LAB_001177f8:
          pcVar9 = "port in range \'%s\' is udp";
          goto LAB_001172b0;
        }
        uVar11 = (ulong)local_14;
        if ((int)local_14 < 0) goto LAB_001176cc;
        if (0xffff < (int)local_14) goto LAB_00117710;
        uVar5 = local_10[0] & 0xffffffff;
        if (-1 < (int)local_10[0]) {
          if ((int)local_10[0] < 0x10000) {
            lVar7 = FUN_00115740(param_1,uVar11,uVar5,local_18,uVar12);
            uVar8 = FUN_0011584c(param_1,local_14,local_10[0] & 0xffffffff,local_18,uVar12);
            goto LAB_00117748;
          }
          goto LAB_00117714;
        }
        goto LAB_001176d0;
      }
      local_18 = FUN_0010f764(param_1,param_2,uVar11);
      if (-1 < local_18) {
        lVar7 = FUN_00113f64(param_1,local_18,uVar11,uVar12);
        return lVar7;
      }
    }
    pcVar9 = "unknown protocol: %s";
LAB_001172b0:
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(param_1,pcVar9,param_2);
  }
  if (uVar10 == 2) {
    uVar5 = pcap_nametonetaddr(param_2);
    iVar3 = -1;
    if ((int)uVar5 != 0) {
      for (; (uVar5 & 0xff000000) == 0; uVar5 = (ulong)(uint)((int)uVar5 << 8)) {
        iVar3 = iVar3 << 8;
      }
      local_10[0] = uVar5 & 0xffffffff;
      uVar10 = 2;
LAB_001172d8:
      lVar7 = FUN_0011517c(param_1,local_10[0],iVar3,uVar11,uVar12,uVar10);
      return lVar7;
    }
    pcVar9 = "unknown network \'%s\'";
    goto LAB_001172b0;
  }
  if (uVar10 < 3) {
    if (iVar3 != 1) {
      if (iVar3 == 0xc) {
        iVar3 = FUN_0011ae24(param_2,local_10);
        if (iVar3 != 0) {
          iVar3 = 0;
          local_10[0] = local_10[0] & 0xffff;
          goto LAB_001172d8;
        }
        pcVar9 = "decnet name support not included, \'%s\' cannot be translated\n";
      }
      else {
        local_10[0] = 0xffffffffffffffff;
        local_10[1] = 0xffffffffffffffff;
        __ai = (addrinfo *)pcap_nametoaddrinfo(param_2);
        if (__ai != (addrinfo *)0x0) {
          *(addrinfo **)(param_1 + 0x178) = __ai;
          iVar13 = iVar3;
          iVar4 = iVar3;
          if ((*(int *)(param_1 + 0x1b4) == -1) && (iVar3 == 0)) {
            iVar13 = 0x11;
            iVar4 = 2;
          }
          lVar7 = 0;
          paVar14 = __ai;
          do {
            if (paVar14->ai_family == 2) {
              if (iVar4 != 0x11) {
                uVar1 = *(uint *)(paVar14->ai_addr->sa_data + 2);
                uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
                lVar6 = FUN_0011517c(param_1,uVar1 >> 0x10 | uVar1 << 0x10,0xffffffff,iVar4,uVar12,
                                     uVar10);
                goto LAB_001175e0;
              }
            }
            else if ((paVar14->ai_family == 10) && (iVar13 != 2)) {
              lVar6 = FUN_00116e88(param_1,paVar14->ai_addr->sa_data + 6,local_10,iVar13,uVar12,
                                   uVar10);
LAB_001175e0:
              if (lVar7 != 0) {
                FUN_001101b4(lVar7,lVar6);
              }
              lVar7 = lVar6;
            }
            paVar14 = paVar14->ai_next;
            if (paVar14 == (addrinfo *)0x0) {
              *(undefined8 *)(param_1 + 0x178) = 0;
              freeaddrinfo(__ai);
              if (lVar7 != 0) {
                return lVar7;
              }
              pcVar9 = "";
              if (iVar3 != 0) {
                pcVar9 = " for specified address family";
              }
                    /* WARNING: Subroutine does not return */
              FUN_0010f434(param_1,"unknown host \'%s\'%s",param_2,pcVar9);
            }
          } while( true );
        }
        pcVar9 = "unknown host \'%s\'";
      }
      goto LAB_001172b0;
    }
    iVar3 = *(int *)(param_1 + 0x154);
    if (iVar3 == 0x7a) {
      __ptr = (void *)pcap_ether_hostton(param_2);
      if (__ptr == (void *)0x0) {
        pcVar9 = "unknown Fibre Channel host \'%s\'";
        goto LAB_001172b0;
      }
      lVar7 = FUN_001113e0(param_1,__ptr,uVar12);
      goto LAB_001173d4;
    }
    if (iVar3 < 0x7b) {
      if (iVar3 == 10) {
        __ptr = (void *)pcap_ether_hostton(param_2);
        if (__ptr != (void *)0x0) {
          lVar7 = FUN_00111160(param_1,__ptr,uVar12);
          goto LAB_001173d4;
        }
        pcVar9 = "unknown FDDI host \'%s\'";
        goto LAB_001172b0;
      }
      if (iVar3 < 0xb) {
        if (iVar3 == 1) goto LAB_00117384;
        if (iVar3 == 6) {
          __ptr = (void *)pcap_ether_hostton(param_2);
          if (__ptr != (void *)0x0) {
            lVar7 = FUN_001112a4(param_1,__ptr,uVar12);
            goto LAB_001173d4;
          }
          pcVar9 = "unknown token ring host \'%s\'";
          goto LAB_001172b0;
        }
        goto LAB_0011731c;
      }
      if (iVar3 != 0x69) {
        bVar2 = iVar3 == 0x77;
        goto LAB_00117338;
      }
    }
    else if (iVar3 != 0xc0) {
      if (0xc0 < iVar3) {
        if (iVar3 - 0xf0U < 2) {
LAB_00117384:
          __ptr = (void *)pcap_ether_hostton(param_2);
          if (__ptr != (void *)0x0) {
            lVar6 = FUN_001124c8(param_1);
            lVar7 = FUN_00111024(param_1,__ptr,uVar12);
            if (lVar6 != 0) {
              FUN_00110134(lVar6,lVar7);
            }
            goto LAB_001173d4;
          }
          pcVar9 = "unknown ether host \'%s\'";
          goto LAB_001172b0;
        }
LAB_0011731c:
        pcVar9 = 
        "only ethernet/FDDI/token ring/802.11/ATM LANE/Fibre Channel supports link-level host name";
LAB_00117328:
                    /* WARNING: Subroutine does not return */
        FUN_0010f434(param_1,pcVar9);
      }
      if (iVar3 != 0x7f) {
        bVar2 = iVar3 == 0xa3;
LAB_00117338:
        if (!bVar2) goto LAB_0011731c;
      }
    }
    __ptr = (void *)pcap_ether_hostton(param_2);
    if (__ptr != (void *)0x0) {
      lVar7 = FUN_00111a2c(param_1,__ptr,uVar12);
LAB_001173d4:
      free(__ptr);
      return lVar7;
    }
    pcVar9 = "unknown 802.11 host \'%s\'";
    goto LAB_001172b0;
  }
  if ((iVar3 != 0) && (2 < (iVar3 - 5U & 0xff))) {
    pcVar9 = "illegal qualifier of \'port\'";
    goto LAB_00117328;
  }
  iVar4 = pcap_nametoport(param_2,local_10,&local_18);
  if (iVar4 == 0) {
    pcVar9 = "unknown port \'%s\'";
    goto LAB_001172b0;
  }
  if (iVar3 == 7) {
    if (local_18 == 6) {
LAB_00117660:
      pcVar9 = "port \'%s\' is tcp";
      goto LAB_001172b0;
    }
    if (local_18 == 0x84) {
LAB_00117678:
      pcVar9 = "port \'%s\' is sctp";
      goto LAB_001172b0;
    }
    local_18 = 0x11;
LAB_0011768c:
  }
  else if (iVar3 == 6) {
    if (local_18 == 0x11) goto LAB_001176a8;
    if (local_18 == 0x84) goto LAB_00117678;
    local_18 = iVar3;
  }
  else if (iVar3 == 5) {
    if (local_18 != 0x11) {
      if (local_18 != 6) {
        local_18 = 0x84;
        goto LAB_0011768c;
      }
      goto LAB_00117660;
    }
LAB_001176a8:
    pcVar9 = "port \'%s\' is udp";
    goto LAB_001172b0;
  }
  uVar11 = local_10[0] & 0xffffffff;
  if (-1 < (int)local_10[0]) {
    if ((int)local_10[0] < 0x10000) {
      lVar7 = FUN_00115560(param_1,uVar11,local_18,uVar12);
      uVar8 = FUN_00115650(param_1,local_10[0] & 0xffffffff,local_18,uVar12);
LAB_00117748:
      FUN_001101b4(uVar8,lVar7);
      return lVar7;
    }
LAB_00117710:
    uVar5 = uVar11;
LAB_00117714:
    pcVar9 = "illegal port number %d > 65535";
    goto LAB_001176d8;
  }
LAB_001176cc:
  uVar5 = uVar11;
LAB_001176d0:
  pcVar9 = "illegal port number %d < 0";
LAB_001176d8:
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar9,uVar5);
}

