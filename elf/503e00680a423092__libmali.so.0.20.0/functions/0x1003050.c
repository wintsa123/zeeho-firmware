// 功能：功能未能确认；可见对 strcmp、NEON_shl 的调用。
// rea decompile_all
// name: FUN_01003050
// address: 0x1003050
// body: available
// range: 0x1003050-0x10032c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01003050(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined1 param_6)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  long local_10;
  long local_8;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      puVar5 = (undefined8 *)*param_2;
      puVar6 = (undefined8 *)*param_1;
      iVar1 = strcmp((char *)*puVar5,(char *)*puVar6);
      if ((iVar1 == 0) && (iVar1 = strcmp((char *)puVar5[1],(char *)puVar6[1]), iVar1 == 0)) {
        iVar1 = strcmp((char *)puVar5[2],(char *)puVar6[2]);
      }
      if (iVar1 < 0) {
        *param_1 = (long)puVar5;
        *param_2 = (long)puVar6;
      }
    }
    else {
      if (param_5 < param_4) {
        local_10 = param_4 / 2;
        plVar4 = param_1 + local_10;
        plVar2 = param_2;
        for (lVar3 = param_3 - (long)param_2 >> 3; 0 < lVar3; lVar3 = (lVar3 - lVar7) + -1) {
          puVar6 = (undefined8 *)*plVar4;
          pcVar9 = (char *)*puVar6;
          while( true ) {
            lVar7 = lVar3 >> 1;
            puVar5 = (undefined8 *)plVar2[lVar7];
            iVar1 = strcmp((char *)*puVar5,pcVar9);
            if ((iVar1 == 0) && (iVar1 = strcmp((char *)puVar5[1],(char *)puVar6[1]), iVar1 == 0)) {
              iVar1 = strcmp((char *)puVar5[2],(char *)puVar6[2]);
            }
            if (iVar1 < 0) break;
            lVar3 = lVar7;
            if (lVar7 == 0) goto LAB_01003130;
          }
          plVar2 = plVar2 + lVar7 + 1;
        }
LAB_01003130:
        lVar7 = (long)plVar2 - (long)param_2;
        local_8 = lVar7 >> 3;
      }
      else {
        local_8 = param_5 / 2;
        lVar3 = (long)param_2 - (long)param_1 >> 3;
        lVar7 = NEON_shl(local_8,3);
        plVar2 = (long *)((long)param_2 + lVar7);
        plVar4 = param_1;
        for (; 0 < lVar3; lVar3 = (lVar3 - lVar8) + -1) {
          puVar6 = (undefined8 *)*plVar2;
          pcVar9 = (char *)*puVar6;
          while( true ) {
            lVar8 = lVar3 >> 1;
            puVar5 = (undefined8 *)plVar4[lVar8];
            iVar1 = strcmp(pcVar9,(char *)*puVar5);
            if ((iVar1 == 0) && (iVar1 = strcmp((char *)puVar6[1],(char *)puVar5[1]), iVar1 == 0)) {
              iVar1 = strcmp((char *)puVar6[2],(char *)puVar5[2]);
            }
            if (-1 < iVar1) break;
            lVar3 = lVar8;
            if (lVar8 == 0) goto LAB_01003254;
          }
          plVar4 = plVar4 + lVar8 + 1;
        }
LAB_01003254:
        local_10 = (long)plVar4 - (long)param_1 >> 3;
      }
      FUN_01002c44(plVar4,param_2,plVar2,0);
      FUN_01003050(param_1,plVar4,(long)plVar4 + lVar7,local_10,local_8,param_6);
      FUN_01003050((long)plVar4 + lVar7,plVar2,param_3,param_4 - local_10,param_5 - local_8,param_6)
      ;
    }
  }
  return;
}

