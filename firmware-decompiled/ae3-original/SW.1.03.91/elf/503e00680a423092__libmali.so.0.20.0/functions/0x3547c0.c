// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0xa94 处的操作。
// rea decompile_all
// name: FUN_003547c0
// address: 0x3547c0
// body: available
// range: 0x3547c0-0x35499b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003547c0(long param_1,byte *param_2,int param_3)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x81530));
  if (param_3 != 0) {
    pbVar2 = param_2 + (ulong)(param_3 - 1) + 1;
    do {
      bVar4 = *param_2;
      uVar7 = (ulong)(bVar4 >> 5);
      uVar5 = 1 << (ulong)(bVar4 & 0x1f);
      lVar1 = param_1 + (ulong)bVar4 * 4;
      iVar6 = 0;
      *(uint *)(param_1 + 0x81564 + uVar7 * 4) = *(uint *)(param_1 + 0x81564 + uVar7 * 4) | uVar5;
      local_20 = ~*(uint *)(param_1 + 0x81564);
      local_1c = ~*(uint *)(param_1 + 0x81568);
      local_18 = ~*(uint *)(param_1 + 0x8156c);
      local_14 = ~*(uint *)(param_1 + 0x81570);
      local_10 = ~*(uint *)(param_1 + 0x81574);
      local_c = ~*(uint *)(param_1 + 0x81578);
      uVar3 = *(uint *)(lVar1 + 0x83584);
      local_8 = ~*(uint *)(param_1 + 0x8157c);
      local_4 = ~*(uint *)(param_1 + 0x81580);
      while (iVar6 = FUN_0053eb80(&local_20,iVar6,8), iVar6 != -1) {
        while( true ) {
          lVar8 = uVar7 * 4 + (long)iVar6 * 0x20;
          if (*(uint *)(param_1 + 0x83584 + (long)iVar6 * 4) <= uVar3) break;
          *(uint *)(param_1 + 0x81584 + lVar8) = *(uint *)(param_1 + 0x81584 + lVar8) & ~uVar5;
          iVar6 = FUN_0053eb80(&local_20,iVar6,8);
          if (iVar6 == -1) goto LAB_00354938;
        }
      }
LAB_00354938:
      param_2 = param_2 + 1;
      lVar8 = param_1 + 0x80af0 + (ulong)bVar4 * 0x20;
      *(undefined8 *)(lVar8 + 0xa94) = 0;
      *(undefined8 *)(lVar8 + 0xa9c) = 0;
      *(undefined8 *)(lVar8 + 0xaa4) = 0;
      *(undefined8 *)(lVar8 + 0xaac) = 0;
      *(undefined4 *)(lVar1 + 0x83584) = 0;
    } while (param_2 != pbVar2);
  }
  *(int *)(param_1 + 0x81560) = param_3 + *(int *)(param_1 + 0x81560);
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x81530));
  return iVar6;
}

