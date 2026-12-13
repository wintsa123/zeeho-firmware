// 功能：功能未能确认；函数体调用了 FUN_00de26a4、FUN_00e151b4。
// rea decompile_all
// name: FUN_00e19590
// address: 0xe19590
// body: available
// range: 0xe19590-0xe19c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e19590(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined8 param_8)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long local_58;
  long *local_48;
  long local_40;
  long *local_38;
  long *local_30;
  long local_20;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      local_58 = param_5;
      local_40 = param_4;
      local_38 = param_1;
      local_30 = param_2;
      if (param_4 <= param_5) goto LAB_00e1976c;
      do {
        lVar7 = (long)param_3 - (long)local_30 >> 4;
        local_20 = local_40 / 2;
        plVar5 = local_38 + local_20 * 2;
        param_2 = local_30;
        if (lVar7 < 1) {
          lVar7 = 0;
        }
        else {
          do {
            lVar9 = lVar7 >> 1;
            lVar11 = plVar5[1];
            lVar12 = *plVar5;
            lVar10 = param_2[lVar9 * 2];
            lVar13 = param_2[lVar9 * 2 + 1];
            lVar2 = FUN_00de26a4(lVar13);
            cVar1 = *(char *)(lVar2 + 8);
            lVar2 = FUN_00de26a4(lVar11);
            if ((*(char *)(lVar2 + 8) == '\x0f') == (cVar1 == '\x0f')) {
              if (lVar12 != lVar10) {
                lVar2 = FUN_00e151b4(lVar10,lVar12,param_8);
                cVar1 = lVar10 != lVar2;
                goto LAB_00e19698;
              }
              cVar1 = FUN_00de2820(lVar13);
              if (cVar1 == '\0') {
                cVar1 = FUN_00de2820(lVar11);
                goto LAB_00e19698;
              }
              FUN_00de2820(lVar11);
            }
            else {
              lVar2 = FUN_00de26a4(lVar13);
              cVar1 = *(char *)(lVar2 + 8) == '\x0f';
LAB_00e19698:
              if (cVar1 != '\0') {
                param_2 = param_2 + lVar9 * 2 + 2;
                lVar9 = (lVar7 - lVar9) + -1;
              }
            }
            lVar7 = lVar9;
          } while (0 < lVar9);
          lVar7 = (long)param_2 - (long)local_30 >> 4;
        }
        while( true ) {
          local_40 = local_40 - local_20;
          local_58 = local_58 - lVar7;
          param_1 = (long *)FUN_00e19278(plVar5,local_30,param_2,local_40,lVar7,param_6,param_7);
          FUN_00e19590(local_38,plVar5,param_1,local_20,lVar7,param_6,param_7,param_8);
          if ((local_40 <= param_7) && (local_40 <= local_58)) goto LAB_00e19850;
          if (local_58 <= param_7) goto LAB_00e199d4;
          local_38 = param_1;
          local_30 = param_2;
          if (local_58 < local_40) break;
LAB_00e1976c:
          lVar7 = local_58 / 2;
          lVar2 = (long)local_30 - (long)local_38 >> 4;
          param_2 = local_30 + lVar7 * 2;
          plVar5 = local_38;
          local_8 = param_8;
          if (lVar2 < 1) {
            local_20 = 0;
          }
          else {
            do {
              while( true ) {
                lVar9 = lVar2 >> 1;
                plVar4 = plVar5 + lVar9 * 2;
                cVar1 = FUN_00e1526c(&local_8,*param_2,param_2[1],*plVar4,plVar4[1]);
                if (cVar1 == '\0') break;
                lVar2 = lVar9;
                if (lVar9 < 1) goto LAB_00e197e4;
              }
              lVar2 = (lVar2 - lVar9) + -1;
              plVar5 = plVar4 + 2;
            } while (0 < lVar2);
LAB_00e197e4:
            local_20 = (long)plVar5 - (long)local_38 >> 4;
          }
        }
      } while( true );
    }
