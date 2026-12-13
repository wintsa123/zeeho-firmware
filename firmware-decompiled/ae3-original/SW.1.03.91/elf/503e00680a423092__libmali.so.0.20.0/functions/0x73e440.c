// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0073e440
// address: 0x73e440
// body: available
// range: 0x73e440-0x73e5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0073e440(long param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  lVar6 = -0x48;
  if (*(char *)(param_1 + 0x10) != '\x1d') {
    lVar6 = -0x18;
  }
  if (*(char *)(param_1 + 0x17) < '\0') {
    lVar4 = FUN_00f0bbd4();
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar9 = FUN_00f0bbd4(param_1);
      lVar5 = auVar9._0_8_ + auVar9._8_8_;
    }
    else {
      lVar5 = 0;
    }
    if ((int)(lVar5 - lVar4 >> 4) != 0) {
      if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x73e508);
        (*pcVar2)();
      }
      lVar4 = FUN_00f0bbd4(param_1);
      iVar1 = *(int *)(lVar4 + 8);
      if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x73e548);
        (*pcVar2)();
      }
      auVar9 = FUN_00f0bbd4(param_1);
      lVar6 = lVar6 + (ulong)(uint)(*(int *)(auVar9._0_8_ + auVar9._8_8_ + -4) - iVar1) * -0x18;
    }
  }
  uVar3 = 0;
  uVar8 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  if ((uint)((int)((long)(uVar8 * 0x18 + lVar6) >> 3) * -0x55555555) < 6) {
    lVar6 = *(long *)(param_1 + uVar8 * -0x18 + 0x30);
    puVar7 = *(undefined8 **)(lVar6 + 0x18);
    if (0x40 < *(uint *)(lVar6 + 0x20)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if (((((ulong)puVar7 >> 0xc & 7) == 7) && (((ulong)puVar7 >> 0x12 & 3) == 2)) &&
       (uVar8 = (ulong)puVar7 >> 0x14 & 7, (int)uVar8 == 7 || uVar8 == 6)) {
      uVar8 = (ulong)puVar7 >> 0x18 & 0xf;
      if ((int)uVar8 == 0 || uVar8 == 4) {
        uVar3 = 0;
        if ((((uint)puVar7 >> 0x11 & 1) == 0) && (((uint)puVar7 >> 0x10 & 1) == 0)) {
          uVar3 = (uint)((ulong)puVar7 >> 0xf) & 1 ^ 1;
        }
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

