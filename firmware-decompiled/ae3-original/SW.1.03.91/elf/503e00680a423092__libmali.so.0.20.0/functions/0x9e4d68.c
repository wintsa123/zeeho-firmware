// 功能：功能未能确认；函数体调用了 FUN_00b2e448、FUN_00b2e5a4。
// rea decompile_all
// name: FUN_009e4d68
// address: 0x9e4d68
// body: available
// range: 0x9e4d68-0x9e4fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009e4d68(undefined8 *param_1,undefined4 param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char cVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 in_stack_00000000;
  long in_stack_00000008;
  
  lVar13 = param_1[2];
  uVar2 = FUN_00b2e448(lVar13);
  uVar7 = FUN_00b2e5a4(lVar13,*param_1,param_3);
  uVar10 = uVar7 >> 0x20 & 0xff;
  cVar1 = *(char *)(param_3 + 8);
  cVar8 = cVar1;
  if (cVar1 == '\x10') {
    cVar8 = *(char *)(**(long **)(param_3 + 0x10) + 8);
  }
  iVar3 = 2;
  if (5 < (byte)(cVar8 - 1U)) {
    iVar3 = 1;
  }
  iVar9 = (int)uVar10;
  if (iVar9 == 1) {
LAB_009e4df4:
    if ((uVar2 < 0x113) && (iVar9 != 0)) {
      if (*(byte *)(lVar13 + uVar10 * 0x113 + (ulong)uVar2 + 0xa20) < 2) {
        return iVar3 * (int)uVar7;
      }
    }
    else {
LAB_009e4e78:
      if (iVar9 == 0) goto LAB_009e4e7c;
    }
    if ((*(long *)(lVar13 + ((long)iVar9 + 0xe) * 8) != 0) &&
       ((0x112 < uVar2 || (*(char *)(lVar13 + uVar10 * 0x113 + (ulong)uVar2 + 0xa20) != '\x02')))) {
      return (int)uVar7 * 2 * iVar3;
    }
  }
  else if (iVar9 != 0) {
    if (*(long *)(lVar13 + ((long)iVar9 + 0xe) * 8) != 0) goto LAB_009e4df4;
    goto LAB_009e4e78;
  }
LAB_009e4e7c:
  if (cVar1 != '\x10') {
    return iVar3;
  }
  uVar15 = *(undefined8 *)(param_3 + 0x20);
  iVar3 = FUN_009e4884(param_1,param_2,**(undefined8 **)(param_3 + 0x10),0,0);
  uVar11 = *(undefined8 *)(param_3 + 0x20);
  iVar9 = (int)uVar15;
  if ((int)uVar11 < 1) {
    iVar6 = 0;
    if (in_stack_00000008 != 0) {
      iVar14 = 0;
      goto LAB_009e4f98;
    }
  }
  else {
    iVar6 = 0;
    iVar14 = 0;
    do {
      iVar6 = iVar6 + 1;
      lVar13 = param_3;
      if (*(char *)(param_3 + 8) == '\x10') {
        lVar13 = **(long **)(param_3 + 0x10);
      }
      iVar4 = FUN_00b2e5a4(param_1[2],*param_1,lVar13);
      iVar14 = iVar14 + iVar4;
    } while ((int)uVar11 != iVar6);
    if (in_stack_00000008 != 0) {
      uVar11 = *(undefined8 *)(param_3 + 0x20);
LAB_009e4f98:
      iVar6 = FUN_009e4604(param_1,in_stack_00000000,in_stack_00000008,uVar11);
      return iVar6 + iVar14 + iVar3 * iVar9;
    }
    iVar4 = (int)*(undefined8 *)(param_3 + 0x20);
    if (iVar4 < 1) {
      return iVar14 + iVar3 * iVar9;
    }
    iVar12 = 0;
    iVar6 = 0;
    do {
      iVar12 = iVar12 + 1;
      lVar13 = param_3;
      if (*(char *)(param_3 + 8) == '\x10') {
        lVar13 = **(long **)(param_3 + 0x10);
      }
      iVar5 = FUN_00b2e5a4(param_1[2],*param_1,lVar13);
      iVar6 = iVar6 + iVar5;
    } while (iVar4 != iVar12);
    iVar6 = iVar6 + iVar14;
  }
  return iVar6 + iVar3 * iVar9;
}

