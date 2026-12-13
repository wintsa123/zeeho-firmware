// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00fdd59c
// address: 0xfdd59c
// body: available
// range: 0xfdd59c-0xfdd723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00fdd59c(long param_1,long param_2,ulong param_3,ulong param_4,uint param_5,uint param_6,
            char param_7)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar1 = param_5;
  if (param_6 < param_5) {
    uVar1 = param_6;
  }
  if (uVar1 != 0) {
    uVar10 = param_3 >> 0x20;
    if (param_7 == '\0') {
      lVar3 = 0;
      do {
        while( true ) {
          uVar7 = *(ulong *)(param_2 + lVar3 * 8);
          if (uVar7 != 0) break;
LAB_00fdd630:
          *(ulong *)(param_1 + lVar3 * 8) = param_4;
          lVar3 = lVar3 + 1;
          param_4 = 0;
          if (uVar1 <= (uint)lVar3) goto joined_r0x00fdd704;
        }
        uVar6 = (uVar7 & 0xffffffff) * uVar10;
        uVar4 = (uVar7 & 0xffffffff) * (param_3 & 0xffffffff);
        if (param_3 == 0) goto LAB_00fdd630;
        uVar9 = uVar4 + (uVar6 << 0x20);
        uVar5 = (uVar7 >> 0x20) * (param_3 & 0xffffffff);
        lVar8 = (uVar6 >> 0x20) + (uVar7 >> 0x20) * uVar10;
        uVar7 = uVar9 + (uVar5 << 0x20);
        if (uVar9 < uVar4) {
          lVar8 = lVar8 + 1;
        }
        uVar4 = uVar7 + param_4;
        param_4 = lVar8 + (uVar5 >> 0x20);
        *(ulong *)(param_1 + lVar3 * 8) = uVar4;
        if (uVar7 < uVar9) {
          param_4 = param_4 + 1;
        }
        lVar3 = lVar3 + 1;
        if (uVar4 < uVar7) {
          param_4 = param_4 + 1;
        }
      } while ((uint)lVar3 < uVar1);
    }
    else {
      lVar3 = 0;
      uVar7 = param_4;
      do {
        uVar4 = *(ulong *)(param_2 + lVar3 * 8);
        param_4 = 0;
        if (uVar4 != 0) {
          uVar9 = (uVar4 & 0xffffffff) * uVar10;
          uVar6 = (uVar4 & 0xffffffff) * (param_3 & 0xffffffff);
          if (param_3 != 0) {
            uVar5 = uVar6 + (uVar9 << 0x20);
            uVar11 = (uVar4 >> 0x20) * (param_3 & 0xffffffff);
            lVar8 = (uVar9 >> 0x20) + (uVar4 >> 0x20) * uVar10;
            if (uVar5 < uVar6) {
              lVar8 = lVar8 + 1;
            }
            uVar4 = uVar5 + (uVar11 << 0x20);
            uVar7 = uVar7 + uVar4;
            param_4 = lVar8 + (uVar11 >> 0x20);
            if (uVar4 < uVar5) {
              param_4 = param_4 + 1;
            }
            if (uVar7 < uVar4) {
              param_4 = param_4 + 1;
            }
          }
        }
        uVar4 = uVar7 + *(long *)(param_1 + lVar3 * 8);
        *(ulong *)(param_1 + lVar3 * 8) = uVar4;
        lVar3 = lVar3 + 1;
        if (uVar4 < uVar7) {
          param_4 = param_4 + 1;
        }
        uVar7 = param_4;
      } while ((uint)lVar3 < uVar1);
    }
  }
joined_r0x00fdd704:
  if (param_5 < param_6) {
    *(ulong *)(param_1 + (ulong)param_5 * 8) = param_4;
    return 0;
  }
  uVar2 = 1;
  if (((param_4 == 0) && (uVar2 = 0, param_3 != 0)) && (param_6 < param_5)) {
    while (*(long *)(param_2 + (ulong)param_6 * 8) == 0) {
      param_6 = param_6 + 1;
      if (param_5 <= param_6) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

