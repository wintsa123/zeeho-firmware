// 功能：功能未能确认；可见返回表达式 iVar4 != 0。
// rea decompile_all
// name: FUN_00415ea0
// address: 0x415ea0
// body: available
// range: 0x415ea0-0x41602f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00415ea0(long param_1,ushort *param_2)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar2 = *param_2;
  if ((((uVar2 & 0xe0) + 0x1c0 & 0x1bf) == 0) && (*(long *)(param_2 + 0x18) != 0)) {
    if ((((uVar2 & 0x1ff) == 0x62) && (iVar4 = FUN_004151c0(), iVar4 == 0)) ||
       (puVar5 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x28),0x10),
       puVar5 == (undefined8 *)0x0)) {
      return false;
    }
    lVar6 = FUN_003d5880(*(undefined8 *)(param_1 + 0x28),0x188);
    puVar5[1] = lVar6;
    if (lVar6 == 0) {
      return false;
    }
    lVar7 = 0;
    while( true ) {
      *(undefined4 *)(lVar6 + lVar7) =
           *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 8) + lVar7);
      lVar7 = lVar7 + 4;
      if (lVar7 == 0x188) break;
      lVar6 = puVar5[1];
    }
    *puVar5 = *(undefined8 *)(param_1 + 8);
    *(undefined8 **)(param_1 + 8) = puVar5;
    uVar8 = *(uint *)(param_2 + 10);
    if (uVar8 != 0) {
      bVar3 = true;
      goto LAB_00415f4c;
    }
LAB_00415f8c:
    *(undefined8 *)(param_1 + 8) = **(undefined8 **)(param_1 + 8);
  }
  else if ((uVar2 & 0x1ff) == 0x62) {
    iVar4 = FUN_004151c0(param_1,param_2);
    if (iVar4 == 0) {
      return false;
    }
    uVar8 = *(uint *)(param_2 + 10);
    bVar3 = false;
    if (uVar8 != 0) goto LAB_00415f4c;
  }
  else {
    uVar8 = *(uint *)(param_2 + 10);
    bVar3 = false;
    if (uVar8 == 0) goto LAB_00415fac;
LAB_00415f4c:
    uVar9 = 0;
    do {
      lVar6 = *(long *)(*(long *)(param_2 + 0xc) + uVar9 * 8);
      uVar1 = (int)uVar9 + 1;
      if (lVar6 != 0) {
        iVar4 = FUN_00415ea0(param_1,lVar6);
        if (iVar4 == 0) {
          return false;
        }
        *(long *)(*(long *)(param_2 + 0xc) + uVar9 * 8) = lVar6;
        uVar8 = *(uint *)(param_2 + 10);
      }
      uVar9 = (ulong)uVar1;
    } while (uVar1 < uVar8);
    if (bVar3) goto LAB_00415f8c;
  }
  if ((*param_2 & 0x1ff) == 0x62) {
    return true;
  }
LAB_00415fac:
  iVar4 = FUN_004151c0(param_1,param_2);
  return iVar4 != 0;
}

