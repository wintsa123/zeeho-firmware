// 功能：功能未能确认；可见对 socket、bind 的调用。
// rea decompile_all
// name: FUN_001e4c50
// address: 0x1e4c50
// body: available
// range: 0x1e4c50-0x1e5333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e4c50(undefined1 *param_1,undefined1 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  short *psVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  time_t tVar14;
  ssize_t sVar15;
  ulong uVar16;
  uint *puVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  uint *puVar23;
  int *piVar24;
  undefined1 uVar25;
  uint *puVar26;
  uint *puVar27;
  int *piVar28;
  uint local_1160 [1024];
  long local_c8;
  long local_c0;
  socklen_t local_84;
  sockaddr local_80;
  sockaddr local_70;
  iovec local_60;
  undefined8 local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined2 local_3f;
  undefined1 local_3d;
  msghdr local_38;
  
  *param_3 = 0;
  *param_4 = 0;
  do {
    iVar12 = DAT_0024b228;
    if (DAT_0024b228 != 0) break;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x24b228,0x10);
    if (bVar6) {
      DAT_0024b228 = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar12 != 0) {
    FUN_001d5870();
  }
  if (((DAT_0024b230 == (int *)0x0) ||
      (iVar12 = FUN_001f9d58(), piVar28 = DAT_0024b230, iVar12 == 0)) || (iVar12 != *DAT_0024b230))
  {
    iVar12 = socket(0x10,3,0);
    if (-1 < iVar12) {
      local_80.sa_data[0] = '\0';
      local_80.sa_data[1] = '\0';
      local_80.sa_data[2] = '\0';
      local_80.sa_data[3] = '\0';
      local_80.sa_data[4] = '\0';
      local_80.sa_data[5] = '\0';
      local_80.sa_data[6] = '\0';
      local_80.sa_data[7] = '\0';
      local_80.sa_data[8] = '\0';
      local_80.sa_data[9] = '\0';
      local_84 = 0xc;
      local_80.sa_family = 0x10;
      iVar13 = bind(iVar12,&local_80,0xc);
      if (iVar13 == 0) {
        iVar13 = getsockname(iVar12,&local_80,&local_84);
        if (iVar13 == 0) {
          uVar10 = local_80.sa_data._2_4_;
          local_44 = 0;
          local_50 = 0x301001600000014;
          tVar14 = time((time_t *)0x0);
          local_60.iov_base = local_1160;
          puVar9 = PTR_00246e40;
          lVar8 = tpidr_el0;
          local_3f = 0;
          local_70.sa_family = 0x10;
          local_70.sa_data[0] = '\0';
          local_70.sa_data[1] = '\0';
          local_70.sa_data[2] = '\0';
          local_70.sa_data[3] = '\0';
          local_70.sa_data[4] = '\0';
          local_70.sa_data[5] = '\0';
          local_70.sa_data[6] = '\0';
          local_70.sa_data[7] = '\0';
          local_70.sa_data[8] = '\0';
          local_70.sa_data[9] = '\0';
          local_60.iov_len = 0x1000;
          local_48 = (uint)tVar14;
          local_40 = 0;
          local_3d = 0;
          do {
            sVar15 = sendto(iVar12,&local_50,0x14,0,&local_70,0xc);
            if (sVar15 != -1) {
              if (-1 < sVar15) {
                puVar9 = PTR_00246e40;
                lVar8 = tpidr_el0;
                piVar28 = (int *)0x0;
                uVar25 = 0;
                bVar6 = false;
                local_c8 = 0x20;
                local_c0 = 0;
                goto LAB_001e4f00;
              }
              break;
            }
          } while (*(int *)(puVar9 + lVar8) == 4);
          piVar28 = (int *)0x0;
LAB_001e50e4:
          free(piVar28);
          CallSupervisor(0);
        }
        else {
          CallSupervisor(0);
        }
      }
      else {
        CallSupervisor(0);
      }
    }
    do {
      iVar12 = DAT_0024b228;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x24b228,0x10);
      if (bVar6) {
        DAT_0024b228 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (1 < iVar12) {
      CallSupervisor(0);
    }
    *param_1 = 1;
    *param_2 = 1;
    return;
  }
  piVar24 = DAT_0024b230 + 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar24,0x10);
    if (bVar6) {
      *piVar24 = *piVar24 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  do {
    iVar12 = DAT_0024b228;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x24b228,0x10);
    if (bVar6) {
      DAT_0024b228 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar12 < 2) {
    uVar18 = *(undefined8 *)(piVar28 + 4);
    *param_1 = (char)piVar28[2];
    *param_2 = *(undefined *)((long)piVar28 + 9);
    *param_4 = uVar18;
    *param_3 = piVar28 + 6;
    return;
  }
  piVar24 = (int *)0x0;
LAB_001e5318:
  CallSupervisor(0);
LAB_001e5084:
  uVar18 = *(undefined8 *)(piVar28 + 4);
  *param_1 = (char)piVar28[2];
  *param_2 = *(undefined *)((long)piVar28 + 9);
  *param_4 = uVar18;
  *param_3 = piVar28 + 6;
  if ((piVar24 != (int *)0x0) && (piVar24[1] != 0)) {
    piVar28 = piVar24 + 1;
    do {
      iVar12 = *piVar28;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar28,0x10);
      if (bVar6) {
        *piVar28 = iVar12 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar12 == 1) {
      free(piVar24);
    }
  }
  return;
LAB_001e4f00:
  do {
    do {
      local_38.msg_namelen = 0xc;
      local_38.msg_control = (void *)0x0;
      local_38.msg_controllen = 0;
      local_38.msg_iovlen = 1;
      local_38.msg_flags = 0;
      local_38.msg_name = &local_70;
      local_38.msg_iov = &local_60;
      while (uVar16 = recvmsg(iVar12,&local_38,0), uVar16 == 0xffffffffffffffff) {
        if (*(int *)(puVar9 + lVar8) != 4) {
          __netlink_assert_response(iVar12,0xffffffffffffffff);
          goto LAB_001e50e4;
        }
      }
      __netlink_assert_response(iVar12,uVar16);
      if (((long)uVar16 < 0) || (((uint)local_38.msg_flags >> 5 & 1) != 0)) goto LAB_001e50e4;
    } while (((long)uVar16 < 0x10) ||
            ((uVar20 = (ulong)local_1160[0], local_1160[0] < 0x10 || (uVar16 < uVar20))));
    uVar11 = local_70.sa_data._2_4_;
    bVar7 = false;
    puVar23 = local_1160;
    do {
      if (((uVar11 == 0) && (uVar10 == puVar23[3])) && (puVar23[2] == local_48)) {
        if ((short)puVar23[1] == 0x14) {
          bVar3 = (byte)puVar23[4];
          if ((bVar3 & 0xf7) == 2) {
            uVar19 = uVar20 - 0x18;
            if (uVar19 < 4) {
LAB_001e52d4:
              puVar27 = (uint *)0x0;
            }
            else {
              uVar4 = (ushort)puVar23[6];
              uVar21 = (uint)uVar4;
              if ((uVar4 < 4) || (uVar19 < uVar4)) goto LAB_001e52d4;
              puVar17 = puVar23 + 6;
              puVar26 = (uint *)0x0;
              while( true ) {
                psVar1 = (short *)((long)puVar17 + 2);
                uVar22 = (ulong)(uVar21 + 3) & 0x1fffc;
                puVar27 = puVar17 + 1;
                uVar19 = uVar19 - uVar22;
                if (*psVar1 == 1) {
                  puVar27 = puVar17 + 1;
                  goto LAB_001e5188;
                }
                puVar17 = (uint *)((long)puVar17 + uVar22);
                if (*psVar1 != 2) {
                  puVar27 = puVar26;
                }
                if (uVar19 < 4) break;
                uVar21 = (uint)(ushort)*puVar17;
                if ((uVar21 < 4) || (puVar26 = puVar27, uVar19 < (ushort)*puVar17)) break;
              }
              if (puVar27 != (uint *)0x0) {
LAB_001e5188:
                if (bVar3 == 2) {
                  if (*puVar27 != 0x100007f) {
                    uVar25 = 1;
                  }
                }
                else if (((*puVar27 == 0) && (puVar27[1] == 0)) && (puVar27[2] == 0)) {
                  if (puVar27[3] != 0x1000000) {
                    bVar6 = true;
                  }
                }
                else {
                  bVar6 = true;
                }
              }
            }
            if (local_c0 == 0 || local_c8 == local_c0) {
              local_c8 = local_c8 * 2;
              piVar28 = realloc(piVar28,(local_c8 + 1) * 0x18);
            }
            if (piVar28 == (int *)0x0) goto LAB_001e50e4;
            lVar2 = local_c0 + 1;
            *(byte *)(piVar28 + local_c0 * 6 + 6) =
                 (*(byte *)((long)puVar23 + 0x12) & 0x24) != 0 |
                 (byte)((int)(uint)*(byte *)((long)puVar23 + 0x12) >> 3) & 2;
            *(undefined1 *)((long)piVar28 + local_c0 * 0x18 + 0x19) =
                 *(undefined1 *)((long)puVar23 + 0x11);
            piVar28[local_c0 * 6 + 7] = puVar23[5];
            if (bVar3 == 2) {
              piVar28[local_c0 * 6 + 8] = 0;
              piVar28[local_c0 * 6 + 9] = 0;
              uVar21 = *puVar27;
              piVar28[lVar2 * 6 + 4] = -0x10000;
              piVar28[local_c0 * 6 + 0xb] = uVar21;
              local_c0 = lVar2;
            }
            else {
              uVar18 = *(undefined8 *)(puVar27 + 2);
              *(undefined8 *)(piVar28 + local_c0 * 6 + 8) = *(undefined8 *)puVar27;
              *(undefined8 *)(piVar28 + local_c0 * 6 + 10) = uVar18;
              local_c0 = lVar2;
            }
          }
        }
        else {
          if ((short)puVar23[1] == 3) {
            bVar7 = true;
          }
        }
      }
      uVar20 = (ulong)((int)uVar20 + 3) & 0xfffffffc;
      uVar16 = uVar16 - uVar20;
      puVar23 = (uint *)((long)puVar23 + uVar20);
    } while (((0xf < uVar16) && (uVar20 = (ulong)*puVar23, 0xf < *puVar23)) && (uVar20 <= uVar16));
  } while (!bVar7);
  if (piVar28 == (int *)0x0 || !bVar6) {
    free(piVar28);
    piVar28 = (int *)&DAT_00247200;
    do {
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(0x247204,0x10);
      if (bVar7) {
        cVar5 = ExclusiveMonitorsStatus();
        DAT_00247204 = DAT_00247204 + 2;
      }
    } while (cVar5 != '\0');
    DAT_00247208 = uVar25;
    DAT_00247209 = bVar6;
  }
  else {
    iVar12 = FUN_001f9d58();
    *piVar28 = iVar12;
    piVar28[1] = 2;
    *(undefined1 *)(piVar28 + 2) = uVar25;
    *(undefined1 *)((long)piVar28 + 9) = 1;
    *(long *)(piVar28 + 4) = local_c0;
  }
  CallSupervisor(0);
  do {
    iVar12 = DAT_0024b228;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x24b228,0x10);
    if (bVar6) {
      DAT_0024b228 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  piVar24 = DAT_0024b230;
  DAT_0024b230 = piVar28;
  if (iVar12 < 2) goto LAB_001e5084;
  goto LAB_001e5318;
}