LAB_00e199d4:
    lVar7 = (long)param_3 - (long)param_2;
    if (0 < lVar7 >> 4) {
      plVar5 = param_2;
      plVar4 = param_6;
      do {
        lVar2 = *plVar5;
        plVar6 = plVar5 + 2;
        *plVar4 = lVar2;
        lVar9 = plVar5[1];
        plVar4[1] = lVar9;
        plVar5 = plVar6;
        plVar4 = plVar4 + 2;
      } while (plVar6 != (long *)((long)param_2 + lVar7));
      plVar5 = (long *)((long)param_6 + lVar7 + -0x10);
      if (param_1 == param_2) {
        if (0 < lVar7 >> 4) {
          plVar5 = (long *)((long)param_6 + lVar7);
          plVar4 = param_3;
          do {
            plVar6 = plVar4 + -2;
            *plVar6 = plVar5[-2];
            plVar4[-1] = plVar5[-1];
            plVar5 = plVar5 + -2;
            plVar4 = plVar6;
          } while (plVar6 != (long *)((long)param_3 - lVar7));
        }
      }
      else if (param_6 != (long *)((long)param_6 + lVar7)) {
        param_2 = param_2 + -2;
        do {
          plVar4 = param_3 + -2;
          lVar10 = param_2[1];
          lVar11 = *param_2;
          lVar7 = FUN_00de26a4(lVar9);
          cVar1 = *(char *)(lVar7 + 8);
          lVar7 = FUN_00de26a4(lVar10);
          if ((*(char *)(lVar7 + 8) == '\x0f') == (cVar1 == '\x0f')) {
            if (lVar11 != lVar2) {
              lVar7 = FUN_00e151b4(lVar2,lVar11,param_8);
              cVar1 = lVar2 != lVar7;
              goto LAB_00e19a98;
            }
            cVar1 = FUN_00de2820(lVar9);
            if (cVar1 == '\0') {
              cVar1 = FUN_00de2820(lVar10);
              goto LAB_00e19a98;
            }
            FUN_00de2820(lVar10);
LAB_00e19ad0:
            *plVar4 = *plVar5;
            param_3[-1] = plVar5[1];
            if (param_6 == plVar5) {
              return;
            }
            plVar5 = plVar5 + -2;
          }
          else {
            lVar7 = FUN_00de26a4(lVar9);
            cVar1 = *(char *)(lVar7 + 8) == '\x0f';
LAB_00e19a98:
            if (cVar1 == '\0') goto LAB_00e19ad0;
            *plVar4 = *param_2;
            param_3[-1] = param_2[1];
            if (param_1 == param_2) {
              lVar7 = (long)(plVar5 + 2) - (long)param_6;
              if (lVar7 < 0x10) {
                return;
              }
              plVar5 = plVar5 + 2;
              plVar6 = plVar4;
              do {
                plVar8 = plVar6 + -2;
                *plVar8 = plVar5[-2];
                plVar6[-1] = plVar5[-1];
                plVar5 = plVar5 + -2;
                plVar6 = plVar8;
              } while (plVar8 != (long *)((long)plVar4 - lVar7));
              return;
            }
            param_2 = param_2 + -2;
          }
          lVar2 = *plVar5;
          lVar9 = plVar5[1];
          param_3 = plVar4;
        } while( true );
      }
    }
  }
  else {
LAB_00e19850:
    lVar7 = (long)param_2 - (long)param_1;
    if (0 < lVar7 >> 4) {
      if (((ulong)(lVar7 >> 4) < 7) || (param_6 < param_1 + 4 && param_1 < param_6 + 4)) {
        plVar5 = (long *)((long)param_6 + lVar7);
        plVar4 = param_6;
        plVar6 = param_1;
        do {
          plVar8 = plVar4 + 2;
          *plVar4 = *plVar6;
          plVar4[1] = plVar6[1];
          plVar4 = plVar8;
          plVar6 = plVar6 + 2;
        } while (plVar8 != plVar5);
      }
      else {
        lVar2 = 0;
        do {
          uVar14 = *(undefined8 *)((long)param_1 + lVar2);
          ((undefined8 *)((long)param_6 + lVar2))[1] = ((undefined8 *)((long)param_1 + lVar2))[1];
          *(undefined8 *)((long)param_6 + lVar2) = uVar14;
          lVar2 = lVar2 + 0x10;
        } while (lVar2 != lVar7);
        plVar5 = (long *)((long)param_6 + lVar2);
      }
      local_48 = param_6;
      if ((param_6 != plVar5) && (param_3 != param_2)) {
        plVar4 = param_1;
        local_10 = param_8;
        do {
          cVar1 = FUN_00e1526c(&local_10,*param_2,param_2[1],*local_48,local_48[1]);
          if (cVar1 == '\0') {
            *plVar4 = *local_48;
            plVar4[1] = local_48[1];
            local_48 = local_48 + 2;
          }
          else {
            *plVar4 = *param_2;
            plVar4[1] = param_2[1];
            param_2 = param_2 + 2;
          }
          param_1 = plVar4 + 2;
          if (param_3 == param_2) break;
          param_1 = plVar4 + 2;
          plVar4 = param_1;
        } while (local_48 != plVar5);
      }
      if (local_48 != plVar5) {
        uVar3 = (long)plVar5 - (long)local_48 >> 4;
        if (0 < (long)uVar3) {
          if (6 < uVar3) {
            if (!(param_1 < local_48 + 4 && local_48 < param_1 + 4)) {
              lVar7 = 0;
              do {
                uVar14 = *(undefined8 *)((long)local_48 + lVar7);
                ((undefined8 *)((long)param_1 + lVar7))[1] =
                     ((undefined8 *)((long)local_48 + lVar7))[1];
                *(undefined8 *)((long)param_1 + lVar7) = uVar14;
                lVar7 = lVar7 + 0x10;
              } while (lVar7 != (long)plVar5 - (long)local_48);
              goto LAB_00e199ac;
            }
          }
          do {
            plVar4 = local_48 + 2;
            *param_1 = *local_48;
            param_1[1] = local_48[1];
            param_1 = param_1 + 2;
            local_48 = plVar4;
          } while (plVar4 != plVar5);
        }
      }
    }
  }
LAB_00e199ac:
  return;
}

