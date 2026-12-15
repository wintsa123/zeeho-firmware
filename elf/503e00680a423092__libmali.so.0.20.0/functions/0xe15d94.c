// 功能：功能未能确认；可见对 NEON_sshr、NEON_shl 的调用。
// rea decompile_all
// name: FUN_00e15d94
// address: 0xe15d94
// body: available
// range: 0xe15d94-0xe160db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e15d94(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  long *plVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_58;
  long local_50;
  long *local_48;
  long *local_40;
  long local_30;
  long local_28;
  undefined8 local_18 [2];
  undefined8 local_8;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    local_18[0] = param_6;
    if (param_5 + param_4 != 2) {
      local_58 = param_4;
      local_50 = param_5;
      local_48 = param_1;
      local_40 = param_2;
      if (param_4 <= param_5) goto LAB_00e15f10;
      do {
        lVar4 = local_58 / 2;
        lVar6 = param_3 - (long)local_40 >> 4;
        local_8 = local_18[0];
        plVar5 = local_48 + lVar4 * 2;
        param_2 = local_40;
        if (lVar6 < 1) {
          local_30 = 0;
          local_28 = 0;
        }
        else {
          do {
            while( true ) {
              lVar7 = lVar6 >> 1;
              plVar1 = param_2 + lVar7 * 2;
              cVar3 = FUN_00e1526c(&local_8,*plVar1,plVar1[1],*plVar5,plVar5[1]);
              if (cVar3 != '\0') break;
              lVar6 = lVar7;
              if (lVar7 < 1) goto LAB_00e15e68;
            }
            lVar6 = (lVar6 - lVar7) + -1;
            param_2 = plVar1 + 2;
          } while (0 < lVar6);
LAB_00e15e68:
          local_30 = (long)param_2 - (long)local_40;
          local_28 = NEON_sshr(local_30,4);
          if (param_2 != local_40 && plVar5 != local_40) goto LAB_00e15ff4;
        }
        while( true ) {
          param_1 = (long *)((long)plVar5 + local_30);
          local_58 = local_58 - lVar4;
          FUN_00e15d94(local_48,plVar5,param_1,lVar4,local_28,local_18[0]);
          local_50 = local_50 - local_28;
          if (local_50 == 0) {
            return;
          }
          if (local_58 == 0) {
            return;
          }
          if (local_58 + local_50 == 2) goto LAB_00e16074;
          local_48 = param_1;
          local_40 = param_2;
          if (local_50 < local_58) break;
LAB_00e15f10:
          uVar2 = local_18[0];
          local_28 = local_50 / 2;
          lVar6 = (long)local_40 - (long)local_48 >> 4;
          local_30 = NEON_shl(local_28,4);
          param_2 = (long *)((long)local_40 + local_30);
          plVar5 = local_48;
          if (lVar6 < 1) {
            lVar4 = 0;
          }
          else {
            do {
              lVar7 = lVar6 >> 1;
              lVar10 = param_2[1];
              lVar8 = *param_2;
              lVar11 = plVar5[lVar7 * 2];
              lVar9 = plVar5[lVar7 * 2 + 1];
              lVar4 = FUN_00de26a4(lVar10);
              cVar3 = *(char *)(lVar4 + 8);
              lVar4 = FUN_00de26a4(lVar9);
              if ((*(char *)(lVar4 + 8) == '\x0f') == (cVar3 == '\x0f')) {
                if (lVar11 == lVar8) {
                  cVar3 = FUN_00de2820(lVar10);
                  if (cVar3 != '\0') {
                    FUN_00de2820(lVar9);
                    goto LAB_00e16010;
                  }
                  cVar3 = FUN_00de2820(lVar9);
                  if (cVar3 == '\0') {
                    plVar5 = plVar5 + lVar7 * 2 + 2;
                    lVar7 = (lVar6 - lVar7) + -1;
                  }
                }
                else {
                  lVar4 = FUN_00e151b4(lVar8,lVar11,uVar2);
                  if (lVar8 == lVar4) {
LAB_00e16010:
                    plVar5 = plVar5 + lVar7 * 2 + 2;
                    lVar7 = (lVar6 - lVar7) + -1;
                  }
                }
              }
              else {
                lVar4 = FUN_00de26a4(lVar10);
                if (*(char *)(lVar4 + 8) != '\x0f') goto LAB_00e16010;
              }
              lVar6 = lVar7;
            } while (0 < lVar7);
            lVar4 = (long)plVar5 - (long)local_48 >> 4;
          }
          if (plVar5 != local_40 && param_2 != local_40) {
LAB_00e15ff4:
            FUN_00e15354(plVar5,local_40,param_2);
          }
        }
      } while( true );
    }
LAB_00e16074:
    cVar3 = FUN_00e1526c(local_18,*param_2,param_2[1],*param_1,param_1[1]);
    if (cVar3 != '\0') {
      lVar6 = *param_1;
      *param_1 = *param_2;
      *param_2 = lVar6;
      lVar6 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = lVar6;
    }
  }
  return;
}

