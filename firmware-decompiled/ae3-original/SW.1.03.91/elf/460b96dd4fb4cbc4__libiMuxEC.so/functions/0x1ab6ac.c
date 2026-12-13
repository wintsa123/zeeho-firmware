// 功能：功能未能确认；可见对 imux_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001ab6ac
// address: 0x1ab6ac
// body: available
// range: 0x1ab6ac-0x1abdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1abdb4 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001abd20) */
/* WARNING: Removing unreachable block (ram,0x001abd34) */

void FUN_001ab6ac(undefined2 *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined2 *puVar12;
  uint *puVar13;
  long lVar14;
  int *piVar15;
  uint uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  undefined4 local_b0;
  socklen_t sStack_ac;
  undefined8 local_a8;
  timeval local_a0;
  sockaddr local_90;
  fd_set fStack_80;
  
  imux_log(3,"[FWD]forward_loop: begin:local-remote:%d-%d\n",*param_1,param_1[1]);
LAB_001ab708:
  do {
    do {
      if (DAT_00355b40 != '\0') goto LAB_001ab9c0;
      memcpy(&fStack_80,param_1 + 0x10,0x80);
      uVar7 = *(uint *)(param_1 + 2);
      uVar6 = uVar7 + 0x3f;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      uVar16 = uVar7 & 0x3f;
      if (-1 < (int)-uVar7) {
        uVar16 = -(-uVar7 & 0x3f);
      }
      iVar4 = *(int *)(param_1 + 0x50);
      local_a0.tv_sec = 1;
      local_a0.tv_usec = 0;
      fStack_80.fds_bits[(int)uVar6 >> 6] =
           1L << ((ulong)uVar16 & 0x3f) | fStack_80.fds_bits[(int)uVar6 >> 6];
      iVar4 = select(iVar4 + 1,&fStack_80,(fd_set *)0x0,(fd_set *)0x0,&local_a0);
      if (0 < iVar4) {
        uVar7 = *(uint *)(param_1 + 2);
        uVar6 = uVar7 + 0x3f;
        if (-1 < (int)uVar7) {
          uVar6 = uVar7;
        }
        uVar16 = uVar7 & 0x3f;
        if (-1 < (int)-uVar7) {
          uVar16 = -(-uVar7 & 0x3f);
        }
        if ((1L << ((ulong)uVar16 & 0x3f) & fStack_80.fds_bits[(int)uVar6 >> 6]) != 0) {
          local_90.sa_family = 0;
          local_90.sa_data[0] = '\0';
          local_90.sa_data[1] = '\0';
          local_90.sa_data[2] = '\0';
          local_90.sa_data[3] = '\0';
          local_90.sa_data[4] = '\0';
          local_90.sa_data[5] = '\0';
          local_90.sa_data[6] = '\0';
          local_90.sa_data[7] = '\0';
          local_90.sa_data[8] = '\0';
          local_90.sa_data[9] = '\0';
          local_90.sa_data[10] = '\0';
          local_90.sa_data[0xb] = '\0';
          local_90.sa_data[0xc] = '\0';
          local_90.sa_data[0xd] = '\0';
          local_b0 = 1;
          sStack_ac = 0x10;
          uVar6 = accept(uVar7,&local_90,&sStack_ac);
          if ((int)uVar6 < 0) {
            iVar4 = iVar4 + -1;
            imux_log(6,"[UsbMux]accept_local: failed to accept client, local_port=%d\n",*param_1);
          }
          else {
            local_a8 = (int *)0x0;
            iVar5 = usbmuxd_get_device_list(&local_a8);
            if (iVar5 < 0) {
              free(local_a8);
              imux_log(6,"[UsbMux]connect_to_device: currently no device available\n");
            }
            else {
              imux_log(2,"[UsbMux]connect_to_device: available device num=%d\n",iVar5);
              if ((local_a8 == (int *)0x0) || (*local_a8 == 0)) {
                free(local_a8);
                imux_log(6,"[UsbMux]connect_to_device: no connected device found\n");
              }
              else {
                uVar7 = usbmuxd_connect(*local_a8,param_1[1]);
                free(local_a8);
                if (-1 < (int)uVar7) {
                  imux_log(4,"[UsbMux]connect_to_device: successfully connect to device(%d)\n",
                           param_1[1]);
                  local_a8 = (int *)CONCAT44(uVar7,uVar6);
                  puVar17 = *(undefined8 **)(param_1 + 8);
                  if (puVar17 == *(undefined8 **)(param_1 + 0xc)) {
                    std::vector<std::pair<int,int>,std::allocator<std::pair<int,int>>>::
                    _M_realloc_insert<std::pair<int,int>>
                              ((vector<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)
                               (param_1 + 4),puVar17,&local_a8);
                  }
                  else {
                    if (puVar17 != (undefined8 *)0x0) {
                      *puVar17 = local_a8;
                    }
                    *(undefined8 **)(param_1 + 8) = puVar17 + 1;
                  }
                  setsockopt(uVar6,6,1,&local_b0,4);
                  iVar4 = iVar4 + -1;
                  setsockopt(uVar7,6,1,&local_b0,4);
                  *(ulong *)(param_1 + (long)((int)uVar6 >> 6) * 4 + 0x10) =
                       *(ulong *)(param_1 + (long)((int)uVar6 >> 6) * 4 + 0x10) |
                       1L << (uVar6 & 0x3f);
                  *(ulong *)(param_1 + (long)((int)uVar7 >> 6) * 4 + 0x10) =
                       *(ulong *)(param_1 + (long)((int)uVar7 >> 6) * 4 + 0x10) |
                       1L << (uVar7 & 0x3f);
                  uVar16 = *(uint *)(param_1 + 0x50);
                  if ((int)*(uint *)(param_1 + 0x50) < (int)uVar6) {
                    uVar16 = uVar6;
                  }
                  if ((int)uVar16 < (int)uVar7) {
                    uVar16 = uVar7;
                  }
                  *(uint *)(param_1 + 0x50) = uVar16;
                  goto LAB_001ab7c4;
                }
                imux_log(6,"[UsbMux]connect_to_device: Error connecting to device\n");
              }
            }
            close(uVar6);
            iVar4 = iVar4 + -1;
            imux_log(6,"[UsbMux]accept_local: failed to connect_to_device, remote_port=%d\n",
                     param_1[1]);
          }
        }
LAB_001ab7c4:
        puVar18 = *(uint **)(param_1 + 4);
        puVar8 = *(uint **)(param_1 + 8);
LAB_001ab7d4:
        if (0 < iVar4 && puVar18 != puVar8) {
LAB_001ab7e0:
          if (DAT_0035e548 != '\0') goto LAB_001ab708;
          uVar7 = *puVar18;
          uVar16 = puVar18[1];
          puVar13 = puVar18 + 2;
          uVar6 = uVar7 + 0x3f;
          if (-1 < (int)uVar7) {
            uVar6 = uVar7;
          }
          uVar2 = uVar7 & 0x3f;
          if (-1 < (int)-uVar7) {
            uVar2 = -(-uVar7 & 0x3f);
          }
          if ((1L << ((ulong)uVar2 & 0x3f) & fStack_80.fds_bits[(int)uVar6 >> 6]) != 0) {
            iVar4 = iVar4 + -1;
            imux_log(3,"[FWD][l:%d-r:%d]forward_data>>l:%d-r:%d\n",*param_1,param_1[1],uVar7,uVar16)
            ;
            iVar5 = FUN_001aa7a8(*puVar18,puVar18[1]);
            if (iVar5 < 0) {
              close(*puVar18);
              close(puVar18[1]);
              uVar7 = *puVar18;
              uVar16 = puVar18[1];
              uVar6 = uVar7 + 0x3f;
              if (-1 < (int)uVar7) {
                uVar6 = uVar7;
              }
              uVar2 = uVar7 & 0x3f;
              if (-1 < (int)-uVar7) {
                uVar2 = -(-uVar7 & 0x3f);
              }
              uVar7 = uVar16 + 0x3f;
              if (-1 < (int)uVar16) {
                uVar7 = uVar16;
              }
              uVar3 = uVar16 & 0x3f;
              if (-1 < (int)-uVar16) {
                uVar3 = -(-uVar16 & 0x3f);
              }
              *(ulong *)(param_1 + (long)((int)uVar6 >> 6) * 4 + 0x10) =
                   *(ulong *)(param_1 + (long)((int)uVar6 >> 6) * 4 + 0x10) &
                   (1L << ((ulong)uVar2 & 0x3f) ^ 0xffffffffffffffffU);
              *(ulong *)(param_1 + (long)((int)uVar7 >> 6) * 4 + 0x10) =
                   *(ulong *)(param_1 + (long)((int)uVar7 >> 6) * 4 + 0x10) &
                   (1L << ((ulong)uVar3 & 0x3f) ^ 0xffffffffffffffffU);
              puVar8 = *(uint **)(param_1 + 8);
              if ((puVar8 == puVar13) ||
                 (lVar14 = (long)puVar8 - (long)puVar13 >> 3, (long)puVar8 - (long)puVar13 < 1))
              goto LAB_001ab984;
              puVar13 = puVar18;
              do {
                *puVar13 = puVar13[2];
                puVar13[1] = puVar13[3];
                lVar14 = lVar14 + -1;
                puVar13 = puVar13 + 2;
              } while (lVar14 != 0);
              puVar8 = puVar8 + -2;
              *(uint **)(param_1 + 8) = puVar8;
              goto LAB_001ab7d4;
            }
            uVar16 = puVar18[1];
          }
          uVar6 = uVar16 + 0x3f;
          if (-1 < (int)uVar16) {
            uVar6 = uVar16;
          }
          uVar7 = uVar16 & 0x3f;
          if (-1 < (int)-uVar16) {
            uVar7 = -(-uVar16 & 0x3f);
          }
          if ((1L << ((ulong)uVar7 & 0x3f) & fStack_80.fds_bits[(int)uVar6 >> 6]) != 0) {
            iVar4 = iVar4 + -1;
            imux_log(3,"[FWD][r:%d-l:%d]forward_data<<r:%d-l:%d\n",param_1[1],*param_1,uVar16,
                     *puVar18);
            iVar5 = FUN_001aa7a8(puVar18[1],*puVar18);
            if (iVar5 < 0) goto code_r0x001ab8d0;
          }
          puVar18 = puVar13;
          if (iVar4 < 1 || puVar13 == *(uint **)(param_1 + 8)) goto LAB_001ab708;
          goto LAB_001ab7e0;
        }
        goto LAB_001ab708;
      }
    } while (iVar4 == 0);
    piVar9 = __errno_location();
    iVar4 = *piVar9;
  } while (iVar4 == 0xb || iVar4 == 4);
  pcVar10 = strerror(iVar4);
  imux_log(6,"[UsbMux]forward_loop: select error, %s\n",pcVar10);
LAB_001ab9c0:
  piVar9 = *(int **)(param_1 + 4);
  if (piVar9 != *(int **)(param_1 + 8)) {
    piVar1 = piVar9 + 2;
    do {
      close(*piVar9);
      close(piVar9[1]);
      piVar15 = *(int **)(param_1 + 8);
      if ((piVar15 != piVar1) &&
         (lVar14 = (long)piVar15 - (long)piVar1 >> 3, 0 < (long)piVar15 - (long)piVar1)) {
        piVar11 = piVar1;
        do {
          piVar11[-2] = *piVar11;
          piVar11[-1] = piVar11[1];
          lVar14 = lVar14 + -1;
          piVar11 = piVar11 + 2;
        } while (lVar14 != 0);
      }
      *(int **)(param_1 + 8) = piVar15 + -2;
    } while (piVar9 != piVar15 + -2);
  }
  close(*(int *)(param_1 + 2));
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0035e560);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  if ((undefined8 **)DAT_0035e590 != &DAT_0035e590) {
    puVar12 = (undefined2 *)DAT_0035e590[2];
    puVar17 = DAT_0035e590;
    while (param_1 != puVar12) {
      puVar17 = (undefined8 *)*puVar17;
      if ((undefined8 **)puVar17 == &DAT_0035e590) goto LAB_001aba98;
      puVar12 = (undefined2 *)puVar17[2];
    }
    DAT_0035e5a0 = DAT_0035e5a0 + -1;
    std::__detail::_List_node_base::_M_unhook();
    operator_delete(puVar17);
  }
