// 功能：功能未能确认；根据 *puVar4 & 0x1ff 分派处理分支。
// rea decompile_all
// name: FUN_00400360
// address: 0x400360
// body: available
// range: 0x400360-0x400563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400360(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar4 = *(ushort **)(param_2 + 0x70);
  if (puVar4 == (ushort *)0x0) {
    return 1;
  }
  local_10 = param_1;
  local_8 = param_3;
  switch(*puVar4 & 0x1ff) {
  case 0x45:
    iVar1 = FUN_003ffd80(&local_10,*(undefined8 *)(*(long *)(puVar4 + 0xc) + 8));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_003ffd80(&local_10,*(undefined8 *)(*(long *)(puVar4 + 0xc) + 0x10));
    break;
  case 0x46:
    iVar1 = FUN_003ffd80(&local_10,*(undefined8 *)(*(long *)(puVar4 + 0xc) + 8));
    if (iVar1 == 0) {
      return 0;
    }
    uVar6 = **(undefined8 **)(puVar4 + 0xc);
    uVar7 = (*(undefined8 **)(puVar4 + 0xc))[1];
    lVar2 = FUN_003f47a0(local_10,uVar6);
    if (lVar2 == 0) {
      return 0;
    }
    *puVar4 = *puVar4 & 0xfe00 | 0x47;
    iVar1 = FUN_003f4ba0(puVar4,3,local_10);
    if (iVar1 == 0) {
      return 0;
    }
    **(long **)(puVar4 + 0xc) = lVar2;
    *(undefined8 *)(*(long *)(puVar4 + 0xc) + 8) = uVar7;
    *(undefined8 *)(*(long *)(puVar4 + 0xc) + 0x10) = uVar6;
    return 1;
  default:
    goto switchD_004003c0_caseD_47;
  case 0x48:
    iVar1 = FUN_003ffd80(&local_10,**(undefined8 **)(puVar4 + 0xc));
    break;
  case 0x49:
    iVar1 = FUN_003ffd80(&local_10,*(undefined8 *)(*(long *)(puVar4 + 0xc) + 0x18));
    if (iVar1 == 0) {
      return 0;
    }
    puVar3 = *(undefined8 **)(puVar4 + 0xc);
    uVar6 = puVar3[1];
    uVar9 = *puVar3;
    uVar7 = puVar3[2];
    uVar8 = puVar3[3];
    lVar2 = FUN_003f47a0(local_10,uVar6);
    if (lVar2 == 0) {
      return 0;
    }
    *puVar4 = *puVar4 & 0xfe00 | 0x4a;
    iVar1 = FUN_003f4ba0(puVar4,5,local_10);
    if (iVar1 == 0) {
      return 0;
    }
    **(undefined8 **)(puVar4 + 0xc) = uVar9;
    *(long *)(*(long *)(puVar4 + 0xc) + 8) = lVar2;
    *(undefined8 *)(*(long *)(puVar4 + 0xc) + 0x10) = uVar8;
    *(undefined8 *)(*(long *)(puVar4 + 0xc) + 0x18) = uVar7;
    *(undefined8 *)(*(long *)(puVar4 + 0xc) + 0x20) = uVar6;
    return 1;
  case 0x4e:
    if (*(int *)(puVar4 + 10) != 0) {
      uVar5 = 0;
      do {
        iVar1 = FUN_003ffd80(&local_10,*(undefined8 *)(*(long *)(puVar4 + 0xc) + (ulong)uVar5 * 8));
        if (iVar1 == 0) {
          return 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(puVar4 + 10));
    }
    goto switchD_004003c0_caseD_47;
  }
  if (iVar1 == 0) {
    return 0;
  }
switchD_004003c0_caseD_47:
  return 1;
}

