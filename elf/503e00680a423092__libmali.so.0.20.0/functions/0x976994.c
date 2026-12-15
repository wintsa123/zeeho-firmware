// 功能：功能未能确认；可见对 memcpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00976994
// address: 0x976994
// body: available
// range: 0x976994-0x976b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00976994(long param_1,void *param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  size_t __n;
  
  __n = param_3 << 5;
  uVar4 = (ulong)*(uint *)(param_1 + 0x18);
  uVar8 = (long)__n >> 5;
  if (*(uint *)(param_1 + 0x1c) - uVar4 < uVar8) {
    FUN_00ffe354(param_1 + 0x10,param_1 + 0x20,uVar4 + uVar8);
    uVar4 = (ulong)*(uint *)(param_1 + 0x18);
  }
  plVar9 = *(long **)(param_1 + 0x10);
  if (__n != 0) {
    memcpy(plVar9 + uVar4 * 4,param_2,__n);
    plVar9 = *(long **)(param_1 + 0x10);
    uVar4 = (ulong)*(uint *)(param_1 + 0x18);
  }
  uVar4 = uVar4 + uVar8;
  *(int *)(param_1 + 0x18) = (int)uVar4;
  uVar8 = uVar4 * 0x20 & 0x1fffffffe0;
  plVar7 = (long *)((long)plVar9 + uVar8);
  if (plVar7 == plVar9) {
LAB_00976a58:
    plVar7 = plVar9 + (uVar4 & 0xffffffff) * 4;
    if (plVar7 == plVar9) {
LAB_00976ad4:
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
  }
  else {
    FUN_009766b4(plVar9,plVar7,(0x3f - LZCOUNT((long)uVar8 >> 5)) * 2);
    if (uVar8 < 0x220) {
      FUN_00964a18(plVar9,plVar7);
    }
    else {
      plVar6 = plVar9 + 0x40;
      FUN_00964a18(plVar9,plVar6);
      if (plVar7 != plVar6) {
        do {
          plVar9 = plVar6 + 4;
          FUN_00964718(plVar6);
          plVar6 = plVar9;
        } while (plVar7 != plVar9);
        uVar4 = (ulong)*(uint *)(param_1 + 0x18);
        plVar9 = *(long **)(param_1 + 0x10);
        goto LAB_00976a58;
      }
    }
    plVar9 = *(long **)(param_1 + 0x10);
    plVar7 = plVar9 + (ulong)*(uint *)(param_1 + 0x18) * 4;
    if (plVar7 == plVar9) goto LAB_00976ad4;
  }
  plVar6 = plVar9;
  do {
    plVar3 = plVar6 + 4;
    if (plVar7 == plVar3) {
LAB_00976a94:
      *(int *)(param_1 + 0x18) = (int)((long)plVar3 - (long)plVar9 >> 5);
      return;
    }
    if (*plVar6 == plVar6[4]) {
      plVar5 = plVar3;
      if (plVar7 != plVar6) {
        while (plVar3 = plVar3 + 4, plVar7 != plVar3) {
          while (plVar9 = plVar5, plVar5 = plVar9, *plVar6 != *plVar3) {
            plVar5 = plVar9 + 4;
            lVar2 = plVar3[1];
            plVar1 = plVar3 + 4;
            *plVar9 = *plVar3;
            plVar9[1] = lVar2;
            lVar2 = plVar3[3];
            plVar9[2] = plVar3[2];
            plVar9[3] = lVar2;
            plVar3 = plVar1;
            plVar6 = plVar9;
            if (plVar7 == plVar1) goto LAB_00976b3c;
          }
        }
LAB_00976b3c:
        *(int *)(param_1 + 0x18) = (int)((long)plVar5 - *(long *)(param_1 + 0x10) >> 5);
        return;
      }
      plVar3 = plVar7;
      goto LAB_00976a94;
    }
    plVar6 = plVar3;
  } while( true );
}

