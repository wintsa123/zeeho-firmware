// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_002f1b20
// address: 0x2f1b20
// body: available
// range: 0x2f1b20-0x2f1cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f1b20(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 *puVar6;
  long lVar7;
  byte *pbVar8;
  int local_4;
  
  uVar5 = 0;
  pbVar8 = &DAT_013493cc;
  do {
    local_4 = 0;
    lVar2 = FUN_0037c160(param_2,*(undefined8 *)(pbVar8 + -0xc),&local_4);
    if (lVar2 != 0) {
      lVar2 = 0;
      if (-1 < local_4) {
        if ((uint)*pbVar8 + local_4 < *(uint *)(param_2 + 0x28)) {
          lVar2 = *(long *)(param_2 + 0x30) + (ulong)((uint)*pbVar8 + local_4) * 0x48;
        }
        iVar1 = FUN_0037b8a0(lVar2);
        uVar5 = uVar5 + iVar1;
      }
    }
    pbVar8 = pbVar8 + 0x18;
  } while (pbVar8 != (byte *)0x13494a4);
  lVar2 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),(ulong)uVar5 * 0x28);
  *(long *)(param_3 + 0x18) = lVar2;
  if (lVar2 == 0) {
    *(undefined4 *)(param_3 + 0x10) = 0;
    return 2;
  }
  puVar6 = &DAT_013493cd;
  do {
    local_4 = 0;
    lVar7 = 0;
    lVar3 = FUN_0037c160(param_2,*(undefined8 *)(puVar6 + -0xd),&local_4);
    if ((lVar3 != 0) && (-1 < local_4)) {
      if ((uint)(byte)puVar6[-1] + local_4 < *(uint *)(param_2 + 0x28)) {
        lVar7 = *(long *)(param_2 + 0x30) + (ulong)((uint)(byte)puVar6[-1] + local_4) * 0x48;
      }
      FUN_0037b900(lVar2,*(undefined8 *)(param_3 + 0x30),lVar7,*puVar6,*(undefined4 *)(puVar6 + -5),
                   (ulong)(byte)puVar6[1] << 2);
      uVar4 = FUN_0037b8a0(lVar7);
      lVar2 = lVar2 + (uVar4 & 0xffffffff) * 0x28;
    }
    puVar6 = puVar6 + 0x18;
  } while (puVar6 != (undefined1 *)0x13494a5);
  *(uint *)(param_3 + 0x10) = uVar5;
  return 0;
}

