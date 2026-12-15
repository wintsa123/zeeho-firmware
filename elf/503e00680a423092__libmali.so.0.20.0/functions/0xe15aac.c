// 功能：功能未能确认；函数体调用了 FUN_00de26a4、FUN_00e151b4。
// rea decompile_all
// name: FUN_00e15aac
// address: 0xe15aac
// body: available
// range: 0xe15aac-0xe15ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e15aac(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                   undefined8 param_6)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  if ((param_1 != param_2) && (plVar4 = param_1, param_3 != param_4)) {
    do {
      lVar6 = param_3[1];
      lVar7 = plVar4[1];
      lVar5 = *param_3;
      lVar8 = *plVar4;
      lVar3 = FUN_00de26a4(lVar6);
      cVar2 = *(char *)(lVar3 + 8);
      lVar3 = FUN_00de26a4(lVar7);
      if ((*(char *)(lVar3 + 8) == '\x0f') == (cVar2 == '\x0f')) {
        if (lVar5 != lVar8) {
          lVar3 = FUN_00e151b4(lVar5,lVar8,param_6);
          cVar2 = lVar5 != lVar3;
          goto LAB_00e15b4c;
        }
        cVar2 = FUN_00de2820(lVar6);
        if (cVar2 == '\0') {
          cVar2 = FUN_00de2820(lVar7);
          goto LAB_00e15b4c;
        }
        FUN_00de2820(lVar7);
LAB_00e15c4c:
        param_1 = plVar4 + 2;
        *param_5 = *plVar4;
        param_5[1] = plVar4[1];
      }
      else {
        lVar3 = FUN_00de26a4(lVar6);
        cVar2 = *(char *)(lVar3 + 8) == '\x0f';
LAB_00e15b4c:
        if (cVar2 == '\0') goto LAB_00e15c4c;
        *param_5 = *param_3;
        param_5[1] = param_3[1];
        param_1 = plVar4;
        param_3 = param_3 + 2;
      }
      param_5 = param_5 + 2;
    } while ((param_3 != param_4) && (plVar4 = param_1, param_1 != param_2));
  }
  lVar3 = (long)param_2 - (long)param_1;
  if (0 < lVar3 >> 4) {
    if (((ulong)(lVar3 >> 4) < 7) || (param_1 < param_5 + 4 && param_5 < param_1 + 4)) {
      plVar4 = param_5;
      do {
        plVar1 = param_1 + 2;
        *plVar4 = *param_1;
        plVar4[1] = param_1[1];
        plVar4 = plVar4 + 2;
        param_1 = plVar1;
      } while (plVar1 != param_2);
    }
    else {
      lVar5 = 0;
      do {
        uVar9 = *(undefined8 *)((long)param_1 + lVar5);
        ((undefined8 *)((long)param_5 + lVar5))[1] = ((undefined8 *)((long)param_1 + lVar5))[1];
        *(undefined8 *)((long)param_5 + lVar5) = uVar9;
        lVar5 = lVar5 + 0x10;
      } while (lVar5 != lVar3);
    }
    param_5 = (long *)((long)param_5 + lVar3);
  }
  lVar3 = (long)param_4 - (long)param_3;
  plVar4 = param_5;
  if (0 < lVar3 >> 4) {
    if ((param_3 < param_5 + 4 && param_5 < param_3 + 4) || ((ulong)(lVar3 >> 4) < 7)) {
      plVar4 = (long *)((long)param_5 + lVar3);
      do {
        plVar1 = param_5 + 2;
        *param_5 = *param_3;
        param_5[1] = param_3[1];
        param_5 = plVar1;
        param_3 = param_3 + 2;
      } while (plVar1 != plVar4);
    }
    else {
      lVar5 = 0;
      do {
        uVar9 = *(undefined8 *)((long)param_3 + lVar5);
        ((undefined8 *)((long)param_5 + lVar5))[1] = ((undefined8 *)((long)param_3 + lVar5))[1];
        *(undefined8 *)((long)param_5 + lVar5) = uVar9;
        lVar5 = lVar5 + 0x10;
      } while (lVar5 != lVar3);
      plVar4 = (long *)((long)param_5 + lVar5);
    }
  }
  return plVar4;
}