LAB_001aba98:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035e560);
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 4));
  }
  operator_delete(param_1);
  imux_log(3,"forward_loop: end\n");
  return;
code_r0x001ab8d0:
  close(*puVar18);
  close(puVar18[1]);
  uVar7 = *puVar18;
  uVar16 = puVar18[1];
  uVar6 = uVar7 + 0x3f;
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar2 = uVar7 & 0x3f;
  if (-1 < (int)-uVar7) {
    uVar2 = -(-uVar7 & 0x3f);
  }
  uVar7 = uVar16 + 0x3f;
  if (-1 < (int)uVar16) {
    uVar7 = uVar16;
  }
  uVar3 = uVar16 & 0x3f;
  if (-1 < (int)-uVar16) {
    uVar3 = -(-uVar16 & 0x3f);
  }
  *(ulong *)(param_1 + (long)((int)uVar6 >> 6) * 4 + 0x10) =
       *(ulong *)(param_1 + (long)((int)uVar6 >> 6) * 4 + 0x10) &
       (1L << ((ulong)uVar2 & 0x3f) ^ 0xffffffffffffffffU);
  *(ulong *)(param_1 + (long)((int)uVar7 >> 6) * 4 + 0x10) =
       *(ulong *)(param_1 + (long)((int)uVar7 >> 6) * 4 + 0x10) &
       (1L << ((ulong)uVar3 & 0x3f) ^ 0xffffffffffffffffU);
  puVar8 = *(uint **)(param_1 + 8);
  if ((puVar8 != puVar13) &&
     (lVar14 = (long)puVar8 - (long)puVar13 >> 3, 0 < (long)puVar8 - (long)puVar13)) {
    puVar13 = puVar18;
    do {
      *puVar13 = puVar13[2];
      puVar13[1] = puVar13[3];
      lVar14 = lVar14 + -1;
      puVar13 = puVar13 + 2;
    } while (lVar14 != 0);
  }
LAB_001ab984:
  puVar8 = puVar8 + -2;
  *(uint **)(param_1 + 8) = puVar8;
  goto LAB_001ab7d4;
}

