// 功能：功能未能确认；检查 uVar1 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a5c1fc
// address: 0xa5c1fc
// body: available
// range: 0xa5c1fc-0xa5c31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a5c1fc(long param_1)

{
  ushort uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  short *psVar7;
  
  psVar7 = *(short **)(param_1 + 0x18);
  if (*psVar7 == 1) {
    if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 4 & 1) != 0) {
      return 1;
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0x36);
    uVar6 = uVar4 & 4;
    if ((*(ushort *)(param_1 + 0x36) & 0xc) != 0) goto LAB_00a5c250;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x36);
    uVar4 = (uint)uVar1;
    if ((uVar1 & 0xc) != 0) {
      uVar6 = (uint)(uVar1 & 4);
LAB_00a5c250:
      if (uVar6 == 0) {
        uVar6 = (uint)*(undefined8 *)(psVar7 + 4);
        if ((uVar6 >> 0x12 & 1) != 0) {
          return 1;
        }
        if ((uVar4 >> 3 & 1) != 0) {
          lVar3 = param_1;
          do {
            lVar3 = *(long *)(lVar3 + 8);
            if (((uint)*(undefined8 *)(*(long *)(lVar3 + 0x18) + 8) >> 0x12 & 1) != 0) {
              return 1;
            }
          } while ((*(ushort *)(lVar3 + 0x36) >> 3 & 1) != 0);
        }
        if ((uVar6 >> 5 & 1) != 0) {
          return 1;
        }
        if ((uVar4 & 8) != 0) {
          lVar3 = param_1;
          do {
            lVar3 = *(long *)(lVar3 + 8);
            if (((uint)*(undefined8 *)(*(long *)(lVar3 + 0x18) + 8) >> 5 & 1) != 0) {
              return 1;
            }
          } while ((*(ushort *)(lVar3 + 0x36) >> 3 & 1) != 0);
        }
        if ((uVar6 >> 0x15 & 1) != 0) {
          return 1;
        }
        if ((uVar4 & 8) != 0) {
          lVar3 = param_1;
          do {
            lVar3 = *(long *)(lVar3 + 8);
            if (((uint)*(undefined8 *)(*(long *)(lVar3 + 0x18) + 8) >> 0x15 & 1) != 0) {
              return 1;
            }
          } while ((*(ushort *)(lVar3 + 0x36) >> 3 & 1) != 0);
        }
        goto LAB_00a5c234;
      }
    }
  }
  uVar5 = *(ulong *)(psVar7 + 4);
  uVar2 = uVar5 >> 0x12 & 1;
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = uVar5 >> 5 & 1;
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = uVar5 >> 0x15 & 1;
  if ((int)uVar2 != 0) {
    return uVar2;
  }
LAB_00a5c234:
  uVar2 = 0;
  if (*psVar7 == 1) {
    uVar2 = (ulong)((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) & 1);
  }
  return uVar2;
}

