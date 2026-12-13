// 功能：功能未能确认；函数体调用了 FUN_003d5480、FUN_003d54a0。
// rea decompile_all
// name: FUN_0050bce0
// address: 0x50bce0
// body: available
// range: 0x50bce0-0x50bf1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0050bce0(long *param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)(*(long *)(*param_1 + 0x88) + 0x290);
  puVar5 = *(undefined8 **)(*(long *)(*param_1 + 0x88) + 0x290);
  if (puVar5 == (undefined8 *)0x0) {
    plVar6 = (long *)param_1[1];
  }
  else {
    plVar6 = (long *)param_1[1];
    do {
      lVar4 = puVar5[1];
      if (plVar6 == (long *)0x0) {
LAB_0050bd50:
        for (plVar2 = (long *)param_1[2]; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
          if ((lVar4 == plVar2[3]) || (lVar4 == plVar2[2])) goto LAB_0050bd7c;
        }
        puVar7 = puVar5;
      }
      else {
        if ((lVar4 != plVar6[3]) && (lVar4 != plVar6[2])) {
          plVar2 = plVar6;
          do {
            plVar2 = (long *)*plVar2;
            if (plVar2 == (long *)0x0) goto LAB_0050bd50;
          } while ((lVar4 != plVar2[3]) && (lVar4 != plVar2[2]));
        }
LAB_0050bd7c:
        *puVar7 = *puVar5;
        plVar6 = (long *)param_1[1];
      }
      puVar5 = (undefined8 *)*puVar5;
    } while (puVar5 != (undefined8 *)0x0);
  }
  do {
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)param_1[2];
      while( true ) {
        if (plVar6 == (long *)0x0) {
          return 1;
        }
        lVar4 = FUN_003d5480(*(undefined8 *)(*param_1 + 0x58),0x10);
        if (lVar4 == 0) break;
        *(long *)(lVar4 + 8) = plVar6[2];
        FUN_003d54a0(*(long *)(*param_1 + 0x88) + 0x290,lVar4);
        plVar6 = (long *)*plVar6;
      }
      return 0;
    }
    lVar4 = FUN_003d5480(*(undefined8 *)(*param_1 + 0x58),0x10);
    if (lVar4 == 0) {
      return 0;
    }
    *(long *)(lVar4 + 8) = plVar6[2];
    FUN_003d54a0(*(long *)(*param_1 + 0x88) + 0x290,lVar4);
    lVar4 = plVar6[3];
    if (lVar4 == plVar6[2]) {
      if (*(char *)(plVar6 + 4) != '\0') {
        uVar3 = FUN_004c0160(*(undefined8 *)(lVar4 + 0xe8),"current_variant_flags");
        iVar1 = FUN_004c03e0(*(undefined8 *)(plVar6[3] + 0xe8),"current_variant_flags",
                             uVar3 | *(uint *)(param_1 + 3));
        goto joined_r0x0050bf04;
      }
    }
    else if (*(char *)(plVar6 + 4) == '\0') {
      FUN_004c4da0(lVar4,"current_variant_flags");
      iVar1 = FUN_004c05c0(*(undefined8 *)(plVar6[2] + 0xe8),"target_variants_flags",plVar6[1]);
joined_r0x0050bf04:
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      uVar3 = FUN_004c0160(*(undefined8 *)(lVar4 + 0xe8));
      iVar1 = FUN_004c03e0(*(undefined8 *)(plVar6[3] + 0xe8),"current_variant_flags",
                           uVar3 | *(uint *)(param_1 + 3));
      if (iVar1 == 0) {
        return 0;
      }
      lVar4 = FUN_003d5480(*(undefined8 *)(*param_1 + 0x58),0x10);
      if (lVar4 == 0) {
        return 0;
      }
      *(long *)(lVar4 + 8) = plVar6[3];
      FUN_003d54a0(*(long *)(*param_1 + 0x88) + 0x290,lVar4);
    }
    plVar6 = (long *)*plVar6;
  } while( true );
}

