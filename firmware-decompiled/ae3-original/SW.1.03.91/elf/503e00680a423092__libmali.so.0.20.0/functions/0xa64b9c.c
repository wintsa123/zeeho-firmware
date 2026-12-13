// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00a64b9c
// address: 0xa64b9c
// body: available
// range: 0xa64b9c-0xa64cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a64b9c(uint *param_1,uint param_2,long *param_3)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  long lVar5;
  short *psVar6;
  
  *(undefined2 *)(param_1 + 6) = 0;
  *param_1 = param_2;
  *(long **)(param_1 + 2) = param_3;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((long)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar1 = *(uint *)(*param_3 + (ulong)param_2 * 0x18 + 0x10);
  lVar5 = (ulong)(uVar1 >> 4) * 2;
  psVar6 = (short *)(param_3[6] + lVar5 + 2);
  sVar3 = *(short *)(param_3[6] + lVar5);
  *(short **)(param_1 + 8) = psVar6;
  *(ushort *)(param_1 + 6) = sVar3 + (short)param_2 * ((ushort)uVar1 & 0xf);
  do {
    if (psVar6 == (short *)0x0) {
      return;
    }
    lVar5 = (ulong)(ushort)param_1[6] * 4;
    uVar4 = *(ushort *)(param_3[5] + lVar5);
    uVar2 = *(ushort *)(param_3[5] + lVar5 + 2);
    *(ushort *)((long)param_1 + 0x2a) = uVar2;
    *(ushort *)(param_1 + 10) = uVar4;
    if (uVar4 != 0) {
      lVar5 = param_3[6];
      uVar1 = *(uint *)(*param_3 + (ulong)uVar4 * 0x18 + 8);
      *(ushort *)(param_1 + 0xc) = uVar4;
      lVar5 = lVar5 + (ulong)uVar1 * 2;
      *(long *)(param_1 + 0xe) = lVar5;
      if (lVar5 != 0) {
        return;
      }
      *(ushort *)(param_1 + 10) = uVar2;
      *(undefined2 *)((long)param_1 + 0x2a) = 0;
      if (uVar2 != 0) {
        lVar5 = param_3[6];
        uVar1 = *(uint *)(*param_3 + (ulong)(uint)uVar2 * 0x18 + 8);
        *(ushort *)(param_1 + 0xc) = uVar2;
        lVar5 = lVar5 + (ulong)uVar1 * 2;
        *(long *)(param_1 + 0xe) = lVar5;
        if (lVar5 != 0) {
          return;
        }
        *(undefined2 *)(param_1 + 10) = 0;
        *(undefined2 *)((long)param_1 + 0x2a) = 0;
      }
    }
    *(short **)(param_1 + 8) = psVar6 + 1;
    sVar3 = *psVar6;
    *(short *)(param_1 + 6) = sVar3 + (short)param_1[6];
    psVar6 = psVar6 + 1;
    if (sVar3 == 0) {
      param_1[8] = 0;
      param_1[9] = 0;
      psVar6 = (short *)0x0;
    }
  } while( true );
}

