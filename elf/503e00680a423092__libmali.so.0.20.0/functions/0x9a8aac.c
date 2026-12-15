// 功能：功能未能确认；函数体调用了 FUN_00f05728、FUN_00ffe354。
// rea decompile_all
// name: FUN_009a8aac
// address: 0x9a8aac
// body: available
// range: 0x9a8aac-0x9a8c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009a8aac(long *param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  uVar4 = *(uint *)(param_2 + 1);
  if (uVar4 != 0) {
    uVar5 = *(uint *)(param_1 + 1);
    do {
      lVar3 = *param_2 + (ulong)uVar4 * 4;
      lVar6 = *(long *)(*param_1 + (ulong)uVar5 * 8 + -8);
      uVar5 = *(int *)(lVar3 + -4) + 1;
      if (*(char *)(lVar6 + 8) == '\x0e') {
        bVar1 = (ulong)uVar5 < *(ulong *)(lVar6 + 0x20);
      }
      else {
        bVar1 = uVar5 < *(uint *)(lVar6 + 0xc);
      }
      if (bVar1 != false) {
        *(uint *)(lVar3 + -4) = uVar5;
        lVar3 = FUN_00f05728(*(undefined8 *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 8 + -8),
                             *(undefined4 *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 4 + -4));
        uVar4 = (uint)*(byte *)(lVar3 + 8);
        if (1 < *(byte *)(lVar3 + 8) - 0xd) {
          return bVar1;
        }
        do {
          if (uVar4 == 0xe) {
            bVar2 = *(long *)(lVar3 + 0x20) != 0;
          }
          else {
            bVar2 = *(int *)(lVar3 + 0xc) != 0;
          }
          if (!bVar2) {
            return bVar1;
          }
          uVar4 = *(uint *)(param_1 + 1);
          if (*(uint *)((long)param_1 + 0xc) <= uVar4) {
            FUN_00ffe354(param_1,param_1 + 2,0,8);
            uVar4 = *(uint *)(param_1 + 1);
          }
          *(long *)(*param_1 + (ulong)uVar4 * 8) = lVar3;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          uVar4 = *(uint *)(param_2 + 1);
          if (*(uint *)((long)param_2 + 0xc) <= uVar4) {
            FUN_00ffe354(param_2,param_2 + 2,0,4);
            uVar4 = *(uint *)(param_2 + 1);
          }
          *(undefined4 *)(*param_2 + (ulong)uVar4 * 4) = 0;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          lVar3 = FUN_00f05728(lVar3,0);
          uVar4 = (uint)*(byte *)(lVar3 + 8);
        } while (uVar4 - 0xd < 2);
        return bVar1;
      }
      *(uint *)(param_2 + 1) = uVar4 - 1;
      uVar5 = (int)param_1[1] - 1;
      *(uint *)(param_1 + 1) = uVar5;
      uVar4 = *(uint *)(param_2 + 1);
    } while (uVar4 != 0);
  }
  return false;
}

