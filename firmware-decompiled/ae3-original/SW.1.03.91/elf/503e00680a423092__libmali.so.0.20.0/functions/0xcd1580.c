// 功能：功能未能确认；可见将 0 写入 plVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00cd1580
// address: 0xcd1580
// body: available
// range: 0xcd1580-0xcd172f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00cd1580(ulong *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  
  if (((*(byte *)(param_2 + 0x17) >> 4 & 1) != 0) && (lVar2 = FUN_00eef2f0(), lVar2 != 0)) {
    uVar3 = FUN_00f0e9b0(param_2);
    lVar2 = FUN_00ef6064(uVar3,lVar2);
    if (lVar2 != 0) {
      lVar2 = *(long *)(lVar2 + 8);
      uVar8 = 0;
      do {
        while( true ) {
          if (lVar2 == 0) {
            *param_1 = uVar8;
            return param_1;
          }
          uVar4 = FUN_00f0b6b8(lVar2);
          if ((((*(char *)(uVar4 + 0x10) == 'O') && (lVar6 = *(long *)(uVar4 - 0x18), lVar6 != 0))
              && (*(char *)(lVar6 + 0x10) == '\0')) &&
             ((((*(byte *)(lVar6 + 0x21) >> 5 & 1) != 0 &&
               (uVar1 = *(uint *)(lVar6 + 0x24), 0x21 < uVar1)) &&
              ((uVar1 < 0x24 && (uVar1 != 0x25)))))) break;
LAB_00cd15f0:
          lVar2 = *(long *)(lVar2 + 8);
        }
        plVar7 = (long *)(uVar8 & 0xfffffffffffffff8);
        if (plVar7 == (long *)0x0) {
          uVar8 = uVar4;
          goto LAB_00cd15f0;
        }
        plVar5 = plVar7;
        if (((uint)uVar8 >> 2 & 1) == 0) {
          plVar5 = operator_new(0x30);
          plVar9 = (long *)((ulong)plVar5 & 0xfffffffffffffff8);
          *(undefined4 *)(plVar5 + 1) = 0;
          *plVar5 = (long)(plVar5 + 2);
          uVar8 = (ulong)plVar5 | 4;
          *(undefined4 *)((long)plVar5 + 0xc) = 4;
          uVar1 = *(uint *)(plVar9 + 1);
          if (*(uint *)((long)plVar9 + 0xc) <= uVar1) {
            FUN_00ffe354(plVar9,plVar9 + 2,0,8);
            uVar1 = *(uint *)(plVar9 + 1);
          }
          plVar5 = (long *)((ulong)plVar5 & 0xfffffffffffffff8);
          *(long **)(*plVar9 + (ulong)uVar1 * 8) = plVar7;
          *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
        }
        uVar1 = *(uint *)(plVar5 + 1);
        if (*(uint *)((long)plVar5 + 0xc) <= uVar1) {
          FUN_00ffe354(plVar5,plVar5 + 2,0,8);
          uVar1 = *(uint *)(plVar5 + 1);
        }
        *(ulong *)(*plVar5 + (ulong)uVar1 * 8) = uVar4;
        *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
        lVar2 = *(long *)(lVar2 + 8);
      } while( true );
    }
  }
  *param_1 = 0;
  return param_1;
}

