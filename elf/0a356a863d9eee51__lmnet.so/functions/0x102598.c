// 功能：功能未能确认；可见对 strcasecmp、rsParsConstructFromSz 的调用。
// rea decompile_all
// name: FUN_00102598
// address: 0x102598
// body: available
// range: 0x102598-0x102b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 666823c1cd45f396583f0e74d28771c6fc68551ae700d0a4eac6010b229eba2d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00102598(char *param_1,long *param_2)

{
  byte *pbVar1;
  addrinfo *__ai;
  addrinfo *paVar2;
  int iVar4;
  char cVar3;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined *puVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  sockaddr *__src;
  char *__s;
  uint local_5c;
  undefined8 local_58;
  byte *local_50;
  addrinfo *local_48;
  undefined1 local_40 [8];
  undefined4 *local_38;
  addrinfo local_30;
  
  local_50 = (byte *)0x0;
  iVar4 = strcasecmp(param_1,"udp");
  if (iVar4 == 0) {
    puVar14 = &pAllowedSenders_UDP;
    puVar11 = (undefined *)0x115468;
  }
  else {
    iVar4 = strcasecmp(param_1,"tcp");
    if (iVar4 != 0) {
      (*DAT_00115370)(0,0xfffff448,"Invalid protocol \'%s\' in allowed sender list, line ignored",
                      param_1);
      return 0xfffff448;
    }
    puVar11 = &DAT_00115470;
    puVar14 = &pAllowedSenders_TCP;
  }
  iVar4 = rsParsConstructFromSz(&local_58,*param_2);
  if (iVar4 == 0) {
    while ((iVar4 = parsIsAtEndOfParseString(local_58), iVar4 == 0 &&
           (cVar3 = parsPeekAtCharAtParsPtr(local_58), cVar3 != '#'))) {
      uVar6 = parsAddrWithBits(local_58,&local_50,&local_5c);
      pbVar1 = local_50;
      uVar5 = local_5c;
      uVar13 = uVar6 & 0xffffffff;
      if ((int)uVar6 != 0) {
        (*DAT_00115370)(0,uVar13,"Error %d parsing address in allowed senderlist - ignoring.",uVar13
                       );
        rsParsDestruct(local_58);
        return uVar13;
      }
      uVar12 = local_5c & 0xff;
      if ((*local_50 & 1) == 0) {
        if (uVar12 == 0) {
          (*DAT_00115370)(uVar6,0xffffffff,
                          "You can not specify 0 bits of the netmask, this would match ALL systems. If you really intend to do that, remove all $AllowedSender directives."
                         );
        }
        if (**(short **)(pbVar1 + 8) == 2) {
          if (0x1f < (uVar12 - 1 & 0xff)) {
            uVar12 = 0x20;
            (*DAT_00115370)(0,0xffffffff,
                            "Invalid number of bits (%d) in IPv4 address - adjusted to 32",
                            uVar5 & 0xff);
          }
          uVar5 = -1 << (ulong)(0x20 - uVar12 & 0x1f);
          uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
          *(uint *)(*(long *)(pbVar1 + 8) + 4) =
               *(uint *)(*(long *)(pbVar1 + 8) + 4) & (uVar5 >> 0x10 | uVar5 << 0x10);
        }
        else {
          if (**(short **)(pbVar1 + 8) != 10) {
            uVar6 = 0xfffff448;
            (*DAT_00115370)(0,0xffffffff,
                            "Internal error caused AllowedSender to be ignored, AF = %d");
            goto LAB_00102794;
          }
          if ((uVar12 - 1 >> 7 & 1) != 0) {
            uVar12 = 0x80;
            (*DAT_00115370)(0,0xffffffff,
                            "Invalid number of bits (%d) in IPv6 address - adjusted to 128",
                            uVar5 & 0xff);
          }
          uVar6 = (ulong)(uVar12 >> 5);
          lVar9 = *(long *)(pbVar1 + 8);
          if ((uVar12 & 0x1f) != 0) {
            lVar8 = lVar9 + uVar6 * 4;
            uVar5 = -1 << (ulong)(0x20 - (uVar12 & 0x1f) & 0x1f);
            uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
            *(uint *)(lVar8 + 8) = *(uint *)(lVar8 + 8) & (uVar5 >> 0x10 | uVar5 << 0x10);
            uVar6 = (ulong)((uVar12 >> 5) + 1);
          }
          for (lVar8 = 0; ((int)uVar6 + (int)lVar8 & 0xffU) < 4; lVar8 = lVar8 + 1) {
            *(undefined4 *)(lVar9 + uVar6 * 4 + lVar8 * 4 + 8) = 0;
          }
        }
LAB_00102820:
        uVar5 = FUN_00101b0c(puVar14,puVar11,pbVar1,uVar12);
LAB_00102a8c:
        uVar6 = (ulong)uVar5;
        if (uVar5 != 0) {
          if (uVar5 != 0xfffff82c) {
LAB_00102794:
            (*DAT_00115370)(0,uVar6,
                            "Error %d adding allowed sender entry - terminating, nothing more will be added."
                            ,uVar6);
            rsParsDestruct(local_58);
            free(local_50);
            return uVar6;
          }
LAB_001029e0:
          (*DAT_00115370)(0,0xfffff82c,"Error %d adding allowed sender entry - ignoring.");
        }
      }
      else {
        iVar4 = (*DAT_001151f0)();
        if (iVar4 == 0) {
          __s = *(char **)(pbVar1 + 8);
          pcVar7 = strchr(__s,0x2a);
          if (((pcVar7 != (char *)0x0) || (pcVar7 = strchr(__s,0x3f), pcVar7 != (char *)0x0)) ||
             (ACLDontResolve != 0)) goto LAB_00102820;
          local_30.ai_protocol = 0;
          local_30.ai_addrlen = 0;
          local_30._20_8_ = 0;
          local_30._28_8_ = 0;
          local_30._36_8_ = 0;
          local_30.ai_next._4_4_ = 0;
          local_30.ai_flags = 0x20;
          local_30.ai_family = 0;
          local_30.ai_socktype = 2;
          iVar4 = getaddrinfo(__s,(char *)0x0,&local_30,&local_48);
          __ai = local_48;
          if (iVar4 == 0) {
            for (; paVar2 = local_48, local_48 != (addrinfo *)0x0; local_48 = local_48->ai_next) {
              if (local_48->ai_family == 2) {
                uVar5 = local_48->ai_addrlen;
                local_40[0] = 0;
                local_38 = malloc((ulong)uVar5);
                if (local_38 == (undefined4 *)0x0) goto LAB_00102ad0;
                memcpy(local_38,paVar2->ai_addr,(ulong)uVar5);
LAB_00102a68:
                uVar10 = 0x20;
LAB_00102a6c:
                uVar5 = FUN_00101b0c(puVar14,puVar11,local_40,uVar10);
                if (uVar5 != 0) {
                  free(local_38);
                  goto LAB_00102a8c;
                }
              }
              else if (local_48->ai_family == 10) {
                __src = local_48->ai_addr;
                if (((*(int *)(__src->sa_data + 6) == 0) && (*(int *)(__src->sa_data + 10) == 0)) &&
                   (iVar4._0_2_ = __src[1].sa_family, iVar4._2_1_ = __src[1].sa_data[0],
                   iVar4._3_1_ = __src[1].sa_data[1], iVar4 == -0x10000)) {
                  local_40[0] = 0;
                  local_38 = malloc(0x10);
                  if (local_38 != (undefined4 *)0x0) {
                    *local_38 = 2;
                    local_38[1] = *(undefined4 *)(paVar2->ai_addr[1].sa_data + 2);
                    goto LAB_00102a68;
                  }
                }
                else {
                  uVar5 = local_48->ai_addrlen;
                  local_40[0] = 0;
                  local_38 = malloc((ulong)uVar5);
                  if (local_38 != (undefined4 *)0x0) {
                    memcpy(local_38,__src,(ulong)uVar5);
                    uVar10 = 0xffffff80;
                    goto LAB_00102a6c;
                  }
                }
LAB_00102ad0:
                uVar6 = 0xfffffffa;
                goto LAB_00102794;
              }
            }
            freeaddrinfo(__ai);
            goto LAB_00102900;
          }
          (*DAT_00115370)(0,0xffffffff,"DNS error: Can\'t resolve \"%s\"",
                          *(undefined8 *)(pbVar1 + 8));
          if (ACLAddHostnameOnFail != 0) {
            (*DAT_00115370)(0,0xffffffff,"Adding hostname \"%s\" to ACL as a wildcard entry.");
            goto LAB_00102820;
          }
          (*DAT_00115370)(0,0xffffffff,"Hostname \"%s\" WON\'T be added to ACL.",
                          *(undefined8 *)(pbVar1 + 8));
          goto LAB_001029e0;
        }
        (*DAT_00115370)(0,0xffffffff,"Ignoring hostname based ACLs because DNS is disabled.");
      }
LAB_00102900:
      free(local_50);
    }
    iVar4 = parsGetCurrentPosition(local_58);
    *param_2 = *param_2 + (long)iVar4;
    uVar6 = rsParsDestruct(local_58);
    uVar6 = uVar6 & 0xffffffff;
  }
  else {
    uVar6 = 1;
    (*DAT_00115370)(0,1,"Error %d constructing parser object - ignoring allowed sender list");
  }
  return uVar6;
}

