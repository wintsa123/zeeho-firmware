// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0028ecfc
// address: 0x28ecfc
// body: available
// range: 0x28ecfc-0x28ecff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028ecfc(long param_1,long param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  lVar10 = *(long *)(param_2 + 0x2a208);
  if (*(long *)(param_1 + 0xdc28) == 0) {
    lVar8 = *(long *)(param_1 + 0x10310);
    if (lVar8 == 0) {
      return 0;
    }
    FUN_00290260(param_1,lVar8,1);
    if (*(char *)(lVar8 + 0xc0) == '\0') {
      return 0;
    }
    if (*(long *)(lVar10 + 0x30) == 0) {
      return 0;
    }
    lVar8 = *(long *)(lVar10 + 0x68);
    if (*(long *)(param_1 + 0xdc28) == 0) {
      lVar12 = *(long *)(param_1 + 0x10310);
      lVar5 = *(long *)(lVar12 + 0xb8);
      if (lVar5 == 0) {
        lVar5 = FUN_002f2c20(param_1);
        if (lVar5 == 0) goto LAB_0028eee4;
        FUN_00377dc0(lVar5,*(undefined8 *)(lVar8 + 0x30));
        iVar3 = FUN_00377e60(lVar5);
        if (iVar3 != 0) goto LAB_0028eee4;
        *(long *)(lVar12 + 0xb8) = lVar5;
      }
      FUN_003607c0(param_1 + 0x667d0,lVar5);
    }
  }
  else {
    if (*(long *)(lVar10 + 0x30) == 0) {
      return 0;
    }
    lVar8 = *(long *)(lVar10 + 0x68);
  }
  if ((*(char *)(lVar8 + 0x48) != '\0') &&
     (cVar2 = FUN_002f2b00(param_1,param_2,lVar10,lVar8), cVar2 == '\0')) {
LAB_0028eee4:
    FUN_002b8d80(param_1,6,1);
    return 0;
  }
  lVar10 = *(long *)(*(long *)(param_2 + 0x2a208) + 0x68);
  if (*(char *)(lVar10 + 0x43) == '\0') {
    cVar2 = *(char *)(lVar10 + 0x46);
  }
  else {
    cVar2 = FUN_0028ba20(lVar10);
    if (cVar2 == '\0') {
      FUN_002b8d80(param_1,3,0xa0);
      return 0;
    }
    cVar2 = *(char *)(lVar10 + 0x46);
    *(undefined1 *)(lVar10 + 0x43) = 0;
  }
  if (cVar2 != '\0') {
    FUN_002f2380(param_1,lVar10);
  }
  if (*(char *)(lVar10 + 0x47) != '\0') {
    FUN_002f2640(param_1,lVar10);
  }
  if (*(long *)(*(long *)(lVar10 + 0x260) + 0x28) == 0) {
    uVar9 = 0;
    uVar7 = 0;
    lVar8 = *(long *)(*(long *)(lVar10 + 0x30) + 0x10);
  }
  else {
    lVar8 = *(long *)(*(long *)(lVar10 + 0x30) + 0x10);
    puVar6 = *(undefined8 **)(lVar8 + 0x40);
    if (puVar6[3] == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x28eeb0);
      (*pcVar1)();
    }
    plVar11 = (long *)*puVar6;
    lVar5 = *plVar11;
    if (lVar5 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(lVar5 + 0x2c) >> 0x12 & 1;
    }
    uVar7 = 1;
    if ((*(uint *)(param_1 + 0x5a8) >> 7 & 1) != 0) {
      FUN_002f2800(param_1,lVar10,puVar6,1);
      lVar8 = *plVar11;
      if (lVar8 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(lVar8 + 0x2c) >> 10 & 1;
      }
      FUN_002f7ba0(param_1,uVar4,*(int *)(lVar10 + 0x270) != 0);
      uVar7 = 1;
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xffffff7f;
      lVar8 = *(long *)(*(long *)(lVar10 + 0x30) + 0x10);
    }
  }
  lVar8 = *(long *)(lVar8 + 1000);
  if (((*(int *)(lVar8 + 0x124) != 0) || (*(int *)(lVar8 + 0x180) != 0)) &&
     (cVar2 = FUN_0028df60(param_1,lVar8,param_2,uVar7), cVar2 == '\0')) {
    return 0;
  }
  if ((*(int *)(lVar8 + 0xe4) != 0) && (cVar2 = FUN_0028de20(param_1,param_2,6), cVar2 == '\0')) {
    return 0;
  }
  uVar4 = *(uint *)(param_2 + 0xc);
  *(long *)(param_2 + ((ulong)uVar4 + 0x5000) * 8 + 0x2178) = *(long *)(lVar10 + 0x38) + 0x40;
  *(uint *)(param_2 + 0xc) = uVar4 + 1;
  if ((*(char *)(lVar10 + 0x40) == '\0') && (*(char *)(lVar10 + 0x42) == '\0')) {
    if (*(char *)(lVar10 + 0x41) == '\0') goto LAB_0028ee24;
  }
  else {
    FUN_0028d9a0(param_1,lVar10);
    if (*(char *)(lVar10 + 0x41) == '\0') {
      if (*(char *)(lVar10 + 0x42) != '\0') {
        *(uint *)(param_2 + 0x2a200) = *(uint *)(param_2 + 0x2a200) | 0x1000000;
      }
      goto LAB_0028ee24;
    }
  }
  *(uint *)(param_2 + 0x2a200) = *(uint *)(param_2 + 0x2a200) | 0x20000;
LAB_0028ee24:
  if (uVar9 == 0) {
    *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xfffffeff;
    return 1;
  }
  *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x100;
  return 1;
}

