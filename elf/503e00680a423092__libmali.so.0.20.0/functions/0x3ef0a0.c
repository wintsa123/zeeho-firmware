// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_003ef0a0
// address: 0x3ef0a0
// body: available
// range: 0x3ef0a0-0x3ef2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003ef0a0(long param_1,long param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  if (param_3 == 1) {
    lVar12 = *(long *)(param_1 + 0x70);
    lVar11 = *(long *)(param_2 + 0x70);
    cVar4 = FUN_003eef80(lVar12,lVar11);
    if (cVar4 == '\0') {
      return false;
    }
  }
  else {
    lVar11 = *(long *)(param_2 + 0x70);
    lVar12 = *(long *)(param_1 + 0x70);
  }
  if (lVar12 == 0) {
    if (lVar11 == 0) goto LAB_003ef180;
    lVar13 = *(long *)(lVar11 + 8);
    lVar12 = 0;
    if (lVar13 != 0) goto LAB_003ef0f0;
    lVar11 = *(long *)(lVar11 + 0x18);
LAB_003ef168:
    bVar3 = lVar11 == 0;
  }
  else {
    for (lVar13 = *(long *)(lVar12 + 8); lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x10)) {
      lVar12 = lVar13 + 8;
    }
    lVar12 = *(long *)(lVar12 + 0x18);
    if (lVar11 != 0) {
      for (lVar13 = *(long *)(lVar11 + 8); lVar13 != 0; lVar13 = *(long *)(lVar13 + 0x10)) {
LAB_003ef0f0:
        lVar11 = lVar13 + 8;
      }
      lVar11 = *(long *)(lVar11 + 0x18);
      if ((lVar12 != 0) && (lVar11 != 0)) {
        if (param_3 != 1) {
          lVar12 = FUN_004c0280(*(undefined8 *)(param_1 + 0x38),"gles.is_named_name");
          pcVar9 = (char *)FUN_004c0280(*(undefined8 *)(param_2 + 0x38),"gles.is_named_name");
          if (lVar12 == 0) {
            lVar12 = *(long *)(param_1 + 0x10);
          }
          if (pcVar9 == (char *)0x0) {
            pcVar9 = *(char **)(param_2 + 0x10);
          }
          sVar10 = strlen(pcVar9);
          iVar6 = FUN_0053e6a0(lVar12,pcVar9,sVar10 + 1);
          return iVar6 == 0;
        }
        uVar1 = *(ushort *)(*(long *)(lVar12 + 0x10) + 0x18);
        uVar8 = (uint)uVar1;
        uVar2 = *(ushort *)(*(long *)(lVar11 + 0x10) + 0x18);
        uVar7 = (uint)uVar2;
        if (uVar1 == 0xffff) {
          uVar8 = FUN_004c0160(*(undefined8 *)(param_1 + 0x38),"gles.location");
        }
        if (uVar2 == 0xffff) {
          uVar7 = FUN_004c0160(*(undefined8 *)(param_2 + 0x38),"gles.location");
        }
        return uVar8 == uVar7;
      }
      goto LAB_003ef168;
    }
    bVar3 = true;
  }
  if (!(bool)(bVar3 & lVar12 == 0)) {
    return false;
  }
LAB_003ef180:
  iVar6 = FUN_004c0160(*(undefined8 *)(param_1 + 0x38),"gles.location");
  iVar5 = FUN_004c0160(*(undefined8 *)(param_2 + 0x38),"gles.location");
  if ((iVar5 == 0xffff) && (iVar6 == 0xffff)) {
    pcVar9 = *(char **)(param_2 + 0x10);
    sVar10 = strlen(pcVar9);
    iVar6 = FUN_0053e6a0(*(undefined8 *)(param_1 + 0x10),pcVar9,sVar10 + 1);
    return iVar6 == 0;
  }
  return iVar6 == iVar5;
}

