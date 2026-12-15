// 功能：功能未能确认；可见对 ns_samename、ns_format_ttl 的调用。
// rea decompile_all
// name: ns_sprintrrf
// address: 0x10b0a8
// body: available
// range: 0x10b0a8-0x10c3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c3f4 to 0x103670 entry (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int ns_sprintrrf(u_char *param_1,size_t param_2,char *param_3,ns_class param_4,ns_type param_5,
                u_long param_6,u_char *param_7,size_t param_8,char *param_9,char *param_10,
                char *param_11,size_t param_12)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  u_int uVar10;
  u_int uVar11;
  u_int uVar12;
  char *pcVar13;
  char *pcVar14;
  ushort **ppuVar15;
  u_long uVar16;
  undefined8 uVar17;
  size_t sVar18;
  ulong uVar19;
  byte bVar20;
  uint uVar21;
  undefined8 *puVar22;
  long lVar23;
  int local_20b8;
  byte *local_2098;
  char acStack_2090 [40];
  char local_2068 [104];
  undefined8 local_2000 [1024];
  
  pcVar5 = param_11;
  pbVar4 = param_7 + param_8;
  local_2098 = param_7;
  if ((param_9 == (char *)0x0) || (iVar6 = ns_samename(param_9,param_3), iVar6 != 1)) {
    iVar6 = FUN_0010ab70(param_3,param_10);
    if (*param_3 == '\0') {
LAB_0010b19c:
      iVar7 = FUN_0010ac38(&DAT_0010e158,1,&param_11,&param_12);
      if (iVar7 < 0) {
        return -1;
      }
      lVar23 = (long)(iVar6 + 1);
    }
    else {
      if (iVar6 == 0) {
        iVar6 = FUN_0010ac38(&DAT_0010f028,4,&param_11,&param_12);
        goto joined_r0x0010b230;
      }
      lVar23 = (long)iVar6;
      iVar7 = FUN_0010ac38(param_3,lVar23,&param_11,&param_12);
      if (iVar7 < 0) {
        return -1;
      }
      if ((((param_10 == (char *)0x0) || (*param_10 == '\0')) ||
          ((*param_10 != '.' && ((param_10[1] != '\0' && (param_3[lVar23] == '\0')))))) &&
         (param_3[lVar23 + -1] != '.')) goto LAB_0010b19c;
    }
    iVar6 = FUN_0010afb8(lVar23,0x18,0,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
  }
  else {
    iVar6 = FUN_0010ac38(&DAT_0010f020,3,&param_11,&param_12);
joined_r0x0010b230:
    if (iVar6 < 0) {
      return -1;
    }
    iVar6 = 0;
  }
  iVar7 = ns_format_ttl(param_6,param_11,param_12);
  if (iVar7 < 0) {
    return -1;
  }
  uVar19 = (ulong)iVar7;
  if (param_12 < uVar19) goto LAB_0010c3f4;
  param_12 = param_12 - uVar19;
  param_11 = param_11 + uVar19;
  pcVar13 = (char *)__p_class(param_4);
  pcVar14 = (char *)__p_type(param_5);
  iVar8 = sprintf(local_2068," %s %s",pcVar13,pcVar14);
  iVar9 = FUN_0010ac38(local_2068,(long)iVar8,&param_11,&param_12);
  if (iVar9 < 0) {
    return -1;
  }
  iVar6 = FUN_0010afb8((long)(iVar7 + iVar8),0x10,iVar6,&param_11,&param_12);
  if (iVar6 < 0) {
    return -1;
  }
  switch(param_5) {
  case ns_t_a:
    if (param_8 != 4) goto LAB_0010b814;
    inet_ntop(2,local_2098,param_11,(socklen_t)param_12);
    goto LAB_0010c0c0;
  case ns_t_ns:
  case ns_t_cname:
  case ns_t_mb:
  case ns_t_mg:
  case ns_t_mr:
  case ns_t_ptr:
  case ns_t_dname:
    goto switchD_0010b548_caseD_2;
  default:
    pcVar13 = (char *)local_2000;
    snprintf(pcVar13,0x28,"unknown RR type %d",param_5);
    lVar23 = (long)pbVar4 - (long)local_2098;
    break;
  case ns_t_soa:
    iVar6 = FUN_0010ae40(param_1,param_2,&local_2098,param_10,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    iVar6 = FUN_0010ae40(param_1,param_2,&local_2098,param_10,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    iVar6 = FUN_0010ac38(&DAT_0010f038,3,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    pcVar13 = "RR format error";
    lVar23 = (long)pbVar4 - (long)local_2098;
    if (lVar23 == 0x14) {
      uVar16 = ns_get32(local_2098);
      local_2098 = local_2098 + 4;
      iVar6 = FUN_0010ac38("\t\t\t\t\t",5,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = sprintf(local_2068,"%lu",uVar16);
      iVar7 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
      if (iVar7 < 0) {
        return -1;
      }
      iVar6 = FUN_0010afb8((long)iVar6,0x10,0,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = FUN_0010ac38("; serial\n",9,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      uVar16 = ns_get32(local_2098);
      local_2098 = local_2098 + 4;
      iVar6 = FUN_0010ac38("\t\t\t\t\t",5,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = ns_format_ttl(uVar16,param_11,param_12);
      if (iVar6 < 0) {
        return -1;
      }
      uVar19 = (ulong)iVar6;
      if (param_12 < uVar19) goto LAB_0010c3f4;
      param_12 = param_12 - uVar19;
      param_11 = param_11 + uVar19;
      iVar6 = FUN_0010afb8(uVar19,0x10,0,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = FUN_0010ac38("; refresh\n",10,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      uVar16 = ns_get32(local_2098);
      local_2098 = local_2098 + 4;
      iVar6 = FUN_0010ac38("\t\t\t\t\t",5,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = ns_format_ttl(uVar16,param_11,param_12);
      if (iVar6 < 0) {
        return -1;
      }
      uVar19 = (ulong)iVar6;
      if (param_12 < uVar19) goto LAB_0010c3f4;
      param_12 = param_12 - uVar19;
      param_11 = param_11 + uVar19;
      iVar6 = FUN_0010afb8(uVar19,0x10,0,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = FUN_0010ac38("; retry\n",8,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      uVar16 = ns_get32(local_2098);
      local_2098 = local_2098 + 4;
      iVar6 = FUN_0010ac38("\t\t\t\t\t",5,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = ns_format_ttl(uVar16,param_11,param_12);
      if (iVar6 < 0) {
        return -1;
      }
      uVar19 = (ulong)iVar6;
      if (param_12 < uVar19) goto LAB_0010c3f4;
      param_12 = param_12 - uVar19;
      param_11 = param_11 + uVar19;
      iVar6 = FUN_0010afb8(uVar19,0x10,0,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = FUN_0010ac38("; expiry\n",9,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      uVar16 = ns_get32(local_2098);
      local_2098 = local_2098 + 4;
      iVar6 = FUN_0010ac38("\t\t\t\t\t",5,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = ns_format_ttl(uVar16,param_11,param_12);
      if (iVar6 < 0) {
        return -1;
      }
      uVar19 = (ulong)iVar6;
      if (param_12 < uVar19) goto LAB_0010c3f4;
      param_12 = param_12 - uVar19;
      param_11 = param_11 + uVar19;
      iVar6 = FUN_0010ac38(&DAT_0010f090,2,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = FUN_0010afb8(uVar19,0x10,0,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = FUN_0010ac38("; minimum\n",10,&param_11,&param_12);
      goto joined_r0x0010c3a0;
    }
    break;
  case ns_t_wks:
    if (4 < param_8) {
      inet_ntop(2,local_2098,param_11,(socklen_t)param_12);
      pcVar13 = param_11;
      sVar18 = strlen(param_11);
      if (param_12 < sVar18) goto LAB_0010c3f4;
      param_12 = param_12 - sVar18;
      param_11 = pcVar13 + sVar18;
      pbVar1 = local_2098 + 4;
      local_2098 = local_2098 + 4;
      iVar6 = sprintf(local_2068," %u ( ",(uint)*pbVar1);
      iVar6 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      local_2098 = local_2098 + 1;
      iVar6 = 0;
      uVar19 = 0;
      while (local_2098 < pbVar4) {
        uVar21 = (uint)*local_2098;
        local_2098 = local_2098 + 1;
        do {
          if ((uVar21 >> 7 & 1) != 0) {
            if (iVar6 == 0) {
              iVar6 = FUN_0010ac38("\n\t\t\t\t",5,&param_11,&param_12);
              if (iVar6 < 0) {
                return -1;
              }
              iVar6 = 10;
            }
            iVar7 = sprintf(local_2068,"%d ",uVar19);
            iVar7 = FUN_0010ac38(local_2068,(long)iVar7,&param_11,&param_12);
            if (iVar7 < 0) {
              return -1;
            }
            iVar6 = iVar6 + -1;
          }
          uVar2 = (int)uVar19 + 1;
          uVar19 = (ulong)uVar2;
          uVar21 = uVar21 << 1;
        } while ((uVar2 & 7) != 0);
      }
      iVar6 = FUN_0010ac38(")",1,&param_11,&param_12);
      goto joined_r0x0010c3a0;
    }
    goto LAB_0010b814;
  case ns_t_hinfo:
  case ns_t_isdn:
    iVar6 = FUN_0010acc8(local_2098,pbVar4,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    if (iVar6 != 0) {
      local_2098 = local_2098 + iVar6;
      iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      if ((param_5 == ns_t_isdn) && (pbVar4 == local_2098)) goto LAB_0010b504;
      goto LAB_0010b780;
    }
    pcVar13 = "RR format error";
    lVar23 = (long)pbVar4 - (long)local_2098;
    break;
  case ns_t_minfo:
  case ns_t_rp:
    goto switchD_0010b548_caseD_e;
  case ns_t_mx:
  case ns_t_afsdb:
  case ns_t_rt:
    if (param_8 < 2) goto LAB_0010b7f4;
    uVar12 = ns_get16(local_2098);
    local_2098 = local_2098 + 2;
    iVar6 = sprintf(local_2068,"%u ",(ulong)uVar12);
    iVar6 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
joined_r0x0010bae8:
    if (iVar6 < 0) {
      return -1;
    }
    goto switchD_0010b548_caseD_2;
  case ns_t_txt:
    while (local_2098 < pbVar4) {
      iVar6 = FUN_0010acc8(local_2098,pbVar4,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      if (iVar6 == 0) goto LAB_0010c188;
      local_2098 = local_2098 + iVar6;
      if ((local_2098 < pbVar4) && (iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12), iVar6 < 0)) {
        return -1;
      }
    }
    goto LAB_0010b504;
  case ns_t_x25:
LAB_0010b780:
    iVar6 = FUN_0010acc8(local_2098,pbVar4,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    if (iVar6 != 0) goto LAB_0010b504;
LAB_0010b79c:
    pcVar13 = "RR format error";
    lVar23 = (long)pbVar4 - (long)local_2098;
    break;
  case ns_t_nsap:
    inet_nsap_ntoa((int)param_8,local_2098,(char *)local_2000);
    goto LAB_0010b7c4;
  case ns_t_px:
    if (param_8 < 2) goto LAB_0010b7f4;
    uVar12 = ns_get16(local_2098);
    local_2098 = local_2098 + 2;
    iVar6 = sprintf(local_2068,"%u ",(ulong)uVar12);
    iVar6 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    goto switchD_0010b548_caseD_e;
  case ns_t_aaaa:
    if (param_8 != 0x10) goto LAB_0010b814;
    inet_ntop(10,local_2098,param_11,(socklen_t)param_12);
    goto LAB_0010c0c0;
  case ns_t_loc:
    __loc_ntoa(local_2098,local_2000);
LAB_0010b7c4:
    sVar18 = strlen((char *)local_2000);
    iVar6 = FUN_0010ac38(local_2000,sVar18,&param_11,&param_12);
    goto joined_r0x0010c3a0;
  case ns_t_srv:
    if (5 < param_8) {
      uVar12 = ns_get16(local_2098);
      local_2098 = local_2098 + 2;
      uVar10 = ns_get16(local_2098);
      local_2098 = local_2098 + 2;
      uVar11 = ns_get16(local_2098);
      local_2098 = local_2098 + 2;
      iVar6 = sprintf((char *)local_2000,"%u %u %u ",uVar12,uVar10,uVar11);
      iVar6 = FUN_0010ac38(local_2000,(long)iVar6,&param_11,&param_12);
      goto joined_r0x0010bae8;
    }
LAB_0010b7f4:
    pcVar13 = "RR format error";
    lVar23 = (long)pbVar4 - (long)local_2098;
    break;
  case ns_t_naptr:
    if (3 < param_8) {
      uVar12 = ns_get16(local_2098);
      local_2098 = local_2098 + 2;
      uVar10 = ns_get16(local_2098);
      local_2098 = local_2098 + 2;
      iVar6 = sprintf((char *)local_2000,"%u %u ",uVar12,uVar10);
      iVar6 = FUN_0010ac38(local_2000,(long)iVar6,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = FUN_0010acc8(local_2098,pbVar4,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      if (iVar6 != 0) {
        local_2098 = local_2098 + iVar6;
        iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
        if (iVar6 < 0) {
          return -1;
        }
        iVar6 = FUN_0010acc8(local_2098,pbVar4,&param_11,&param_12);
        if (iVar6 < 0) {
          return -1;
        }
        if (iVar6 != 0) {
          local_2098 = local_2098 + iVar6;
          iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
          if (iVar6 < 0) {
            return -1;
          }
          iVar6 = FUN_0010acc8(local_2098,pbVar4,&param_11,&param_12);
          if (iVar6 < 0) {
            return -1;
          }
          if (iVar6 != 0) {
            local_2098 = local_2098 + iVar6;
            iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
            goto joined_r0x0010bae8;
          }
        }
      }
    }
LAB_0010c188:
    pcVar13 = "RR format error";
    lVar23 = (long)pbVar4 - (long)local_2098;
    break;
  case ns_t_cert:
    uVar12 = ns_get16(local_2098);
    local_2098 = local_2098 + 2;
    uVar10 = ns_get16(local_2098);
    pbVar1 = local_2098 + 2;
    local_2098 = local_2098 + 3;
    iVar6 = sprintf(acStack_2090,"%d %d %d ",uVar12,uVar10,(uint)*pbVar1);
    iVar6 = FUN_0010ac38(acStack_2090,(long)iVar6,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    if ((int)((((long)pbVar4 - (long)local_2098) * 4) / 3) + 4U < 0x1801) {
      puVar22 = local_2000;
      iVar6 = __b64_ntop(local_2098,(long)pbVar4 - (long)local_2098,puVar22);
      if (-1 < iVar6) {
        if (iVar6 < 0x10) {
          if (iVar6 == 0) goto LAB_0010b504;
          pcVar13 = " ";
          sVar18 = 1;
        }
        else {
          iVar7 = FUN_0010ac38(&DAT_0010f018,2,&param_11,&param_12);
          if (iVar7 < 0) {
            return -1;
          }
          sVar18 = 3;
          pcVar13 = "\n\t\t";
        }
        iVar7 = 0;
        while( true ) {
          iVar8 = FUN_0010ac38(pcVar13,sVar18,&param_11,&param_12);
          if (iVar8 < 0) {
            return -1;
          }
          iVar8 = iVar6 - iVar7;
          if (0x30 < iVar8) {
            iVar8 = 0x30;
          }
          iVar8 = FUN_0010ac38(puVar22,(long)iVar8,&param_11,&param_12);
          if (iVar8 < 0) {
            return -1;
          }
          iVar7 = iVar7 + 0x30;
          puVar22 = puVar22 + 6;
          if (iVar6 <= iVar7) break;
          sVar18 = strlen(pcVar13);
        }
        if (iVar6 < 0x10) goto LAB_0010b504;
        iVar6 = FUN_0010ac38(&DAT_0010f090,2,&param_11,&param_12);
        goto joined_r0x0010c3a0;
      }
      goto LAB_0010b79c;
    }
    iVar6 = FUN_0010ac38("record too long to print",0x18,&param_11,&param_12);
    goto joined_r0x0010c3a0;
  case ns_t_a6:
    if (param_8 != 0) {
      iVar6 = sprintf(local_2068,"%d ",(ulong)*local_2098);
      iVar6 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
      if (iVar6 < 0) {
        return -1;
      }
      bVar20 = *local_2098;
      if (bVar20 < 0x81) {
        local_2098 = local_2098 + 1;
        if (bVar20 != 0x80) {
          uVar19 = (ulong)(bVar20 >> 3);
          if (pbVar4 <= local_2098 + uVar19) goto LAB_0010b814;
          local_2000[0] = 0;
          local_2000[1] = 0;
          memcpy((void *)((long)local_2000 + uVar19),local_2098,0x10 - uVar19);
          inet_ntop(10,local_2000,param_11,(socklen_t)param_12);
          pcVar13 = param_11;
          sVar18 = strlen(param_11);
          if (param_12 < sVar18) goto LAB_0010c3f4;
          param_11 = pcVar13 + sVar18;
          param_12 = param_12 - sVar18;
          local_2098 = local_2098 + (0x10 - uVar19);
          if (bVar20 == 0) goto LAB_0010b504;
        }
        if (local_2098 < pbVar4) {
          iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
          goto joined_r0x0010bae8;
        }
      }
    }
LAB_0010b814:
    pcVar13 = "RR format error";
    lVar23 = (long)pbVar4 - (long)local_2098;
    break;
  case ns_t_opt:
    iVar6 = sprintf(local_2068,"%u bytes",param_4);
    goto LAB_0010bf64;
  case ns_t_tkey:
    iVar6 = FUN_0010ae40(param_1,param_2,&local_2098,param_10,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    ns_get32(local_2098);
    local_2098 = local_2098 + 4;
    uVar17 = __p_secstodate();
    iVar6 = sprintf(local_2068,"%s ",uVar17);
    iVar6 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    ns_get32(local_2098);
    local_2098 = local_2098 + 4;
    uVar17 = __p_secstodate();
    iVar6 = sprintf(local_2068,"%s ",uVar17);
    iVar6 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    uVar12 = ns_get16(local_2098);
    local_2098 = local_2098 + 2;
    uVar10 = ns_get16(local_2098);
    local_2098 = local_2098 + 2;
    uVar11 = ns_get16(local_2098);
    local_2098 = local_2098 + 2;
    iVar6 = sprintf(local_2068,"%u %u %u ",uVar12,uVar10,uVar11);
LAB_0010bf64:
    iVar6 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
    goto joined_r0x0010c3a0;
  case ns_t_tsig:
    iVar6 = FUN_0010ae40(param_1,param_2,&local_2098,param_10,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
    if (iVar6 < 0) {
      return -1;
    }
    local_2098 = local_2098 + 8;
    uVar12 = ns_get16(local_2098);
    local_2098 = local_2098 + (long)(int)uVar12 + 2;
    ns_get16(local_2098);
    pcVar13 = param_11;
    local_2098 = local_2098 + 2;
    uVar12 = ns_get16(local_2098);
    sprintf(pcVar13,"%d",uVar12);
    local_2098 = local_2098 + 2;
LAB_0010c0c0:
    pcVar13 = param_11;
    sVar18 = strlen(param_11);
    if (param_12 < sVar18) {
LAB_0010c3f4:
                    /* WARNING: Subroutine does not return */
      entry();
    }
    param_11 = pcVar13 + sVar18;
    goto LAB_0010b504;
  }
  pcVar14 = "";
  if (param_8 != 0) {
    pcVar14 = " (";
  }
  iVar6 = sprintf(local_2068,"\\# %u%s\t; %s",(uint)lVar23,pcVar14,pcVar13);
  iVar6 = FUN_0010ac38(local_2068,(long)iVar6,&param_11,&param_12);
  if (iVar6 < 0) {
    return -1;
  }
  for (; local_2098 < pbVar4; local_2098 = local_2098 + iVar6) {
    pcVar13 = local_2068 + 2;
    lVar23 = (long)pbVar4 - (long)local_2098;
    local_2068[0] = '\n';
    local_2068[1] = '\t';
    local_2068[2] = 0;
    if (0x10 < lVar23) {
      lVar23 = 0x10;
    }
    iVar6 = (int)lVar23;
    if (0 < iVar6) {
      lVar23 = 0;
      pcVar14 = pcVar13;
      do {
        pbVar1 = local_2098 + lVar23;
        lVar23 = lVar23 + 1;
        pcVar13 = pcVar14 + 3;
        sprintf(pcVar14,"%02x ",(uint)*pbVar1);
        pcVar14 = pcVar13;
      } while ((int)lVar23 < iVar6);
    }
    lVar23 = (long)pcVar13 - (long)local_2068;
    iVar7 = FUN_0010ac38(local_2068,lVar23,&param_11,&param_12);
    if (iVar7 < 0) {
      return -1;
    }
    if (iVar6 < 0x10) {
      iVar7 = FUN_0010ac38(")",1,&param_11,&param_12);
      if (iVar7 < 0) {
        return -1;
      }
      iVar7 = FUN_0010afb8(lVar23 + 1,0x30,0,&param_11,&param_12);
      if (iVar7 < 0) {
        return -1;
      }
      local_2068[0] = ';';
      local_2068[1] = ' ';
      local_2068[2] = 0;
      if (0 < iVar6) goto LAB_0010b464;
      pcVar13 = local_2068 + 2;
    }
    else {
LAB_0010b464:
      pbVar1 = local_2098;
      local_2068[2] = 0;
      local_2068[0] = ';';
      local_2068[1] = ' ';
      lVar23 = 0;
      do {
        while( true ) {
          bVar20 = pbVar1[lVar23];
          if (-1 < (char)bVar20) break;
          lVar3 = lVar23 + 1;
          local_2068[lVar23 + 2] = '.';
          lVar23 = lVar3;
          if (iVar6 <= (int)lVar3) goto LAB_0010b4c0;
        }
        ppuVar15 = __ctype_b_loc();
        if (((*ppuVar15)[bVar20] & 0x4000) == 0) {
          bVar20 = 0x2e;
        }
        lVar3 = lVar23 + 1;
        local_2068[lVar23 + 2] = bVar20;
        lVar23 = lVar3;
      } while ((int)lVar3 < iVar6);
LAB_0010b4c0:
      pcVar13 = local_2068 + (ulong)(iVar6 - 1) + 3;
    }
    iVar7 = FUN_0010ac38(local_2068,(long)pcVar13 - (long)local_2068,&param_11,&param_12);
    if (iVar7 < 0) {
      return -1;
    }
  }
LAB_0010b504:
  local_20b8 = (int)pcVar5;
  return (int)param_11 - local_20b8;
switchD_0010b548_caseD_e:
  iVar6 = FUN_0010ae40(param_1,param_2,&local_2098,param_10,&param_11,&param_12);
  if (iVar6 < 0) {
    return -1;
  }
  iVar6 = FUN_0010ac38(" ",1,&param_11,&param_12);
  if (iVar6 < 0) {
    return -1;
  }
  iVar6 = FUN_0010ae40(param_1,param_2,&local_2098,param_10,&param_11,&param_12);
  goto joined_r0x0010c3a0;
switchD_0010b548_caseD_2:
  iVar6 = FUN_0010ae40(param_1,param_2,&local_2098,param_10,&param_11,&param_12);
joined_r0x0010c3a0:
  if (iVar6 < 0) {
    return -1;
  }
  goto LAB_0010b504;
}

