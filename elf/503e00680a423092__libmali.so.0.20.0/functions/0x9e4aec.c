// 功能：功能未能确认；函数体调用了 FUN_00b2e448、FUN_00b2e5a4。
// rea decompile_all
// name: FUN_009e4aec
// address: 0x9e4aec
// body: available
// range: 0x9e4aec-0x9e4d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009e4aec(long param_1,undefined4 param_2,long param_3)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  char cVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 in_stack_00000000;
  long in_stack_00000008;
  
  lVar14 = *(long *)(param_1 + 0x18);
  uVar3 = FUN_00b2e448(lVar14);
  uVar8 = FUN_00b2e5a4(lVar14,*(undefined8 *)(param_1 + 8),param_3);
  uVar11 = uVar8 >> 0x20 & 0xff;
  cVar2 = *(char *)(param_3 + 8);
  cVar9 = cVar2;
  if (cVar2 == '\x10') {
    cVar9 = *(char *)(**(long **)(param_3 + 0x10) + 8);
  }
  iVar4 = 2;
  if (5 < (byte)(cVar9 - 1U)) {
    iVar4 = 1;
  }
  iVar10 = (int)uVar11;
  if (iVar10 == 1) {
LAB_009e4b7c:
    if ((uVar3 < 0x113) && (iVar10 != 0)) {
      if (*(byte *)(lVar14 + uVar11 * 0x113 + (ulong)uVar3 + 0xa20) < 2) {
        return iVar4 * (int)uVar8;
      }
    }
    else {
LAB_009e4c04:
      if (iVar10 == 0) goto LAB_009e4c08;
    }
    if ((*(long *)(lVar14 + ((long)iVar10 + 0xe) * 8) != 0) &&
       ((0x112 < uVar3 || (*(char *)(lVar14 + uVar11 * 0x113 + (ulong)uVar3 + 0xa20) != '\x02')))) {
      return (int)uVar8 * 2 * iVar4;
    }
  }
  else if (iVar10 != 0) {
    if (*(long *)(lVar14 + ((long)iVar10 + 0xe) * 8) != 0) goto LAB_009e4b7c;
    goto LAB_009e4c04;
  }
LAB_009e4c08:
  if (cVar2 != '\x10') {
    return iVar4;
  }
  puVar1 = (undefined8 *)(param_1 + 8);
  uVar16 = *(undefined8 *)(param_3 + 0x20);
  iVar4 = FUN_009e4884(puVar1,param_2,**(undefined8 **)(param_3 + 0x10),0,0);
  uVar12 = *(undefined8 *)(param_3 + 0x20);
  iVar10 = (int)uVar16;
  if ((int)uVar12 < 1) {
    iVar7 = 0;
    if (in_stack_00000008 != 0) {
      iVar15 = 0;
      goto LAB_009e4d30;
    }
  }
  else {
    iVar7 = 0;
    iVar15 = 0;
    do {
      iVar7 = iVar7 + 1;
      lVar14 = param_3;
      if (*(char *)(param_3 + 8) == '\x10') {
        lVar14 = **(long **)(param_3 + 0x10);
      }
      iVar5 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*puVar1,lVar14);
      iVar15 = iVar15 + iVar5;
    } while ((int)uVar12 != iVar7);
    if (in_stack_00000008 != 0) {
      uVar12 = *(undefined8 *)(param_3 + 0x20);
LAB_009e4d30:
      iVar7 = FUN_009e4604(puVar1,in_stack_00000000,in_stack_00000008,uVar12);
      return iVar7 + iVar15 + iVar4 * iVar10;
    }
    iVar5 = (int)*(undefined8 *)(param_3 + 0x20);
    if (iVar5 < 1) {
      return iVar15 + iVar4 * iVar10;
    }
    iVar13 = 0;
    iVar7 = 0;
    do {
      iVar13 = iVar13 + 1;
      lVar14 = param_3;
      if (*(char *)(param_3 + 8) == '\x10') {
        lVar14 = **(long **)(param_3 + 0x10);
      }
      iVar6 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*puVar1,lVar14);
      iVar7 = iVar7 + iVar6;
    } while (iVar5 != iVar13);
    iVar7 = iVar7 + iVar15;
  }
  return iVar7 + iVar4 * iVar10;
}

