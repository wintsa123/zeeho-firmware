// 功能：功能未能确认；可见对 __errno_location、nl_recv 的调用。
// rea decompile_all
// name: nl_recvmsgs_report
// address: 0x111c8c
// body: available
// range: 0x111c8c-0x1122a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl_recvmsgs_report(void *param_1,long *param_2)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  FILE *param0;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  char *param7;
  undefined8 uVar11;
  long lVar12;
  uint local_34;
  uint local_24;
  uint *local_20;
  void *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((code *)param_2[0x18] == (code *)0x0) {
    bVar3 = false;
    bVar4 = false;
    local_34 = 0;
    local_10 = 0;
    local_8 = 0;
    do {
      local_18 = (void *)0x0;
      local_20 = (uint *)0x0;
      if (2 < nl_debug) {
        piVar8 = __errno_location();
        iVar6 = *piVar8;
        fprintf(_stderr,"DBG<3>%20s:%-4u %s: Attempting to read from %p\n","lib/nl.c",0x34a,
                "recvmsgs",param_1);
        *piVar8 = iVar6;
      }
      if ((code *)param_2[0x19] == (code *)0x0) {
        uVar5 = nl_recv(param_1,&local_10,&local_20,&local_18);
      }
      else {
        uVar5 = (*(code *)param_2[0x19])();
      }
      if ((int)uVar5 < 1) {
        return uVar5;
      }
      local_24 = uVar5;
      if (2 < nl_debug) {
        piVar8 = __errno_location();
        iVar6 = *piVar8;
        fprintf(_stderr,"DBG<3>%20s:%-4u %s: recvmsgs(%p): Read %d bytes\n","lib/nl.c",0x353,
                "recvmsgs",param_1,uVar5);
        *piVar8 = iVar6;
      }
      lVar12 = 0;
      puVar9 = local_20;
      while (iVar6 = nlmsg_ok(puVar9,local_24), iVar6 != 0) {
        if (2 < nl_debug) {
          piVar8 = __errno_location();
          iVar6 = *piVar8;
          fprintf(_stderr,"DBG<3>%20s:%-4u %s: recvmsgs(%p): Processing valid message...\n",
                  "lib/nl.c",0x357,"recvmsgs",param_1);
          *piVar8 = iVar6;
        }
        nlmsg_free(lVar12);
        lVar12 = nlmsg_convert(puVar9);
        if (lVar12 == 0) {
          uVar5 = 0xfffffffb;
          goto LAB_001121f8;
        }
        nlmsg_set_proto(lVar12,*(undefined4 *)((long)param_1 + 0x1c));
        nlmsg_set_src(lVar12,&local_10);
        if (local_18 != (void *)0x0) {
          nlmsg_set_creds(lVar12);
        }
        local_34 = local_34 + 1;
        if (param_2[5] != 0) {
          uVar5 = FUN_00110fb4(param_2,5,lVar12);
          if (uVar5 == 1) goto LAB_001120d8;
          if (uVar5 == 2) {
LAB_00112284:
            uVar5 = 0;
          }
          else if (uVar5 == 0) goto LAB_00111ef0;
          goto LAB_001121f8;
        }
LAB_00111ef0:
        if (param_2[8] == 0) {
          uVar5 = *(uint *)((long)param_1 + 0x28) & 0x20;
          if (((*(uint *)((long)param_1 + 0x28) >> 5 & 1) != 0) ||
             (puVar9[2] == *(uint *)((long)param_1 + 0x24))) goto LAB_00111f20;
          if (param_2[7] == 0) {
            uVar5 = 0xfffffff0;
          }
          else {
            uVar7 = FUN_00110fb4(param_2,7,lVar12);
            if (uVar7 == 1) goto LAB_001120d8;
            if (uVar7 != 2) {
              if (uVar7 == 0) goto LAB_00111f20;
              goto LAB_00112098;
            }
          }
          goto LAB_001121f8;
        }
        uVar5 = FUN_00110fb4(param_2,8,lVar12);
        if (uVar5 == 1) goto LAB_001120d8;
        if (uVar5 == 2) goto LAB_00112284;
        if (uVar5 != 0) goto LAB_001121f8;
LAB_00111f20:
        if ((ushort)((short)puVar9[1] - 1U) < 4) {
          iVar6 = *(int *)((long)param_1 + 0x24) + 1;
          *(int *)((long)param_1 + 0x24) = iVar6;
          if (2 < nl_debug) {
            piVar8 = __errno_location();
            iVar1 = *piVar8;
            fprintf(_stderr,
                    "DBG<3>%20s:%-4u %s: recvmsgs(%p): Increased expected sequence number to %d\n",
                    "lib/nl.c",0x387,"recvmsgs",param_1,iVar6);
            *piVar8 = iVar1;
          }
        }
        if ((*(ushort *)((long)puVar9 + 6) & 2) != 0) {
          bVar3 = true;
        }
        if ((*(ushort *)((long)puVar9 + 6) >> 4 & 1) != 0) {
          if (param_2[10] == 0) {
            bVar4 = true;
          }
          else {
            uVar5 = FUN_00110fb4(param_2,10,lVar12);
            if (uVar5 == 1) goto LAB_001120d8;
            if (uVar5 == 2) goto LAB_00112284;
            if (uVar5 != 0) goto LAB_001121f8;
          }
        }
        if (((*(ushort *)((long)puVar9 + 6) >> 2 & 1) != 0) && (param_2[9] != 0)) {
          uVar5 = FUN_00110fb4(param_2,9,lVar12);
          if (uVar5 == 1) goto LAB_001120d8;
          if (uVar5 == 2) goto LAB_00112284;
          if (uVar5 != 0) goto LAB_001121f8;
        }
        sVar2 = (short)puVar9[1];
        if (sVar2 == 3) {
          if (param_2[1] != 0) {
            uVar5 = FUN_00110fb4(param_2,1,lVar12);
            if (-1 < (int)uVar5) {
              if ((int)uVar5 < 2) goto LAB_0011226c;
              goto LAB_00112044;
            }
            goto LAB_001121f8;
          }
LAB_0011226c:
          bVar3 = false;
        }
        else {
          if (sVar2 == 1) {
            if (param_2[3] == 0) goto LAB_001120d8;
            uVar11 = 3;
          }
          else {
            if (sVar2 != 4) {
              if (sVar2 != 2) {
                if (*param_2 == 0) goto LAB_001120d8;
                uVar11 = 0;
                goto LAB_001120c0;
              }
              piVar8 = (int *)nlmsg_data(puVar9);
              uVar5 = *puVar9;
              uVar7 = nlmsg_size(0x14);
              if (uVar5 < uVar7) {
                if (param_2[7] != 0) {
                  uVar11 = 7;
                  goto LAB_001120c0;
                }
                uVar5 = 0xffffffee;
              }
              else {
                iVar6 = *piVar8;
                if (iVar6 == 0) {
                  if (param_2[4] == 0) goto LAB_001120d8;
                  uVar7 = FUN_00110fb4(param_2,4,lVar12);
                  if (-1 < (int)uVar7) {
                    if ((int)uVar7 < 2) goto LAB_001120d8;
                    uVar5 = 0;
                    if (uVar7 == 2) goto LAB_001121f8;
                  }
LAB_00112098:
                  uVar5 = uVar7;
                }
                else {
                  if (3 < nl_debug) {
                    piVar10 = __errno_location();
                    param0 = _stderr;
                    iVar6 = -iVar6;
                    iVar1 = *piVar10;
                    param7 = (char *)nl_strerror_l(iVar6);
                    fprintf(param0,
                            "DBG<4>%20s:%-4u %s: recvmsgs(%p): RTNETLINK responded with %d (%s)\n",
                            "lib/nl.c",0x3d5,"recvmsgs",param_1,iVar6,param7);
                    *piVar10 = iVar1;
                  }
                  if ((code *)param_2[0x16] != (code *)0x0) {
                    uVar5 = (*(code *)param_2[0x16])(&local_10,piVar8,param_2[0x17]);
                    if ((int)uVar5 < 0) goto LAB_001121f8;
                    if (uVar5 != 2) goto LAB_001120d8;
                  }
                  iVar6 = nl_syserr2nlerr(*piVar8);
                  uVar5 = -iVar6;
                }
              }
              goto LAB_001121f8;
            }
            if (param_2[2] == 0) {
              uVar5 = 0xffffffef;
              goto LAB_001121f8;
            }
            uVar11 = 2;
          }
LAB_001120c0:
          uVar5 = FUN_00110fb4(param_2,uVar11,lVar12);
          if ((int)uVar5 < 0) goto LAB_001121f8;
          if (1 < (int)uVar5) {
LAB_00112044:
            if (uVar5 == 2) {
              uVar5 = 0;
            }
            goto LAB_001121f8;
          }
        }
LAB_001120d8:
        puVar9 = (uint *)nlmsg_next(puVar9,&local_24);
      }
      nlmsg_free(lVar12);
      free(local_20);
      free(local_18);
      local_20 = (uint *)0x0;
      local_18 = (void *)0x0;
    } while (bVar3);
    uVar5 = 0;
    lVar12 = 0;
LAB_001121f8:
    nlmsg_free(lVar12);
    free(local_20);
    free(local_18);
    if (bVar4) {
      uVar5 = 0xffffffdf;
    }
    else if (uVar5 == 0) {
      uVar5 = local_34;
    }
  }
  else {
    uVar5 = (*(code *)param_2[0x18])();
  }
  return uVar5;
}

