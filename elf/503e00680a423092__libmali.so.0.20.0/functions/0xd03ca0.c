// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d03ca0
// address: 0xd03ca0
// body: available
// range: 0xd03ca0-0xd03f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d03ca0(long param_1,long param_2,long param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined8 local_20;
  int local_18;
  int local_8;
  
  FUN_00bacc00(&local_20);
  do {
    if (local_18 == local_8) {
      return 1;
    }
    FUN_00ecf01c(local_20,local_18);
    auVar11 = FUN_00e7d928();
    lVar4 = auVar11._0_8_;
    while (auVar11._8_8_ != lVar4) {
      uVar3 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff;
      uVar9 = (uint)uVar3;
      if (uVar9 == 0) {
        if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
          lVar8 = *(long *)(lVar4 + 0x17ffffffe8);
          lVar7 = 0x17ffffffe8;
          lVar10 = lVar4;
        }
        else {
          lVar7 = 0x17ffffffe8;
          lVar8 = *(long *)(*(long *)(lVar4 + -8) + 0x17ffffffe8);
          lVar10 = *(long *)(lVar4 + -8);
        }
      }
      else {
        uVar2 = *(uint *)(lVar4 + 0x38);
        bVar1 = *(byte *)(lVar4 + 0x17) & 0x40;
        if (bVar1 == 0) {
          uVar6 = 0;
          lVar10 = lVar4 + (ulong)uVar2 * 0x18 + uVar3 * -0x18;
          do {
            if (param_1 == *(long *)(lVar10 + 8)) {
              lVar7 = (ulong)uVar6 * 0x18;
              goto LAB_00d03d70;
            }
            uVar6 = uVar6 + 1;
            lVar10 = lVar10 + 8;
          } while (uVar9 != uVar6);
        }
        else {
          uVar6 = 0;
          lVar10 = *(long *)(lVar4 + -8) + (ulong)uVar2 * 0x18;
          do {
            if (param_1 == *(long *)(lVar10 + 8)) {
              lVar7 = (ulong)uVar6 * 0x18;
              goto LAB_00d03d70;
            }
            uVar6 = uVar6 + 1;
            lVar10 = lVar10 + 8;
          } while (uVar9 != uVar6);
        }
        lVar7 = 0x17ffffffe8;
LAB_00d03d70:
        if (bVar1 == 0) {
          uVar6 = 0;
          lVar8 = *(long *)(lVar4 + lVar7 + uVar3 * -0x18);
          do {
            if (param_2 ==
                *(long *)(lVar4 + (ulong)uVar2 * 0x18 + 8 + (ulong)uVar6 * 8 + uVar3 * -0x18)) {
              lVar7 = (ulong)uVar6 * 0x18;
              lVar10 = lVar4 + uVar3 * -0x18;
              goto LAB_00d03da8;
            }
            uVar6 = uVar6 + 1;
          } while (uVar9 != uVar6);
          lVar7 = 0x17ffffffe8;
          lVar10 = lVar4 + uVar3 * -0x18;
        }
        else {
          lVar10 = *(long *)(lVar4 + -8);
          uVar6 = 0;
          lVar8 = *(long *)(lVar10 + lVar7);
          do {
            if (param_2 == *(long *)(lVar10 + (ulong)uVar2 * 0x18 + 8 + (ulong)uVar6 * 8)) {
              lVar7 = (ulong)uVar6 * 0x18;
              goto LAB_00d03da8;
            }
            uVar6 = uVar6 + 1;
          } while (uVar9 != uVar6);
          lVar7 = 0x17ffffffe8;
        }
      }
LAB_00d03da8:
      if ((lVar8 != *(long *)(lVar10 + lVar7)) &&
         ((param_4 == *(long *)(lVar10 + lVar7) || (param_3 == lVar8)))) {
        return 0;
      }
      lVar10 = *(long *)(lVar4 + 0x20);
      if (lVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xd03eb8);
        (*pcVar5)();
      }
      lVar4 = 0;
      if (*(char *)(lVar10 + -8) == 'N') {
        lVar4 = lVar10 + -0x18;
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}

