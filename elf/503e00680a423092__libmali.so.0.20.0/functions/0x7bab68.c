// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_007bab68
// address: 0x7bab68
// body: available
// range: 0x7bab68-0x7bacdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bab68(long *param_1,long *param_2,long param_3)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  
  *param_1 = param_3;
  lVar6 = *param_2;
  param_1[1] = lVar6;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (lVar6 != 0) {
    sVar2 = *(short *)(lVar6 + 0x18);
    if (sVar2 < 0) {
      uVar5 = ~(int)sVar2;
      if (uVar5 == 9) {
        uVar8 = 0;
      }
      else if ((uVar5 != 0x15) || (uVar8 = 0, **(char **)(lVar6 + 0x28) != '\x01')) {
        bVar1 = *(byte *)(*(long *)(*(long *)(param_3 + 0x10) + 8) +
                          (-(ulong)(uVar5 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar5 << 6) + 4);
        uVar8 = (uint)bVar1;
        if (*(ushort *)(lVar6 + 0x3a) < (ushort)bVar1) {
          uVar8 = (uint)*(ushort *)(lVar6 + 0x3a);
        }
        *(uint *)((long)param_1 + 0x14) = uVar8;
      }
    }
    else {
      uVar8 = 0;
      if (sVar2 == 0x30) {
        uVar8 = 1;
        *(undefined4 *)((long)param_1 + 0x14) = 1;
      }
    }
    uVar5 = 0;
    while( true ) {
      if (uVar5 < uVar8) {
        do {
          cVar3 = FUN_007c9144();
          if (cVar3 != '\0') {
            *(undefined1 *)(param_1 + 3) =
                 *(undefined1 *)
                  (*(long *)(param_1[1] + 0x28) + (ulong)*(uint *)(param_1 + 2) * 0x10);
            *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) + 1;
            return;
          }
          uVar5 = (int)param_1[2] + 1;
          *(uint *)(param_1 + 2) = uVar5;
          lVar6 = param_1[1];
        } while (uVar5 < *(uint *)((long)param_1 + 0x14));
      }
      if ((*(ushort *)(lVar6 + 0x38) == 0) ||
         (lVar4 = (ulong)(*(ushort *)(lVar6 + 0x38) - 1) * 0x28,
         lVar7 = *(long *)(*(long *)(lVar6 + 0x20) + lVar4),
         *(char *)(*(long *)(lVar7 + 0x28) +
                  (ulong)*(uint *)(*(long *)(lVar6 + 0x20) + lVar4 + 8) * 0x10) != 'x')) {
        param_1[1] = 0;
        return;
      }
      param_1[1] = lVar7;
      FUN_007baae0(param_1);
      lVar6 = param_1[1];
      if (lVar6 == 0) break;
      uVar5 = *(uint *)(param_1 + 2);
      uVar8 = *(uint *)((long)param_1 + 0x14);
    }
  }
  return;
}

