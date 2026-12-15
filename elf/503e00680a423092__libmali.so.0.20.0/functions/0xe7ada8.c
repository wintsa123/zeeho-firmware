// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00e7ada8
// address: 0xe7ada8
// body: available
// range: 0xe7ada8-0xe7afc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7ada8(long *param_1,long *param_2,long param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x87 < lVar3) {
    plVar1 = param_1 + 1;
    plVar8 = param_2;
    if (param_3 != 0) {
LAB_00e7addc:
      lVar3 = lVar3 >> 4;
      param_3 = param_3 + -1;
      lVar5 = param_1[lVar3];
      cVar2 = FUN_00e7756c(plVar1,lVar5);
      lVar7 = plVar8[-1];
      if (cVar2 == '\0') {
        cVar2 = FUN_00e7756c(plVar1,lVar7);
        if (cVar2 != '\0') goto LAB_00e7aef0;
        cVar2 = FUN_00e7756c(param_1 + lVar3,lVar7);
        if (cVar2 != '\0') {
          lVar3 = *param_1;
          *param_1 = lVar7;
          plVar8[-1] = lVar3;
          goto LAB_00e7ae24;
        }
      }
      else {
        cVar2 = FUN_00e7756c(param_1 + lVar3,lVar7);
        if (cVar2 == '\0') {
          cVar2 = FUN_00e7756c(plVar1,lVar7);
          if (cVar2 != '\0') {
            lVar3 = *param_1;
            *param_1 = plVar8[-1];
            plVar8[-1] = lVar3;
            goto LAB_00e7ae24;
          }
LAB_00e7aef0:
          lVar3 = *param_1;
          *param_1 = param_1[1];
          param_1[1] = lVar3;
          goto LAB_00e7ae24;
        }
      }
      lVar7 = *param_1;
      *param_1 = lVar5;
      param_1[lVar3] = lVar7;
LAB_00e7ae24:
      lVar3 = *param_1;
      plVar4 = plVar8;
      plVar6 = plVar1;
      param_2 = plVar1;
      if (lVar3 == 0) goto LAB_00e7ae94;
      do {
        while ((lVar5 = *plVar6, lVar5 == 0 || (cVar2 = FUN_00e77764(lVar5,lVar3), cVar2 != '\0')))
        {
          plVar6 = plVar6 + 1;
        }
        do {
          plVar4 = plVar4 + -1;
          if (*plVar4 == 0) break;
          cVar2 = FUN_00e77764(lVar3,*plVar4);
        } while (cVar2 != '\0');
        param_2 = plVar6;
        if (plVar4 <= plVar6) goto LAB_00e7aeb4;
        while( true ) {
          plVar6 = param_2 + 1;
          *param_2 = *plVar4;
          *plVar4 = lVar5;
          lVar3 = *param_1;
          param_2 = plVar6;
          if (lVar3 != 0) break;
LAB_00e7ae94:
          lVar5 = *param_2;
          do {
            plVar4 = plVar4 + -1;
          } while (*plVar4 != 0);
          if (plVar4 <= param_2) goto LAB_00e7aeb4;
        }
      } while( true );
    }
LAB_00e7af54:
    for (lVar5 = (lVar3 >> 3) + -2 >> 1; FUN_00e7aa7c(param_1,lVar5,lVar3 >> 3,param_1[lVar5],0),
        lVar5 != 0; lVar5 = lVar5 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      lVar3 = *param_2;
      *param_2 = *param_1;
      FUN_00e7aa7c(param_1,0,(long)param_2 - (long)param_1 >> 3,lVar3,0);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
LAB_00e7aeb4:
  lVar3 = (long)param_2 - (long)param_1;
  FUN_00e7ada8(param_2,plVar8,param_3);
  if (lVar3 < 0x88) {
    return;
  }
  if (param_3 == 0) goto LAB_00e7af54;
  plVar8 = param_2;
  goto LAB_00e7addc;
}

