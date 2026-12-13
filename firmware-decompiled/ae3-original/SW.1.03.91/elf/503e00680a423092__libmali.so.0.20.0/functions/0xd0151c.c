// 功能：功能未能确认；可见返回表达式 bVar2 ^ 1。
// rea decompile_all
// name: FUN_00d0151c
// address: 0xd0151c
// body: available
// range: 0xd0151c-0xd01747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00d0151c(long param_1,ulong param_2)

{
  char cVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  while( true ) {
    while( true ) {
      if (0x10 < *(byte *)(param_1 + 0x10)) {
        return 0;
      }
      if (*(long *)(param_2 + 8) == 0) {
        return 0;
      }
      cVar1 = FUN_00e8e9b0(param_1);
      if ((cVar1 == '\0') && (*(char *)(param_1 + 0x10) != '\t')) {
        return 0;
      }
      uVar3 = FUN_00f0b6b8(*(undefined8 *)(param_2 + 8));
      lVar6 = uVar3 + 0x18;
      bVar2 = *(byte *)(uVar3 + 0x10);
      lVar7 = *(long *)(param_2 + 0x20);
      if (bVar2 < 0x18) {
        lVar6 = 0;
      }
      if (lVar7 != lVar6) {
        do {
          if (lVar7 == *(long *)(param_2 + 0x28) + 0x28) {
            return 0;
          }
          if (lVar7 == 0) {
            lVar8 = 0;
          }
          else {
            lVar8 = lVar7 + -0x18;
          }
          cVar1 = FUN_00eceafc(lVar8);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00ecedf0(lVar8);
          if (cVar1 != '\0') {
            return 0;
          }
          lVar7 = *(long *)(lVar7 + 8);
        } while (lVar6 != lVar7);
        bVar2 = *(byte *)(uVar3 + 0x10);
      }
      if (bVar2 != 0x39) break;
      uVar4 = *(ulong *)(uVar3 + ((ulong)*(uint *)(uVar3 + 0x14) & 0xfffffff) * -0x18);
      if (uVar4 == 0) {
        return 0;
      }
      if (param_2 != uVar4) {
        return 0;
      }
      param_2 = uVar3;
    }
    if (bVar2 != 0x48) break;
    param_2 = uVar3;
  }
  if (bVar2 == 0x37) {
    if ((*(ushort *)(uVar3 + 0x12) & 1) != 0) {
      return 0;
    }
    uVar5 = FUN_00ecdb68(uVar3);
    lVar6 = **(long **)(uVar3 - 0x18);
    if (*(char *)(lVar6 + 8) == '\x10') {
      lVar6 = **(long **)(lVar6 + 0x10);
    }
    bVar2 = FUN_00ec7e44(uVar5,*(uint *)(lVar6 + 8) >> 8);
    return bVar2 ^ 1;
  }
  if (bVar2 == 0x38) {
    if ((*(ushort *)(uVar3 + 0x12) & 1) != 0) {
      return 0;
    }
    uVar5 = FUN_00ecdb68(uVar3);
    lVar6 = **(long **)(uVar3 - 0x18);
    if (*(char *)(lVar6 + 8) == '\x10') {
      lVar6 = **(long **)(lVar6 + 0x10);
    }
    cVar1 = FUN_00ec7e44(uVar5,*(uint *)(lVar6 + 8) >> 8);
    if (cVar1 != '\0') {
      return 0;
    }
    uVar3 = *(ulong *)(uVar3 - 0x18);
    if (uVar3 == 0) {
      return 0;
    }
  }
  else {
    if (bVar2 < 0x18) {
      return 0;
    }
    if (bVar2 != 0x4f) {
      if (bVar2 != 0x1d) {
        return 0;
      }
      uVar3 = uVar3 & 0xfffffffffffffffb;
    }
    uVar3 = uVar3 & 0xfffffffffffffff8;
    if (uVar3 == 0) {
      return 0;
    }
    uVar5 = FUN_00ecdb68(uVar3);
    cVar1 = FUN_00ec7e44(uVar5,0);
    if (cVar1 != '\0') {
      return 0;
    }
    uVar3 = *(ulong *)(uVar3 - 0x18);
  }
  if (param_2 == uVar3) {
    return 1;
  }
  return 0;
}

