// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00bdfdb8。
// rea decompile_all
// name: FUN_00bdfdb8
// address: 0xbdfdb8
// body: available
// range: 0xbdfdb8-0xbdfe97 inclusive
// range: 0xbdfea0-0xbe0037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00bdfdb8(long param_1,long *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined1 auVar12 [12];
  
  uVar2 = *(ushort *)(param_1 + 0x18);
  do {
    if (uVar2 < 0xb) {
                    /* WARNING: Could not recover jumptable at 0x00bdfe84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)((long)(char)(&DAT_012a4b40)[uVar2] * 4 + 0xbdfe88))();
      return uVar6;
    }
    plVar5 = (long *)*param_2;
    if (plVar5 == (long *)param_2[1]) {
      uVar11 = *(uint *)((long)param_2 + 0x14);
      plVar8 = plVar5 + uVar11;
      if (plVar5 == plVar8) {
LAB_00bdff60:
        if (*(uint *)(param_2 + 2) <= uVar11) goto LAB_00bdfdf4;
        *(uint *)((long)param_2 + 0x14) = uVar11 + 1;
        *plVar8 = param_1;
        uVar11 = 1;
        lVar9 = *param_2;
        plVar10 = (long *)(lVar9 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
        goto LAB_00bdfe08;
      }
      plVar10 = (long *)0x0;
      lVar9 = *plVar5;
      while (param_1 != lVar9) {
        if (lVar9 == -2) {
          plVar10 = plVar5;
        }
        plVar5 = plVar5 + 1;
        if (plVar8 == plVar5) {
          if (plVar10 == (long *)0x0) goto LAB_00bdff60;
          *plVar10 = param_1;
          uVar11 = 1;
          lVar9 = *param_2;
          *(int *)(param_2 + 3) = (int)param_2[3] + -1;
          goto LAB_00bdfe08;
        }
        lVar9 = *plVar5;
      }
      uVar11 = 0;
    }
    else {
LAB_00bdfdf4:
      auVar12 = FUN_00ffdf30(param_2,param_1);
      plVar10 = auVar12._0_8_;
      uVar11 = auVar12._8_4_ & 0xff;
      lVar9 = *param_2;
LAB_00bdfe08:
      plVar5 = plVar10;
      if (param_2[1] == lVar9) {
        plVar8 = (long *)(lVar9 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
      }
      else {
        plVar8 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
      }
    }
    for (; (plVar8 != plVar5 && (*plVar5 + 2U < 2)); plVar5 = plVar5 + 1) {
    }
    if (uVar11 == 0) goto LAB_00bdfed8;
    sVar3 = *(short *)(param_1 + 0x18);
    if (sVar3 == 4) {
      puVar7 = *(undefined8 **)(param_1 + 0x20);
      puVar1 = puVar7 + *(long *)(param_1 + 0x28);
      break;
    }
    if (sVar3 != 5) goto LAB_00bdfff0;
    if (*(long *)(param_1 + 0x28) != 2) goto LAB_00bdfedc;
    plVar5 = *(long **)(param_1 + 0x20);
    if (*(short *)(*plVar5 + 0x18) != 0) {
      lVar9 = plVar5[1];
      if (((*(short *)(lVar9 + 0x18) != 10) || (lVar9 == 0x20)) ||
         (lVar9 = *(long *)(*(long *)(lVar9 + -8) + 8), lVar9 == 0)) goto LAB_00bdfedc;
      goto LAB_00bdffb8;
    }
    param_1 = plVar5[1];
    uVar2 = *(ushort *)(param_1 + 0x18);
  } while( true );
joined_r0x00bdfeb0:
  if (puVar7 == puVar1) goto LAB_00bdfed8;
  cVar4 = FUN_00bdfdb8(*puVar7,param_2,param_3);
  if (cVar4 != '\0') goto LAB_00bdfedc;
  puVar7 = puVar7 + 1;
  goto joined_r0x00bdfeb0;
LAB_00bdfed8:
  uVar11 = 0;
  goto LAB_00bdfedc;
  while (lVar9 = *(long *)(lVar9 + 8), lVar9 != 0) {
LAB_00bdffb8:
    puVar7 = (undefined8 *)FUN_00f0b6b8(lVar9);
    if ((*(char *)(puVar7 + 2) == '(') && (cVar4 = FUN_00de3498(param_3,*puVar7), cVar4 != '\0')) {
      lVar9 = FUN_00dff4d4(param_3,puVar7,0);
      uVar11 = (uint)(param_1 == lVar9);
      goto LAB_00bdfedc;
    }
  }
  sVar3 = *(short *)(param_1 + 0x18);
LAB_00bdfff0:
  if (sVar3 == 7) {
    uVar11 = FUN_00bdecf4(param_1,param_3);
    uVar11 = uVar11 & 0xff ^ 1;
  }
LAB_00bdfedc:
  return (ulong)uVar11;
}

