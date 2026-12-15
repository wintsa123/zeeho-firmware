// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_0100a270
// address: 0x100a270
// body: available
// range: 0x100a270-0x100b20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0100b030) */
/* WARNING: Removing unreachable block (ram,0x0100b070) */
/* WARNING: Removing unreachable block (ram,0x0100b200) */
/* WARNING: Removing unreachable block (ram,0x0100b110) */
/* WARNING: Removing unreachable block (ram,0x0100a6dc) */
/* WARNING: Removing unreachable block (ram,0x0100afd8) */
/* WARNING: Removing unreachable block (ram,0x0100b160) */
/* WARNING: Removing unreachable block (ram,0x0100b170) */
/* WARNING: Removing unreachable block (ram,0x0100b040) */
/* WARNING: Removing unreachable block (ram,0x0100b150) */
/* WARNING: Removing unreachable block (ram,0x0100b130) */
/* WARNING: Removing unreachable block (ram,0x0100b140) */
/* WARNING: Removing unreachable block (ram,0x0100a6cc) */
/* WARNING: Removing unreachable block (ram,0x0100b100) */
/* WARNING: Removing unreachable block (ram,0x0100b080) */
/* WARNING: Removing unreachable block (ram,0x0100b1f0) */
/* WARNING: Removing unreachable block (ram,0x0100b050) */
/* WARNING: Removing unreachable block (ram,0x0100b060) */
/* WARNING: Removing unreachable block (ram,0x0100b120) */
/* WARNING: Removing unreachable block (ram,0x0100b020) */

void FUN_0100a270(double *param_1,double *param_2,long param_3)

