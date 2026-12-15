// 功能：功能未能确认；检查 uVar2 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b2e5a4
// address: 0xb2e5a4
// body: available
// range: 0xb2e5a4-0xb2e81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b2e5a4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long extraout_x1;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x21;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  byte local_18 [8];
  ulong local_10;
  long local_8;
  
  uVar8 = *param_3;
  if (*(char *)(param_3 + 1) != '\x0f') {
    if (*(char *)(param_3 + 1) == '\x10') {
      lVar4 = param_3[3];
      if (*(char *)(lVar4 + 8) == '\x0f') {
        iVar3 = FUN_00e9f3a8(param_2,*(uint *)(lVar4 + 8) >> 8);
        uVar2 = iVar3 * 8;
        if (uVar2 == 0x10) {
          local_18[0] = 4;
        }
        else if (uVar2 < 0x11) {
          local_18[0] = 2;
          if ((uVar2 != 1) && (local_18[0] = 3, uVar2 != 8)) {
            local_18[0] = 0;
          }
        }
        else if (uVar2 == 0x40) {
          local_18[0] = 6;
        }
        else {
          local_18[0] = 7;
          if ((uVar2 != 0x80) && (local_18[0] = 5, uVar2 != 0x20)) {
            local_18[0] = 0;
          }
        }
        local_10 = 0;
        lVar4 = FUN_00b44b98(local_18,*param_3);
        uVar9 = *param_3;
      }
      else {
        uVar9 = uVar8;
      }
      auVar10 = FUN_00b4550c(lVar4,0);
      uVar7 = param_3[4];
      uVar2 = FUN_005c820c(auVar10._0_8_,uVar7 & 0xffffffff);
      if ((uVar2 & 0xff) == 0) {
        bVar1 = FUN_00b45044(uVar9,auVar10._0_8_,auVar10._8_8_,uVar7 & 0xffffffff);
        uVar7 = (ulong)bVar1;
        lVar4 = extraout_x1;
      }
      else {
        uVar7 = (ulong)(uVar2 & 0xff);
        lVar4 = 0;
      }
    }
    else {
      auVar10 = FUN_00b4550c(param_3,0);
      lVar4 = auVar10._8_8_;
      unaff_x21 = auVar10._0_8_;
      uVar7 = unaff_x21 & 0xff;
    }
    goto LAB_00b2e5f4;
  }
  iVar3 = FUN_00e9f3a8(param_2,*(uint *)(param_3 + 1) >> 8);
  uVar2 = iVar3 * 8;
  if (uVar2 == 0x10) {
    uVar7 = 4;
  }
  else if (uVar2 < 0x11) {
    uVar7 = 2;
    if ((uVar2 != 1) && (uVar7 = 3, uVar2 != 8)) {
LAB_00b2e6e4:
      uVar7 = 0;
    }
  }
  else if (uVar2 == 0x40) {
    uVar7 = 6;
  }
  else {
    uVar7 = 7;
    if ((uVar2 != 0x80) && (uVar7 = 5, uVar2 != 0x20)) goto LAB_00b2e6e4;
  }
  lVar4 = 0;
LAB_00b2e5f4:
  uVar6 = 1;
  uVar5 = unaff_x21 & 0xffffffffffffff00;
  while( true ) {
    FUN_00b2b05c(local_18,param_1,uVar8,uVar5 & 0xffffffffffffff00 | uVar7,lVar4);
    if (local_18[0] == 0) {
      return uVar6 | uVar7 << 0x20;
    }
    uVar2 = (uint)uVar6 * 2;
    if ((local_18[0] & 0xfb) != 2) {
      uVar2 = (uint)uVar6;
    }
    uVar6 = (ulong)uVar2;
    if (((uint)uVar7 == (uint)(byte)local_10) && (((uint)uVar7 != 0 || (lVar4 == local_8)))) break;
    uVar5 = local_10;
    uVar7 = local_10 & 0xff;
    lVar4 = local_8;
  }
  return uVar6 | uVar7 << 0x20;
}

