// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00be4a74
// address: 0xbe4a74
// body: available
// range: 0xbe4a74-0xbe4cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00be4a74(long *param_1)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  uVar9 = 0;
  do {
    uVar5 = *(uint *)(param_1 + 1);
    if (uVar5 == 0) {
      return uVar9;
    }
    while( true ) {
      lVar8 = *param_1;
      local_18 = 6;
      lVar6 = lVar8 + (ulong)uVar5 * 0x18;
      local_10 = 0;
      local_8 = *(long *)(lVar6 + -8);
      if ((local_8 != 0 && local_8 != -8) && (local_8 != -0x10)) {
        FUN_00f0e9ec(&local_18,*(ulong *)(lVar6 + -0x18) & 0xfffffffffffffff8);
        uVar5 = *(uint *)(param_1 + 1);
        lVar8 = *param_1;
      }
      *(uint *)(param_1 + 1) = uVar5 - 1;
      lVar6 = *(long *)(lVar8 + (ulong)(uVar5 - 1) * 0x18 + 0x10);
      if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
        FUN_00f0f6e0();
      }
      lVar6 = local_8;
      bVar2 = local_8 == 0;
      if ((!bVar2 && local_8 != -8) && (local_8 != -0x10)) {
        FUN_00f0f6e0(&local_18);
      }
      if (((bVar2) || (*(byte *)(lVar6 + 0x10) < 0x18)) ||
         (cVar3 = FUN_00cd1074(lVar6,0), cVar3 == '\0')) break;
      if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
        uVar4 = (ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff;
        plVar10 = (long *)(lVar6 + uVar4 * -0x18);
      }
      else {
        plVar10 = *(long **)(lVar6 + -8);
        uVar4 = (ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff;
      }
      plVar1 = plVar10 + uVar4 * 3;
      for (; plVar10 != plVar1; plVar10 = plVar10 + 3) {
        lVar8 = *plVar10;
        if (0x17 < *(byte *)(lVar8 + 0x10)) {
          uVar4 = plVar10[2];
          *(long *)(uVar4 & 0xfffffffffffffffc) = plVar10[1];
          lVar7 = plVar10[1];
          if (lVar7 != 0) {
            *(ulong *)(lVar7 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar7 + 0x10) & 3;
          }
          *plVar10 = 0;
          if (*(long *)(lVar8 + 8) == 0) {
            uVar5 = *(uint *)(param_1 + 1);
            if (*(uint *)((long)param_1 + 0xc) <= uVar5) {
              FUN_009bb630(param_1,0);
              uVar5 = *(uint *)(param_1 + 1);
            }
            lVar7 = *param_1 + (ulong)uVar5 * 0x18;
            if (lVar7 != 0) {
              *(undefined8 *)(*param_1 + (ulong)uVar5 * 0x18) = 6;
              *(undefined8 *)(lVar7 + 8) = 0;
              *(long *)(lVar7 + 0x10) = lVar8;
              if ((lVar8 == -8) || (lVar8 == -0x10)) {
                uVar5 = *(uint *)(param_1 + 1);
              }
              else {
                FUN_00f0ea28();
                uVar5 = *(uint *)(param_1 + 1);
              }
            }
            *(uint *)(param_1 + 1) = uVar5 + 1;
          }
        }
      }
      uVar9 = 1;
      FUN_00ecdbac(lVar6);
      uVar5 = *(uint *)(param_1 + 1);
      if (uVar5 == 0) {
        return 1;
      }
    }
  } while( true );
}