{
  string *this;
  string *this_00;
  allocator *paVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  bool bVar6;
  double *pdVar7;
  allocator *paVar8;
  int *piVar9;
  long lVar10;
  double *pdVar11;
  long lVar12;
  string *psVar13;
  double *pdVar14;
  double *pdVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double *local_b0;
  long local_a8;
  string *local_98;
  string *local_90;
  long local_40;
  long local_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  long local_10;
  long local_8;
  
  lVar10 = (long)param_2 - (long)param_1;
  if (0x32f < lVar10) {
    if (param_3 != 0) {
      pdVar11 = param_1 + 6;
      psVar13 = (string *)(param_1 + 4);
      this = (string *)(param_1 + 5);
      this_00 = (string *)(param_1 + 10);
      local_b0 = param_2;
      local_a8 = param_3;
LAB_0100a2f0:
      local_a8 = local_a8 + -1;
      dVar17 = param_1[6];
      lVar10 = (((long)local_b0 - (long)param_1 >> 4) * -0x5555555555555555) / 2;
      pdVar14 = param_1 + lVar10 * 6;
      dVar16 = param_1[lVar10 * 6];
      dVar18 = local_b0[-6];
      if (dVar16 <= dVar17) {
        if (dVar17 < dVar18) {
          local_30 = *param_1;
          dStack_28 = param_1[1];
          local_20 = param_1[2];
          dStack_18 = param_1[3];
          std::string::string((string *)&local_10,psVar13);
          std::string::string((string *)&local_8,this);
          *param_1 = *pdVar11;
          param_1[1] = param_1[7];
          param_1[2] = param_1[8];
          param_1[3] = param_1[9];
          std::string::assign(psVar13,this_00);
          std::string::assign(this,(string *)(param_1 + 0xb));
          *pdVar11 = local_30;
          param_1[7] = dStack_28;
          param_1[8] = local_20;
          param_1[9] = dStack_18;
          std::string::assign(this_00,(string *)&local_10);
          std::string::assign((string *)(param_1 + 0xb),(string *)&local_8);
          if ((allocator *)(local_8 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(local_8 + -8);
            do {
              iVar2 = *piVar9;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar6) {
                *piVar9 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
            }
          }
          paVar8 = (allocator *)(local_10 + -0x18);
          if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100a408;
          piVar9 = (int *)(local_10 + -8);
          do {
            iVar2 = *piVar9;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar6) {
              *piVar9 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        else {
          local_30 = *param_1;
          dStack_28 = param_1[1];
          local_20 = param_1[2];
          dStack_18 = param_1[3];
          if (dVar16 < dVar18) {
            std::string::string((string *)&local_10,psVar13);
            std::string::string((string *)&local_8,this);
            dVar16 = local_b0[-5];
            *param_1 = local_b0[-6];
            param_1[1] = dVar16;
            dVar16 = local_b0[-3];
            param_1[2] = local_b0[-4];
            param_1[3] = dVar16;
            std::string::assign(psVar13,(string *)(local_b0 + -2));
            std::string::assign(this,(string *)(local_b0 + -1));
            local_b0[-4] = local_20;
            local_b0[-3] = dStack_18;
            local_b0[-6] = local_30;
            local_b0[-5] = dStack_28;
            std::string::assign((string *)(local_b0 + -2),(string *)&local_10);
            std::string::assign((string *)(local_b0 + -1),(string *)&local_8);
            if ((allocator *)(local_8 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(local_8 + -8);
              do {
                iVar2 = *piVar9;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar6) {
                  *piVar9 = iVar2 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar2 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
              }
            }
            paVar8 = (allocator *)(local_10 + -0x18);
            if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100a408;
            piVar9 = (int *)(local_10 + -8);
            do {
              iVar2 = *piVar9;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar6) {
                *piVar9 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          else {
            std::string::string((string *)&local_10,psVar13);
            std::string::string((string *)&local_8,this);
            dVar16 = pdVar14[1];
            *param_1 = *pdVar14;
            param_1[1] = dVar16;
            dVar16 = pdVar14[3];
            param_1[2] = pdVar14[2];
            param_1[3] = dVar16;
            std::string::assign(psVar13,(string *)(pdVar14 + 4));
            std::string::assign(this,(string *)(pdVar14 + 5));
            *pdVar14 = local_30;
            pdVar14[1] = dStack_28;
            pdVar14[2] = local_20;
            pdVar14[3] = dStack_18;
            std::string::assign((string *)(pdVar14 + 4),(string *)&local_10);
            std::string::assign((string *)(pdVar14 + 5),(string *)&local_8);
            if ((allocator *)(local_8 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(local_8 + -8);
              do {
                iVar2 = *piVar9;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar6) {
                  *piVar9 = iVar2 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar2 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
              }
            }
            paVar8 = (allocator *)(local_10 + -0x18);
            if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100a408;
            piVar9 = (int *)(local_10 + -8);
            do {
              iVar2 = *piVar9;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar6) {
                *piVar9 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
        }
      }
      else if (dVar16 < dVar18) {
        local_30 = *param_1;
        dStack_28 = param_1[1];
        local_20 = param_1[2];
        dStack_18 = param_1[3];
        std::string::string((string *)&local_10,psVar13);
        std::string::string((string *)&local_8,this);
        dVar16 = pdVar14[1];
        *param_1 = *pdVar14;
        param_1[1] = dVar16;
        dVar16 = pdVar14[3];
        param_1[2] = pdVar14[2];
        param_1[3] = dVar16;
        std::string::assign(psVar13,(string *)(pdVar14 + 4));
        std::string::assign(this,(string *)(pdVar14 + 5));
        *pdVar14 = local_30;
        pdVar14[1] = dStack_28;
        pdVar14[2] = local_20;
        pdVar14[3] = dStack_18;
        std::string::assign((string *)(pdVar14 + 4),(string *)&local_10);
        std::string::assign((string *)(pdVar14 + 5),(string *)&local_8);
        if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
        {
          piVar9 = (int *)(local_8 + -8);
          do {
            iVar2 = *piVar9;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar6) {
              *piVar9 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
          }
        }
        paVar8 = (allocator *)(local_10 + -0x18);
        if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100a408;
        piVar9 = (int *)(local_10 + -8);
        do {
          iVar2 = *piVar9;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar6) {
            *piVar9 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      else {
        local_30 = *param_1;
        dStack_28 = param_1[1];
        local_20 = param_1[2];
        dStack_18 = param_1[3];
        if (dVar18 <= dVar17) {
          std::string::string((string *)&local_10,psVar13);
          std::string::string((string *)&local_8,this);
          *param_1 = *pdVar11;
          param_1[1] = param_1[7];
          param_1[2] = param_1[8];
          param_1[3] = param_1[9];
          std::string::assign(psVar13,this_00);
          std::string::assign(this,(string *)(param_1 + 0xb));
          *pdVar11 = local_30;
          param_1[7] = dStack_28;
          param_1[8] = local_20;
          param_1[9] = dStack_18;
          std::string::assign(this_00,(string *)&local_10);
          std::string::assign((string *)(param_1 + 0xb),(string *)&local_8);
          if ((allocator *)(local_8 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(local_8 + -8);
            do {
              iVar2 = *piVar9;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar6) {
                *piVar9 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
            }
          }
          paVar8 = (allocator *)(local_10 + -0x18);
          if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100a408;
          piVar9 = (int *)(local_10 + -8);
          do {
            iVar2 = *piVar9;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar6) {
              *piVar9 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        else {
          std::string::string((string *)&local_10,psVar13);
          std::string::string((string *)&local_8,this);
          dVar16 = local_b0[-5];
          *param_1 = local_b0[-6];
          param_1[1] = dVar16;
          dVar16 = local_b0[-3];
          param_1[2] = local_b0[-4];
          param_1[3] = dVar16;
          std::string::assign(psVar13,(string *)(local_b0 + -2));
          std::string::assign(this,(string *)(local_b0 + -1));
          local_b0[-4] = local_20;
          local_b0[-3] = dStack_18;
          local_b0[-6] = local_30;
          local_b0[-5] = dStack_28;
          std::string::assign((string *)(local_b0 + -2),(string *)&local_10);
          std::string::assign((string *)(local_b0 + -1),(string *)&local_8);
          if ((allocator *)(local_8 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar9 = (int *)(local_8 + -8);
            do {
              iVar2 = *piVar9;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar6) {
                *piVar9 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
            }
          }
          paVar8 = (allocator *)(local_10 + -0x18);
          if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100a408;
          piVar9 = (int *)(local_10 + -8);
          do {
            iVar2 = *piVar9;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar6) {
              *piVar9 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
      }
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar8);
      }
LAB_0100a408:
      param_2 = pdVar11;
      pdVar14 = local_b0;
LAB_0100a410:
      do {
        dVar16 = *param_1;
        dVar17 = *param_2;
        while (dVar17 < dVar16) {
          param_2 = param_2 + 6;
          dVar17 = *param_2;
        }
        pdVar15 = pdVar14 + -6;
        pdVar7 = pdVar14 + -0xc;
        if (dVar16 < pdVar14[-6]) {
          do {
            pdVar15 = pdVar7;
            pdVar7 = pdVar15 + -6;
          } while (dVar16 < *pdVar15);
        }
        if (pdVar15 <= param_2) goto LAB_0100a594;
        local_30 = *param_2;
        dStack_28 = param_2[1];
        local_20 = param_2[2];
        dStack_18 = param_2[3];
        std::string::string((string *)&local_10,(string *)(param_2 + 4));
        std::string::string((string *)&local_8,(string *)(param_2 + 5));
        dVar16 = pdVar15[1];
        *param_2 = *pdVar15;
        param_2[1] = dVar16;
        dVar16 = pdVar15[3];
        param_2[2] = pdVar15[2];
        param_2[3] = dVar16;
        std::string::assign((string *)(param_2 + 4),(string *)(pdVar15 + 4));
        std::string::assign((string *)(param_2 + 5),(string *)(pdVar15 + 5));
        pdVar15[2] = local_20;
        pdVar15[3] = dStack_18;
        *pdVar15 = local_30;
        pdVar15[1] = dStack_28;
        std::string::assign((string *)(pdVar15 + 4),(string *)&local_10);
        std::string::assign((string *)(pdVar15 + 5),(string *)&local_8);
        if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
        {
          piVar9 = (int *)(local_8 + -8);
          do {
            iVar2 = *piVar9;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar6) {
              *piVar9 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
          }
        }
        pdVar14 = pdVar15;
        if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar9 = (int *)(local_10 + -8);
          do {
            iVar2 = *piVar9;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar6) {
              *piVar9 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 < 1) {
            param_2 = param_2 + 6;
            std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
            goto LAB_0100a410;
          }
        }
        param_2 = param_2 + 6;
      } while( true );
    }
LAB_0100aa98:
    local_90 = (string *)(param_1 + 5);
    local_98 = (string *)(param_1 + 4);
    lVar10 = (lVar10 >> 4) * -0x5555555555555555;
    lVar12 = lVar10 + -2 >> 1;
    psVar13 = (string *)(param_1 + lVar12 * 6 + 4);
LAB_0100aaec:
    do {
      dVar16 = *(double *)(psVar13 + -0x20);
      dVar18 = *(double *)(psVar13 + -0x18);
      dVar17 = *(double *)(psVar13 + -0x10);
      dVar3 = *(double *)(psVar13 + -8);
      std::string::string((string *)&local_40,psVar13);
      std::string::string((string *)&local_38,psVar13 + 8);
      local_30 = dVar16;
      dStack_28 = dVar18;
      local_20 = dVar17;
      dStack_18 = dVar3;
      std::string::string((string *)&local_10,(string *)&local_40);
      std::string::string((string *)&local_8,(string *)&local_38);
      FUN_01009f28(param_1,lVar12,lVar10,&local_30,0);
      if ((allocator *)(local_8 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_0100ab68:
        paVar8 = (allocator *)(local_10 + -0x18);
        if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_0100ac30:
          piVar9 = (int *)(local_10 + -8);
          do {
            iVar2 = *piVar9;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar6) {
              *piVar9 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy(paVar8);
          }
        }
      }
      else {
        piVar9 = (int *)(local_8 + -8);
        do {
          iVar2 = *piVar9;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar6) {
            *piVar9 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (0 < iVar2) goto LAB_0100ab68;
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        paVar8 = (allocator *)(local_10 + -0x18);
        if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100ac30;
      }
      if (lVar12 == 0) goto LAB_0100ac6c;
      lVar12 = lVar12 + -1;
      if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar9 = (int *)(local_38 + -8);
        do {
          iVar2 = *piVar9;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar6) {
            *piVar9 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
        }
      }
      if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar9 = (int *)(local_40 + -8);
        do {
          iVar2 = *piVar9;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar6) {
            *piVar9 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 < 1) {
          psVar13 = psVar13 + -0x30;
          std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
          goto LAB_0100aaec;
        }
      }
      psVar13 = psVar13 + -0x30;
    } while( true );
  }
  goto LAB_0100aa60;
LAB_0100a594:
  FUN_0100a270(param_2,local_b0,local_a8);
  lVar10 = (long)param_2 - (long)param_1;
  if (lVar10 < 0x330) {
    return;
  }
  if (local_a8 == 0) goto LAB_0100aa98;
  local_b0 = param_2;
  goto LAB_0100a2f0;
LAB_0100ac6c:
  if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_38 + -8);
    do {
      iVar2 = *piVar9;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar6) {
        *piVar9 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
    }
  }
  if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_40 + -8);
    do {
      iVar2 = *piVar9;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar6) {
        *piVar9 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
    }
  }
  do {
    pdVar11 = param_2 + -6;
    dVar16 = *pdVar11;
    dVar18 = param_2[-5];
    dVar17 = param_2[-4];
    dVar3 = param_2[-3];
    std::string::string((string *)&local_40,(string *)(param_2 + -2));
    std::string::string((string *)&local_38,(string *)(param_2 + -1));
    dVar4 = param_1[1];
    *pdVar11 = *param_1;
    param_2[-5] = dVar4;
    dVar4 = param_1[3];
    param_2[-4] = param_1[2];
    param_2[-3] = dVar4;
    std::string::assign((string *)(param_2 + -2),local_98);
    std::string::assign((string *)(param_2 + -1),local_90);
    local_30 = dVar16;
    dStack_28 = dVar18;
    local_20 = dVar17;
    dStack_18 = dVar3;
    std::string::string((string *)&local_10,(string *)&local_40);
    std::string::string((string *)&local_8,(string *)&local_38);
    FUN_01009f28(param_1,0,((long)pdVar11 - (long)param_1 >> 4) * -0x5555555555555555,&local_30,0);
    if ((allocator *)(local_8 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_0100acbc:
      paVar8 = (allocator *)(local_10 + -0x18);
      if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100acd0;
LAB_0100ae0c:
      paVar1 = paVar8 + 0x10;
      do {
        iVar2 = *(int *)paVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(paVar1,0x10);
        if (bVar6) {
          *(int *)paVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (0 < iVar2) goto LAB_0100acd0;
      std::string::_Rep::_M_destroy(paVar8);
      paVar8 = (allocator *)(local_38 + -0x18);
      if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100ae54;
    }
    else {
      piVar9 = (int *)(local_8 + -8);
      do {
        iVar2 = *piVar9;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar6) {
          *piVar9 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (0 < iVar2) goto LAB_0100acbc;
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      paVar8 = (allocator *)(local_10 + -0x18);
      if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_0100ae0c;
LAB_0100acd0:
      paVar8 = (allocator *)(local_38 + -0x18);
      if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_0100ae54:
        paVar1 = paVar8 + 0x10;
        do {
          iVar2 = *(int *)paVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(paVar1,0x10);
          if (bVar6) {
            *(int *)paVar1 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy(paVar8);
        }
      }
    }
    if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_40 + -8);
      do {
        iVar2 = *piVar9;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar6) {
          *piVar9 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
      }
    }
    param_2 = pdVar11;
  } while (0x5f < (long)pdVar11 - (long)param_1);
LAB_0100aa60:
  return;
}

