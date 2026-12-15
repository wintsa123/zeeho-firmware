// 功能：功能未能确认；可见将 0xff 写入 lVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0039a140
// address: 0x39a140
// body: available
// range: 0x39a140-0x39a3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039a140(long param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  
  pbVar11 = &DAT_011a4bd0;
  do {
    pbVar2 = pbVar11 + 0x10;
    bVar8 = pbVar11[1];
    bVar9 = pbVar11[2];
    lVar3 = param_1 + (ulong)*pbVar11 * 4;
    uVar6 = param_2[2];
    *(undefined1 *)(param_1 + (ulong)*pbVar11 * 4) = *param_2;
    lVar4 = param_1 + (ulong)bVar8 * 4;
    uVar7 = param_2[1];
    *(undefined1 *)(lVar3 + 2) = uVar6;
    lVar5 = param_1 + (ulong)bVar9 * 4;
    *(undefined1 *)(lVar3 + 1) = uVar7;
    *(undefined1 *)(lVar3 + 3) = 0xff;
    bVar10 = pbVar11[3];
    *(undefined1 *)(param_1 + (ulong)bVar8 * 4) = param_2[4];
    lVar3 = param_1 + (ulong)bVar10 * 4;
    uVar6 = param_2[5];
    *(undefined1 *)(lVar4 + 2) = param_2[6];
    *(undefined1 *)(lVar4 + 1) = uVar6;
    *(undefined1 *)(lVar4 + 3) = 0xff;
    *(undefined1 *)(param_1 + (ulong)bVar9 * 4) = param_2[8];
    uVar6 = param_2[10];
    *(undefined1 *)(lVar5 + 1) = param_2[9];
    *(undefined1 *)(lVar5 + 2) = uVar6;
    *(undefined1 *)(lVar5 + 3) = 0xff;
    bVar8 = pbVar11[4];
    *(undefined1 *)(param_1 + (ulong)bVar10 * 4) = param_2[0xc];
    lVar4 = param_1 + (ulong)bVar8 * 4;
    uVar6 = param_2[0xe];
    *(undefined1 *)(lVar3 + 1) = param_2[0xd];
    *(undefined1 *)(lVar3 + 2) = uVar6;
    *(undefined1 *)(lVar3 + 3) = 0xff;
    bVar9 = pbVar11[5];
    bVar10 = pbVar11[6];
    *(undefined1 *)(param_1 + (ulong)bVar8 * 4) = param_2[0x10];
    lVar3 = param_1 + (ulong)bVar9 * 4;
    uVar6 = param_2[0x12];
    *(undefined1 *)(lVar4 + 1) = param_2[0x11];
    *(undefined1 *)(lVar4 + 2) = uVar6;
    *(undefined1 *)(lVar4 + 3) = 0xff;
    bVar8 = pbVar11[7];
    *(undefined1 *)(param_1 + (ulong)bVar9 * 4) = param_2[0x14];
    lVar4 = param_1 + (ulong)bVar10 * 4;
    uVar6 = param_2[0x16];
    *(undefined1 *)(lVar3 + 1) = param_2[0x15];
    *(undefined1 *)(lVar3 + 2) = uVar6;
    *(undefined1 *)(lVar3 + 3) = 0xff;
    bVar9 = pbVar11[8];
    *(undefined1 *)(param_1 + (ulong)bVar10 * 4) = param_2[0x18];
    lVar3 = param_1 + (ulong)bVar8 * 4;
    uVar6 = param_2[0x1a];
    *(undefined1 *)(lVar4 + 1) = param_2[0x19];
    *(undefined1 *)(lVar4 + 2) = uVar6;
    *(undefined1 *)(lVar4 + 3) = 0xff;
    *(undefined1 *)(param_1 + (ulong)bVar8 * 4) = param_2[0x1c];
    uVar6 = param_2[0x1e];
    uVar7 = param_2[0x20];
    *(undefined1 *)(lVar3 + 1) = param_2[0x1d];
    lVar4 = param_1 + (ulong)bVar9 * 4;
    *(undefined1 *)(lVar3 + 2) = uVar6;
    *(undefined1 *)(lVar3 + 3) = 0xff;
    *(undefined1 *)(param_1 + (ulong)bVar9 * 4) = uVar7;
    bVar8 = pbVar11[9];
    bVar9 = pbVar11[10];
    uVar6 = param_2[0x22];
    *(undefined1 *)(lVar4 + 1) = param_2[0x21];
    *(undefined1 *)(lVar4 + 2) = uVar6;
    *(undefined1 *)(lVar4 + 3) = 0xff;
    lVar3 = param_1 + (ulong)bVar8 * 4;
    bVar10 = pbVar11[0xb];
    *(undefined1 *)(param_1 + (ulong)bVar8 * 4) = param_2[0x24];
    lVar4 = param_1 + (ulong)bVar9 * 4;
    uVar6 = param_2[0x26];
    *(undefined1 *)(lVar3 + 1) = param_2[0x25];
    *(undefined1 *)(lVar3 + 2) = uVar6;
    *(undefined1 *)(lVar3 + 3) = 0xff;
    bVar8 = pbVar11[0xc];
    *(undefined1 *)(param_1 + (ulong)bVar9 * 4) = param_2[0x28];
    lVar3 = param_1 + (ulong)bVar10 * 4;
    uVar6 = param_2[0x2a];
    *(undefined1 *)(lVar4 + 1) = param_2[0x29];
    *(undefined1 *)(lVar4 + 2) = uVar6;
    *(undefined1 *)(lVar4 + 3) = 0xff;
    *(undefined1 *)(param_1 + (ulong)bVar10 * 4) = param_2[0x2c];
    lVar4 = param_1 + (ulong)bVar8 * 4;
    uVar6 = param_2[0x2e];
    uVar7 = param_2[0x30];
    *(undefined1 *)(lVar3 + 1) = param_2[0x2d];
    *(undefined1 *)(lVar3 + 2) = uVar6;
    *(undefined1 *)(lVar3 + 3) = 0xff;
    uVar6 = param_2[0x31];
    *(undefined1 *)(param_1 + (ulong)bVar8 * 4) = uVar7;
    *(undefined1 *)(lVar4 + 1) = uVar6;
    bVar8 = pbVar11[0xd];
    bVar9 = pbVar11[0xe];
    lVar3 = param_1 + (ulong)bVar8 * 4;
    *(undefined1 *)(lVar4 + 2) = param_2[0x32];
    *(undefined1 *)(lVar4 + 3) = 0xff;
    bVar10 = pbVar11[0xf];
    *(undefined1 *)(param_1 + (ulong)bVar8 * 4) = param_2[0x34];
    lVar4 = param_1 + (ulong)bVar9 * 4;
    uVar6 = param_2[0x36];
    lVar5 = param_1 + (ulong)bVar10 * 4;
    *(undefined1 *)(lVar3 + 1) = param_2[0x35];
    *(undefined1 *)(lVar3 + 2) = uVar6;
    *(undefined1 *)(lVar3 + 3) = 0xff;
    *(undefined1 *)(param_1 + (ulong)bVar9 * 4) = param_2[0x38];
    uVar6 = param_2[0x3a];
    *(undefined1 *)(lVar4 + 1) = param_2[0x39];
    *(undefined1 *)(lVar4 + 2) = uVar6;
    *(undefined1 *)(lVar4 + 3) = 0xff;
    *(undefined1 *)(param_1 + (ulong)bVar10 * 4) = param_2[0x3c];
    puVar1 = param_2 + 0x3d;
    uVar6 = param_2[0x3e];
    param_2 = param_2 + param_3;
    *(undefined1 *)(lVar5 + 1) = *puVar1;
    *(undefined1 *)(lVar5 + 2) = uVar6;
    *(undefined1 *)(lVar5 + 3) = 0xff;
    pbVar11 = pbVar2;
  } while (pbVar2 != &DAT_011a4cd0);
  return;
}

