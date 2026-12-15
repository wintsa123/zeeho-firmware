// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e8f2f4
// address: 0xe8f2f4
// body: available
// range: 0xe8f2f4-0xe8f417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e8f2f4(byte *param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  short sVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  uVar1 = *(ushort *)(param_2 + 0x12);
  if (((*param_1 == uVar1) && (param_1[1] == *(byte *)(param_2 + 0x11) >> 1)) &&
     (uVar3 = *(ulong *)(param_1 + 0x10), uVar3 == ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff)))
  {
    if ((ushort)(uVar1 - 0x34) < 2) {
      sVar5 = *(short *)(param_2 + 0x18);
    }
    else {
      sVar5 = 0;
    }
    if (sVar5 == *(short *)(param_1 + 2)) {
      if (uVar3 == 0) {
LAB_00e8f3bc:
        if ((ushort)(uVar1 - 0x3f) < 2) {
          auVar9 = FUN_00e8f2e4(param_2);
        }
        else {
          auVar9 = ZEXT816(0);
        }
        if (*(long *)(param_1 + 0x20) == auVar9._8_8_) {
          iVar2 = memcmp(*(void **)(param_1 + 0x18),auVar9._0_8_,auVar9._8_8_ << 2);
          return iVar2 == 0;
        }
      }
      else {
        plVar8 = *(long **)(param_1 + 8);
        if (*plVar8 == *(long *)(param_2 + uVar3 * -0x18)) {
          lVar4 = uVar3 * -0x18 + 0x18;
          plVar7 = (long *)(param_2 + lVar4);
          do {
            plVar8 = plVar8 + 1;
            if (plVar7 == (long *)(param_2 + lVar4 + (ulong)((int)uVar3 - 1) * 0x18))
            goto LAB_00e8f3bc;
            lVar6 = *plVar7;
            plVar7 = plVar7 + 3;
          } while (*plVar8 == lVar6);
        }
      }
    }
  }
  return false;
}

