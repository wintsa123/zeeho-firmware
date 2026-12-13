// 功能：功能未能确认；检查条件 param_3 == 0x1e01。
// rea decompile_all
// name: FUN_002f72c0
// address: 0x2f72c0
// body: available
// range: 0x2f72c0-0x2f75fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f730c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f7424 to 0x360960 FUN_00360960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f72c0(long param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  undefined8 uVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if ((1 < param_2 - 0x404U) && (param_2 != 0x408)) {
    uVar7 = 0x2d;
    goto LAB_002f72f8;
  }
  if (param_3 == 0x1e01) {
    uVar9 = 0x80000;
  }
  else if (param_3 < 0x1e02) {
    if (param_3 == 0x150a) {
      uVar9 = 0x180000;
    }
    else if (param_3 == 0x1e00) {
      uVar9 = 0;
    }
    else {
      if (param_3 != 0) {
LAB_002f7454:
        uVar7 = 0x2e;
        goto LAB_002f72f8;
      }
      uVar9 = 0x100000;
    }
  }
  else if (param_3 == 0x1e03) {
    uVar9 = 0x380000;
  }
  else if (param_3 < 0x1e03) {
    uVar9 = 0x300000;
  }
  else if (param_3 == 0x8507) {
    uVar9 = 0x200000;
  }
  else {
    uVar9 = 0x280000;
    if (param_3 != 0x8508) goto LAB_002f7454;
  }
  if (param_4 == 0x1e01) {
    uVar11 = 0x400000;
  }
  else if (param_4 < 0x1e02) {
    if (param_4 == 0x150a) {
      uVar11 = 0xc00000;
    }
    else if (param_4 == 0x1e00) {
      uVar11 = 0;
    }
    else {
      if (param_4 != 0) {
LAB_002f7488:
        uVar7 = 0x2f;
        goto LAB_002f72f8;
      }
      uVar11 = 0x800000;
    }
  }
  else if (param_4 == 0x1e03) {
    uVar11 = 0x1c00000;
  }
  else if (param_4 < 0x1e03) {
    uVar11 = 0x1800000;
  }
  else if (param_4 == 0x8507) {
    uVar11 = 0x1000000;
  }
  else {
    uVar11 = 0x1400000;
    if (param_4 != 0x8508) goto LAB_002f7488;
  }
  if (param_5 == 0x1e01) {
    uVar10 = 0x2000000;
    goto LAB_002f73c4;
  }
  if (param_5 < 0x1e02) {
    if (param_5 == 0x150a) {
      uVar10 = 0x6000000;
      goto LAB_002f73c4;
    }
    if (param_5 == 0x1e00) {
      uVar10 = 0;
      goto LAB_002f73c4;
    }
    if (param_5 == 0) {
      uVar10 = 0x4000000;
      goto LAB_002f73c4;
    }
  }
  else {
    if (param_5 == 0x1e03) {
      uVar10 = 0xe000000;
LAB_002f73c4:
      lVar6 = FUN_00360940(param_1 + 0x13b40);
      if ((param_2 - 0x404U & 0xfffffffb) == 0) {
        uVar1 = *(uint *)(lVar6 + 0x28);
        uVar2 = uVar9 | uVar1 & 0xffc7ffff;
        uVar3 = uVar11 | uVar9 | uVar1 & 0xfe07ffff;
        uVar4 = uVar10 | uVar11 | uVar9 | uVar1 & 0xf007ffff;
        *(uint *)(lVar6 + 0x28) = uVar4;
        bVar8 = uVar3 != uVar4 || (uVar2 != uVar3 || uVar1 != uVar2);
      }
      else {
        bVar8 = false;
      }
      if ((param_2 == 0x405) || (param_2 == 0x408)) {
        uVar1 = *(uint *)(lVar6 + 0x2c);
        uVar2 = uVar9 | uVar1 & 0xffc7ffff;
        uVar3 = uVar11 | uVar9 | uVar1 & 0xfe07ffff;
        uVar10 = uVar10 | uVar11 | uVar9 | uVar1 & 0xf007ffff;
        *(uint *)(lVar6 + 0x2c) = uVar10;
        bVar8 = (bool)(bVar8 | (uVar3 != uVar10 || (uVar2 != uVar3 || uVar1 != uVar2)));
      }
      if ((*(uint *)(param_1 + 0xc30) & 0x2000200) == 0x2000200) {
        cVar5 = FUN_002f81a0();
        if (cVar5 == '\0') {
          *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) & 0xff00ffff;
        }
        else {
          *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) | 0xff0000;
        }
      }
      FUN_00360960(param_1 + 0x13b40,bVar8);
      return;
    }
    if (param_5 < 0x1e03) {
      uVar10 = 0xc000000;
      goto LAB_002f73c4;
    }
    if (param_5 == 0x8507) {
      uVar10 = 0x8000000;
      goto LAB_002f73c4;
    }
    uVar10 = 0xa000000;
    if (param_5 == 0x8508) goto LAB_002f73c4;
  }
  uVar7 = 0x30;
LAB_002f72f8:
  FUN_002b8d80(param_1,1,uVar7);
  return;
}

