// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00f531d8
// address: 0xf531d8
// body: available
// range: 0xf531d8-0xf5419b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f54144) */
/* WARNING: Removing unreachable block (ram,0x00f54174) */
/* WARNING: Removing unreachable block (ram,0x00f54134) */
/* WARNING: Removing unreachable block (ram,0x00f54154) */
/* WARNING: Removing unreachable block (ram,0x00f54184) */
/* WARNING: Removing unreachable block (ram,0x00f54164) */

int * FUN_00f531d8(int *param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  allocator *paVar7;
  char *pcVar8;
  byte bVar9;
  char *pcVar10;
  int *piVar11;
  ulong uVar12;
  byte *pbVar13;
  char *pcVar14;
  byte *pbVar15;
  byte *pbVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  undefined8 uVar20;
  byte *pbVar21;
  void *pvVar22;
  allocator aaStack_58 [8];
  allocator aaStack_50 [8];
  void *local_48;
  long local_40;
  void *local_38;
  long local_30;
  void *local_28;
  ulong local_20;
  undefined8 uStack_18;
  void *local_10;
  uint local_8;
  
  cVar3 = *(char *)(param_2 + 0x5b);
  pbVar16 = *(byte **)(param_2 + 0x70);
  if (cVar3 == '\0') {
    if (pbVar16[-1] == 0x30) {
LAB_00f5354c:
      if (*pbVar16 != 0x2e) {
        bVar9 = *pbVar16 & 0xdf;
        if ((cVar3 == '\0') && (bVar9 == 0x42)) {
          *(byte **)(param_2 + 0x70) = pbVar16 + 1;
          if (9 < (byte)(pbVar16[1] - 0x30)) {
            lVar17 = *(long *)(param_2 + 0x50);
            *(byte **)(param_2 + 0x70) = pbVar16;
            *param_1 = 4;
            *(long *)(param_1 + 2) = lVar17;
            *(long *)(param_1 + 4) = (long)pbVar16 - lVar17;
            param_1[8] = 0x40;
            param_1[6] = 0;
            param_1[7] = 0;
            return param_1;
          }
          pbVar13 = pbVar16 + 2;
          if ((byte)(pbVar16[1] - 0x30) < 2) {
            do {
              pbVar21 = pbVar13;
              *(byte **)(param_2 + 0x70) = pbVar21;
              pbVar13 = pbVar21 + 1;
            } while ((byte)(*pbVar21 - 0x30) < 2);
            if (pbVar16 + 1 != pbVar21) {
              pvVar22 = *(void **)(param_2 + 0x50);
              uVar19 = (long)pbVar21 - (long)pvVar22;
              local_30 = CONCAT44(local_30._4_4_,0x80);
              FUN_00fd8a88(&local_38,0,1);
              if (uVar19 < 2) {
                local_20 = 0;
                uVar12 = uVar19;
              }
              else {
                local_20 = uVar19 - 2;
                uVar12 = 2;
              }
              local_28 = (void *)((long)pvVar22 + uVar12);
              cVar3 = FUN_010068e8((string *)&local_28,2,&local_38);
              if (cVar3 != '\0') {
                lVar6 = *(long *)(param_2 + 0x50);
                std::string::string((string *)&local_28,"invalid binary number",aaStack_50);
                *(long *)(param_2 + 0x40) = lVar6;
                std::string::assign((string *)(param_2 + 0x48),(string *)&local_28);
                lVar17 = *(long *)(param_2 + 0x70);
                *(long *)(param_1 + 2) = lVar6;
                *param_1 = 1;
                *(long *)(param_1 + 4) = lVar17 - lVar6;
                param_1[6] = 0;
                param_1[7] = 0;
                param_1[8] = 0x40;
                paVar7 = (allocator *)((long)local_28 + -0x18);
                if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                  piVar11 = (int *)((long)local_28 + -8);
                  do {
                    iVar5 = *piVar11;
                    cVar3 = '\x01';
                    bVar1 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                    if (bVar1) {
                      *piVar11 = iVar5 + -1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  goto joined_r0x00f5334c;
                }
                goto LAB_00f53358;
              }
              goto LAB_00f53cdc;
            }
          }
          lVar6 = *(long *)(param_2 + 0x50);
          std::string::string((string *)&local_28,"invalid binary number",(allocator *)&local_48);
          *(long *)(param_2 + 0x40) = lVar6;
          std::string::assign((string *)(param_2 + 0x48),(string *)&local_28);
          lVar17 = *(long *)(param_2 + 0x70);
          *param_1 = 1;
          lVar17 = lVar17 - lVar6;
          *(long *)(param_1 + 2) = lVar6;
          goto LAB_00f53fbc;
        }
        if (bVar9 == 0x58) {
          pbVar13 = pbVar16 + 1;
          *(byte **)(param_2 + 0x70) = pbVar13;
          pbVar21 = pbVar13;
          while( true ) {
            bVar9 = *pbVar21;
            if ((9 < (byte)(bVar9 - 0x30)) && (5 < (byte)((bVar9 & 0xdf) + 0xbf))) break;
            *(byte **)(param_2 + 0x70) = pbVar21 + 1;
            pbVar21 = pbVar21 + 1;
          }
          if ((bVar9 == 0x2e) || ((bVar9 & 0xdf) == 0x50)) {
            uVar20 = *(undefined8 *)(param_2 + 0x40);
            std::string::string((string *)&local_38,(string *)(param_2 + 0x48));
            FUN_00f52a34(&local_28,param_2,pbVar13 == *(byte **)(param_2 + 0x70));
            if ((int)local_28 != 1) {
              *param_1 = (int)local_28;
              *(ulong *)(param_1 + 2) = local_20;
              *(undefined8 *)(param_1 + 4) = uStack_18;
              param_1[8] = local_8;
              if (local_8 < 0x41) {
                *(void **)(param_1 + 6) = local_10;
              }
              else {
                FUN_00fd8bd8(param_1 + 6,&local_10);
                if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
                  operator_delete__(local_10);
                }
              }
              if ((allocator *)((long)local_38 + -0x18) ==
                  (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                return param_1;
              }
              piVar11 = (int *)((long)local_38 + -8);
              do {
                iVar5 = *piVar11;
                cVar3 = '\x01';
                bVar1 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                if (bVar1) {
                  *piVar11 = iVar5 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)((long)local_38 + -0x18));
                return param_1;
              }
              return param_1;
            }
            *(byte **)(param_2 + 0x70) = pbVar21;
            *(undefined8 *)(param_2 + 0x40) = uVar20;
            std::string::assign((string *)(param_2 + 0x48),(string *)&local_38);
            if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            if ((allocator *)((long)local_38 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar11 = (int *)((long)local_38 + -8);
              do {
                iVar5 = *piVar11;
                cVar3 = '\x01';
                bVar1 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                if (bVar1) {
                  *piVar11 = iVar5 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)((long)local_38 + -0x18));
                pbVar21 = *(byte **)(param_2 + 0x70);
                goto LAB_00f53704;
              }
            }
            pbVar21 = *(byte **)(param_2 + 0x70);
          }
LAB_00f53704:
          if (pbVar13 == pbVar21) {
            pbVar16 = pbVar16 + -1;
            std::string::string((string *)&local_28,"invalid hexadecimal number",
                                (allocator *)&local_48);
            *(byte **)(param_2 + 0x40) = pbVar16;
            std::string::assign((string *)(param_2 + 0x48),(string *)&local_28);
            lVar17 = *(long *)(param_2 + 0x70);
            *param_1 = 1;
            lVar17 = lVar17 - (long)pbVar16;
            *(byte **)(param_1 + 2) = pbVar16;
LAB_00f53fbc:
            *(long *)(param_1 + 4) = lVar17;
            param_1[6] = 0;
            param_1[7] = 0;
            param_1[8] = 0x40;
            if ((undefined8 *)((long)local_28 + -0x18) == &std::string::_Rep::_S_empty_rep_storage)
            {
              return param_1;
            }
            FUN_00f52584((undefined8 *)((long)local_28 + -0x18),&local_38);
            return param_1;
          }
          local_30 = CONCAT44(local_30._4_4_,0x80);
          FUN_00fd8a88(&local_38,0,0);
          local_28 = *(void **)(param_2 + 0x50);
          local_20 = *(long *)(param_2 + 0x70) - (long)local_28;
          cVar3 = FUN_010068e8((string *)&local_28,0,&local_38);
          if (cVar3 != '\0') {
            lVar6 = *(long *)(param_2 + 0x50);
            std::string::string((string *)&local_28,"invalid hexadecimal number",aaStack_50);
            *(long *)(param_2 + 0x40) = lVar6;
            std::string::assign((string *)(param_2 + 0x48),(string *)&local_28);
            lVar17 = *(long *)(param_2 + 0x70);
            *(long *)(param_1 + 2) = lVar6;
            *param_1 = 1;
            *(long *)(param_1 + 4) = lVar17 - lVar6;
            param_1[6] = 0;
            param_1[7] = 0;
            param_1[8] = 0x40;
            paVar7 = (allocator *)((long)local_28 + -0x18);
            if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar11 = (int *)((long)local_28 + -8);
              do {
                iVar5 = *piVar11;
                cVar3 = '\x01';
                bVar1 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                if (bVar1) {
                  *piVar11 = iVar5 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              goto joined_r0x00f5334c;
            }
            goto LAB_00f53358;
          }
          if (*(char *)(param_2 + 0x5b) == '\0') {
            bVar9 = **(byte **)(param_2 + 0x70);
            pbVar16 = *(byte **)(param_2 + 0x70);
          }
          else {
            pbVar13 = *(byte **)(param_2 + 0x70);
            bVar9 = *pbVar13;
            pbVar16 = pbVar13;
            if ((bVar9 & 0xdf) == 0x48) {
              pbVar16 = pbVar13 + 1;
              *(byte **)(param_2 + 0x70) = pbVar16;
              bVar9 = pbVar13[1];
            }
          }
          pbVar13 = pbVar16;
          if (bVar9 == 0x55) {
            pbVar13 = pbVar16 + 1;
            *(byte **)(param_2 + 0x70) = pbVar13;
            bVar9 = pbVar16[1];
          }
          pbVar16 = pbVar13;
          if (bVar9 == 0x4c) {
            pbVar16 = pbVar13 + 1;
            *(byte **)(param_2 + 0x70) = pbVar16;
            if (pbVar13[1] == 0x4c) {
              pbVar16 = pbVar13 + 2;
              *(byte **)(param_2 + 0x70) = pbVar16;
            }
          }
          uVar4 = (uint)local_30;
          lVar17 = *(long *)(param_2 + 0x50);
          if ((uint)local_30 < 0x41) {
            iVar5 = (int)LZCOUNT(local_38);
            if (local_38 == (void *)0x0) {
              iVar5 = 0x40;
            }
            uVar18 = (uint)local_30;
            if (0x40 < 0x40U - iVar5) {
              local_28 = local_38;
              goto LAB_00f53f40;
            }
            local_28 = local_38;
LAB_00f537bc:
            iVar5 = 4;
          }
          else {
            iVar5 = FUN_00fd9f6c(&local_38);
            if (uVar4 - iVar5 < 0x41) {
              local_20 = CONCAT44(local_20._4_4_,uVar4);
              FUN_00fd8bd8((string *)&local_28,&local_38);
              uVar4 = (uint)local_30;
              uVar18 = (uint)local_20;
              goto LAB_00f537bc;
            }
            local_20 = CONCAT44(local_20._4_4_,uVar4);
            FUN_00fd8bd8((string *)&local_28,&local_38);
            uVar4 = (uint)local_30;
            uVar18 = (uint)local_20;
LAB_00f53f40:
            iVar5 = 5;
          }
          *(long *)(param_1 + 2) = lVar17;
          *param_1 = iVar5;
          *(long *)(param_1 + 4) = (long)pbVar16 - lVar17;
          param_1[8] = uVar18;
          *(void **)(param_1 + 6) = local_28;
          pvVar22 = local_38;
          goto joined_r0x00f53998;
        }
        local_40 = CONCAT44(local_40._4_4_,0x80);
        FUN_00fd8a88(&local_48,0,1);
        pcVar10 = *(char **)(param_2 + 0x70);
        if (*(char *)(param_2 + 0x5b) == '\0') {
          for (; (byte)(*pcVar10 - 0x30U) < 10; pcVar10 = pcVar10 + 1) {
          }
LAB_00f539c0:
          local_38 = *(void **)(param_2 + 0x50);
          *(char **)(param_2 + 0x70) = pcVar10;
          local_30 = (long)pcVar10 - (long)local_38;
          cVar3 = FUN_010068e8(&local_38,8,&local_48);
          if (cVar3 == '\0') {
            pcVar10 = *(char **)(param_2 + 0x70);
LAB_00f539f0:
            lVar17 = local_30;
            pvVar22 = local_38;
            cVar3 = *pcVar10;
            pcVar8 = pcVar10;
            if (cVar3 == 'U') {
              pcVar8 = pcVar10 + 1;
              *(char **)(param_2 + 0x70) = pcVar8;
              cVar3 = pcVar10[1];
            }
            if ((cVar3 == 'L') && (*(char **)(param_2 + 0x70) = pcVar8 + 1, pcVar8[1] == 'L')) {
              *(char **)(param_2 + 0x70) = pcVar8 + 2;
            }
            uVar4 = (uint)local_40;
            if ((uint)local_40 < 0x41) {
              iVar5 = (int)LZCOUNT(local_48);
              if (local_48 == (void *)0x0) {
                iVar5 = 0x40;
              }
              uVar18 = (uint)local_40;
              if (0x40 < 0x40U - iVar5) {
                local_28 = local_48;
                goto LAB_00f540a0;
              }
              local_28 = local_48;
LAB_00f53a4c:
              iVar5 = 4;
            }
            else {
              iVar5 = FUN_00fd9f6c(&local_48);
              if (uVar4 - iVar5 < 0x41) {
                local_20 = CONCAT44(local_20._4_4_,uVar4);
                FUN_00fd8bd8(&local_28,&local_48);
                uVar4 = (uint)local_40;
                uVar18 = (uint)local_20;
                goto LAB_00f53a4c;
              }
              local_20 = CONCAT44(local_20._4_4_,uVar4);
              FUN_00fd8bd8(&local_28,&local_48);
              uVar4 = (uint)local_40;
              uVar18 = (uint)local_20;
LAB_00f540a0:
              iVar5 = 5;
            }
            *(void **)(param_1 + 2) = pvVar22;
            *param_1 = iVar5;
            *(long *)(param_1 + 4) = lVar17;
            param_1[8] = uVar18;
            *(void **)(param_1 + 6) = local_28;
            pvVar22 = local_48;
            goto joined_r0x00f53998;
          }
          lVar17 = *(long *)(param_2 + 0x50);
          pcVar10 = "invalid octal number";
        }
        else {
          pcVar8 = pcVar10 + 1;
          pcVar10 = (char *)0x0;
          do {
            do {
              pbVar16 = (byte *)(pcVar8 + -1);
              pcVar14 = pcVar8 + -1;
              pcVar8 = pcVar8 + 1;
              bVar9 = *pbVar16 & 0xdf;
            } while ((byte)(*pbVar16 - 0x30) < 10);
            if (pcVar10 == (char *)0x0) {
              pcVar10 = pcVar14;
            }
          } while ((byte)(bVar9 + 0xbf) < 6);
          if (bVar9 != 0x48) goto LAB_00f539c0;
          local_38 = *(void **)(param_2 + 0x50);
          *(char **)(param_2 + 0x70) = pcVar14;
          local_30 = (long)pcVar14 - (long)local_38;
          cVar3 = FUN_010068e8(&local_38,0x10,&local_48);
          if (cVar3 == '\0') {
            pcVar10 = (char *)(*(long *)(param_2 + 0x70) + 1);
            *(char **)(param_2 + 0x70) = pcVar10;
            goto LAB_00f539f0;
          }
          lVar17 = *(long *)(param_2 + 0x50);
          pcVar10 = "invalid hexdecimal number";
        }
        std::string::string((string *)&local_28,pcVar10,aaStack_58);
        *(long *)(param_2 + 0x40) = lVar17;
        std::string::assign((string *)(param_2 + 0x48),(string *)&local_28);
        lVar6 = *(long *)(param_2 + 0x70);
        *(long *)(param_1 + 2) = lVar17;
        *param_1 = 1;
        *(long *)(param_1 + 4) = lVar6 - lVar17;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0x40;
        if ((allocator *)((long)local_28 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar11 = (int *)((long)local_28 + -8);
          do {
            iVar5 = *piVar11;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar1) {
              *piVar11 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)((long)local_28 + -0x18));
          }
        }
        pvVar22 = local_48;
        uVar4 = (uint)local_40;
        goto joined_r0x00f53998;
      }
      if (cVar3 != '\0') goto LAB_00f534f0;
    }
    bVar9 = *pbVar16;
    while ((byte)(bVar9 - 0x30) < 10) {
      pbVar16 = pbVar16 + 1;
      bVar9 = *pbVar16;
    }
LAB_00f533c8:
    pbVar21 = pbVar16;
    *(byte **)(param_2 + 0x70) = pbVar21;
    if ((*pbVar21 == 0x65) || (*pbVar21 == 0x2e)) {
      *(byte **)(param_2 + 0x70) = pbVar21 + 1;
      FUN_00f5295c(param_1,param_2);
      return param_1;
    }
    uVar20 = 10;
    bVar1 = false;
LAB_00f533e8:
    local_48 = *(void **)(param_2 + 0x50);
    local_40 = (long)pbVar21 - (long)local_48;
    local_30 = CONCAT44(local_30._4_4_,0x80);
    FUN_00fd8a88(&local_38,0,1);
    cVar3 = FUN_010068e8(&local_48,uVar20,&local_38);
    lVar17 = local_40;
    pvVar22 = local_48;
    if (cVar3 == '\0') {
      if ((*(char *)(param_2 + 0x5b) == '\0') || (!bVar1)) {
        pcVar10 = *(char **)(param_2 + 0x70);
      }
      else {
        pcVar10 = (char *)(*(long *)(param_2 + 0x70) + 1);
        *(char **)(param_2 + 0x70) = pcVar10;
      }
      cVar3 = *pcVar10;
      pcVar8 = pcVar10;
      if (cVar3 == 'U') {
        pcVar8 = pcVar10 + 1;
        *(char **)(param_2 + 0x70) = pcVar8;
        cVar3 = pcVar10[1];
      }
      if ((cVar3 == 'L') && (*(char **)(param_2 + 0x70) = pcVar8 + 1, pcVar8[1] == 'L')) {
        *(char **)(param_2 + 0x70) = pcVar8 + 2;
      }
      uVar4 = (uint)local_30;
      if ((uint)local_30 < 0x41) {
        iVar5 = (int)LZCOUNT(local_38);
        if (local_38 == (void *)0x0) {
          iVar5 = 0x40;
        }
        uVar18 = (uint)local_30;
        if (0x40 < 0x40U - iVar5) {
          local_28 = local_38;
          goto LAB_00f53bf8;
        }
        local_28 = local_38;
LAB_00f5385c:
        iVar5 = 4;
      }
      else {
        iVar5 = FUN_00fd9f6c(&local_38);
        if (uVar4 - iVar5 < 0x41) {
          local_20 = CONCAT44(local_20._4_4_,uVar4);
          FUN_00fd8bd8(&local_28,&local_38);
          uVar4 = (uint)local_30;
          uVar18 = (uint)local_20;
          goto LAB_00f5385c;
        }
        local_20 = CONCAT44(local_20._4_4_,uVar4);
        FUN_00fd8bd8(&local_28,&local_38);
        uVar4 = (uint)local_30;
        uVar18 = (uint)local_20;
LAB_00f53bf8:
        iVar5 = 5;
      }
      *(void **)(param_1 + 2) = pvVar22;
      *param_1 = iVar5;
      *(long *)(param_1 + 4) = lVar17;
      param_1[8] = uVar18;
      *(void **)(param_1 + 6) = local_28;
      pvVar22 = local_38;
      goto joined_r0x00f53998;
    }
    lVar17 = *(long *)(param_2 + 0x50);
    if (bVar1) {
      pcVar10 = "invalid hexdecimal number";
    }
    else {
      pcVar10 = "invalid decimal number";
    }
    std::string::string((string *)&local_28,pcVar10,aaStack_58);
    *(long *)(param_2 + 0x40) = lVar17;
    std::string::assign((string *)(param_2 + 0x48),(string *)&local_28);
    lVar6 = *(long *)(param_2 + 0x70);
    *(long *)(param_1 + 2) = lVar17;
    *param_1 = 1;
    *(long *)(param_1 + 4) = lVar6 - lVar17;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0x40;
    if ((allocator *)((long)local_28 + -0x18) !=
        (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar11 = (int *)((long)local_28 + -8);
      do {
        iVar5 = *piVar11;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar1) {
          *piVar11 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((long)local_28 + -0x18));
      }
    }
  }
  else {
    bVar9 = pbVar16[-1];
    if (9 < bVar9 - 0x30) {
LAB_00f534e8:
      if (bVar9 == 0x30) goto LAB_00f5354c;
LAB_00f534f0:
      pbVar13 = (byte *)0x0;
      do {
        do {
          pbVar21 = pbVar16;
          bVar9 = *pbVar21 & 0xdf;
          pbVar16 = pbVar21 + 1;
        } while ((byte)(*pbVar21 - 0x30) < 10);
        if (pbVar13 == (byte *)0x0) {
          pbVar13 = pbVar21;
        }
      } while ((byte)(bVar9 + 0xbf) < 6);
      pbVar16 = pbVar13;
      if (bVar9 != 0x48) goto LAB_00f533c8;
      *(byte **)(param_2 + 0x70) = pbVar21;
      uVar20 = 0x10;
      bVar1 = true;
      goto LAB_00f533e8;
    }
    if ((bVar9 - 0x30 & 0xff) < 2) {
      pbVar13 = (byte *)0x0;
    }
    else {
      pbVar13 = pbVar16 + -1;
    }
    pbVar21 = pbVar16;
    while( true ) {
      bVar9 = *pbVar21 & 0xdf;
      bVar2 = *pbVar21 - 0x30;
      if ((9 < bVar2) && (5 < (byte)(bVar9 + 0xbf))) break;
      if ((1 < bVar2) && (pbVar13 == (byte *)0x0)) {
        pbVar13 = pbVar21;
      }
      *(byte **)(param_2 + 0x70) = pbVar21 + 1;
      pbVar21 = pbVar21 + 1;
    }
    if (bVar9 == 0x48) {
      pbVar15 = pbVar21 + 1;
      iVar5 = 0x10;
      *(byte **)(param_2 + 0x70) = pbVar15;
    }
    else {
      if (((pbVar13 == (byte *)0x0) || (pbVar15 = pbVar13 + 1, pbVar15 != pbVar21)) ||
         ((*pbVar13 & 0xdf) != 0x42)) {
        *(byte **)(param_2 + 0x70) = pbVar16;
        bVar9 = pbVar16[-1];
        goto LAB_00f534e8;
      }
      iVar5 = 2;
    }
    pvVar22 = *(void **)(param_2 + 0x50);
    uVar19 = (long)pbVar15 - (long)pvVar22;
    local_30 = CONCAT44(local_30._4_4_,0x80);
    FUN_00fd8a88(&local_38,0,1);
    local_20 = uVar19 - 1;
    if (uVar19 < uVar19 - 1) {
      local_20 = uVar19;
    }
    local_28 = pvVar22;
    cVar3 = FUN_010068e8((string *)&local_28,iVar5,&local_38);
    if (cVar3 == '\0') {
LAB_00f53cdc:
      pcVar8 = *(char **)(param_2 + 0x70);
      cVar3 = *pcVar8;
      pcVar10 = pcVar8;
      if (cVar3 == 'U') {
        pcVar10 = pcVar8 + 1;
        *(char **)(param_2 + 0x70) = pcVar10;
        cVar3 = pcVar8[1];
      }
      if ((cVar3 == 'L') && (*(char **)(param_2 + 0x70) = pcVar10 + 1, pcVar10[1] == 'L')) {
        *(char **)(param_2 + 0x70) = pcVar10 + 2;
      }
      uVar4 = (uint)local_30;
      if ((uint)local_30 < 0x41) {
        iVar5 = (int)LZCOUNT(local_38);
        if (local_38 == (void *)0x0) {
          iVar5 = 0x40;
        }
        uVar18 = (uint)local_30;
        if (0x40 < 0x40U - iVar5) {
          local_28 = local_38;
          goto LAB_00f5402c;
        }
        local_28 = local_38;
LAB_00f53d34:
        iVar5 = 4;
      }
      else {
        iVar5 = FUN_00fd9f6c(&local_38);
        if (uVar4 - iVar5 < 0x41) {
          local_20 = CONCAT44(local_20._4_4_,uVar4);
          FUN_00fd8bd8(&local_28,&local_38);
          uVar4 = (uint)local_30;
          uVar18 = (uint)local_20;
          goto LAB_00f53d34;
        }
        local_20 = CONCAT44(local_20._4_4_,uVar4);
        FUN_00fd8bd8(&local_28,&local_38);
        uVar4 = (uint)local_30;
        uVar18 = (uint)local_20;
LAB_00f5402c:
        iVar5 = 5;
      }
      *(void **)(param_1 + 2) = pvVar22;
      *param_1 = iVar5;
      *(ulong *)(param_1 + 4) = uVar19;
      param_1[8] = uVar18;
      *(void **)(param_1 + 6) = local_28;
      pvVar22 = local_38;
      goto joined_r0x00f53998;
    }
    lVar17 = *(long *)(param_2 + 0x50);
    if (iVar5 == 2) {
      pcVar10 = "invalid binary number";
    }
    else {
      pcVar10 = "invalid hexdecimal number";
    }
    std::string::string((string *)&local_28,pcVar10,aaStack_50);
    *(long *)(param_2 + 0x40) = lVar17;
    std::string::assign((string *)(param_2 + 0x48),(string *)&local_28);
    lVar6 = *(long *)(param_2 + 0x70);
    *(long *)(param_1 + 2) = lVar17;
    *param_1 = 1;
    *(long *)(param_1 + 4) = lVar6 - lVar17;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0x40;
    paVar7 = (allocator *)((long)local_28 + -0x18);
    if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar11 = (int *)((long)local_28 + -8);
      do {
        iVar5 = *piVar11;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar1) {
          *piVar11 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
joined_r0x00f5334c:
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
      }
    }
  }
LAB_00f53358:
  pvVar22 = local_38;
  uVar4 = (uint)local_30;
joined_r0x00f53998:
  if ((0x40 < uVar4) && (pvVar22 != (void *)0x0)) {
    operator_delete__(pvVar22);
  }
  return param_1;
}

