// 功能：功能未能确认；根据 *(ushort *)(lVar6 + 0x12) & 0x7fff 分派处理分支。
// rea decompile_all
// name: FUN_00d5d7a8
// address: 0xd5d7a8
// body: available
// range: 0xd5d7a8-0xd5da63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d5d7a8(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  int local_8;
  uint local_4;
  
  lVar6 = FUN_00e7d0bc(param_2);
  if (*(char *)(lVar6 + 0x10) != '\x1a') {
    return 0;
  }
  if ((*(uint *)(lVar6 + 0x14) & 0xfffffff) != 3) {
    return 0;
  }
  lVar6 = *(long *)(lVar6 + -0x48);
  if (*(char *)(lVar6 + 0x10) != 'L') {
    return 0;
  }
  lVar10 = *(long *)(lVar6 + -0x18);
  if (*(char *)(lVar10 + 0x10) != '\r') {
    return 0;
  }
  lVar7 = *(long *)(lVar6 + -0x30);
  if (*(char *)(lVar7 + 0x10) == '3') {
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      lVar7 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar7 = *(long *)(lVar7 + -8);
    }
    lVar7 = *(long *)(lVar7 + 0x18);
    if (*(char *)(lVar7 + 0x10) == '\r') {
      if (*(uint *)(lVar7 + 0x20) < 0x41) {
        uVar8 = *(ulong *)(lVar7 + 0x18);
        if ((uVar8 != 0) && ((uVar8 - 1 & uVar8) == 0)) {
          return 0;
        }
      }
      else {
        iVar5 = FUN_00fda1f4(lVar7 + 0x18);
        if (iVar5 == 1) {
          return 0;
        }
      }
    }
  }
  local_4 = 0x1af;
  if (((((param_3 == (undefined8 *)0x0) || (*(char *)(*(long *)(lVar6 + -0x30) + 0x10) != 'O')) ||
       (lVar7 = *(long *)(*(long *)(lVar6 + -0x30) + -0x18), lVar7 == 0)) ||
      (*(char *)(lVar7 + 0x10) != '\0')) ||
     ((FUN_00e34a4c(*param_3,lVar7,&local_4),
      local_4 != 0x12a && (local_4 != 0x17d && local_4 != 0x174) &&
      ((local_4 & 0xfffffff7) != 0x177)))) {
    uVar2 = *(uint *)(lVar10 + 0x20);
    if (uVar2 < 0x41) {
      uVar8 = *(ulong *)(lVar10 + 0x18);
      if (uVar8 == 0) {
LAB_00d5d9b8:
        switch(*(ushort *)(lVar6 + 0x12) & 0x7fff) {
        case 0x20:
        case 0x28:
          goto switchD_00d5d9e0_caseD_20;
        case 0x21:
        case 0x26:
          goto switchD_00d5d9e0_caseD_21;
        default:
          return 0;
        }
      }
      if ((uVar8 != 1) || ((*(ushort *)(lVar6 + 0x12) & 0x7fff) != 0x28)) {
        bVar3 = 0xffffffffffffffffU >> ((ulong)(0x40 - uVar2) & 0x3f) == uVar8;
LAB_00d5d8c0:
        if (!bVar3) {
          return 0;
        }
        uVar1 = *(ushort *)(lVar6 + 0x12) & 0x7fff;
        if ((uVar1 == 0x21) || (uVar1 == 0x26)) goto switchD_00d5d9e0_caseD_21;
        if (uVar1 != 0x20) {
          return 0;
        }
      }
    }
    else {
      uVar4 = FUN_00fd9f6c(lVar10 + 0x18);
      if (uVar2 == uVar4) goto LAB_00d5d9b8;
      if ((uVar4 != uVar2 - 1) || ((*(ushort *)(lVar6 + 0x12) & 0x7fff) != 0x28)) {
        uVar4 = FUN_00fda17c(lVar10 + 0x18);
        bVar3 = uVar2 == uVar4;
        goto LAB_00d5d8c0;
      }
    }
switchD_00d5d9e0_caseD_20:
    uVar11 = 0;
    uVar9 = 1;
  }
  else {
    uVar1 = *(ushort *)(lVar6 + 0x12) & 0x7fff;
    if (uVar1 == 0x20) goto switchD_00d5d9e0_caseD_20;
    if (uVar1 != 0x21) {
      return 0;
    }
switchD_00d5d9e0_caseD_21:
    uVar11 = 1;
    uVar9 = 0;
  }
  FUN_00fe35c0(&local_8,0x14,0x20);
  FUN_00d5c434(param_1,param_2,uVar9,local_8);
  FUN_00d5c434(param_1,param_2,uVar11,-0x80000000 - local_8);
  return 1;
}

