// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0039ad40
// address: 0x39ad40
// body: available
// range: 0x39ad40-0x39afe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ad40(undefined1 *param_1,long param_2,long param_3)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte *pbVar21;
  
  pbVar21 = &DAT_011a4bd0;
  do {
    pbVar1 = pbVar21 + 0x10;
    bVar16 = pbVar21[2];
    bVar17 = pbVar21[3];
    lVar2 = param_2 + (ulong)*pbVar21 * 4;
    bVar18 = pbVar21[4];
    lVar3 = param_2 + (ulong)pbVar21[1] * 4;
    lVar4 = param_2 + (ulong)bVar16 * 4;
    lVar5 = param_2 + (ulong)bVar17 * 4;
    uVar13 = *(undefined1 *)(param_2 + (ulong)pbVar21[1] * 4);
    uVar6 = *(undefined1 *)(lVar2 + 1);
    uVar7 = *(undefined1 *)(lVar3 + 1);
    uVar8 = *(undefined1 *)(lVar3 + 2);
    *param_1 = *(undefined1 *)(param_2 + (ulong)*pbVar21 * 4);
    uVar9 = *(undefined1 *)(lVar4 + 1);
    uVar10 = *(undefined1 *)(lVar4 + 2);
    param_1[1] = uVar6;
    uVar6 = *(undefined1 *)(lVar2 + 2);
    uVar14 = *(undefined1 *)(param_2 + (ulong)bVar17 * 4);
    uVar15 = *(undefined1 *)(param_2 + (ulong)bVar16 * 4);
    uVar11 = *(undefined1 *)(lVar5 + 2);
    uVar12 = *(undefined1 *)(lVar5 + 1);
    param_1[5] = uVar7;
    param_1[6] = uVar8;
    param_1[8] = uVar15;
    param_1[9] = uVar9;
    param_1[10] = uVar10;
    param_1[0xc] = uVar14;
    param_1[0xd] = uVar12;
    param_1[0xe] = uVar11;
    param_1[3] = 0xff;
    param_1[7] = 0xff;
    param_1[0xb] = 0xff;
    param_1[0xf] = 0xff;
    param_1[2] = uVar6;
    param_1[4] = uVar13;
    lVar2 = param_2 + (ulong)bVar18 * 4;
    bVar16 = pbVar21[5];
    bVar17 = pbVar21[6];
    bVar19 = pbVar21[7];
    bVar20 = pbVar21[8];
    param_1[0x10] = *(undefined1 *)(param_2 + (ulong)bVar18 * 4);
    uVar6 = *(undefined1 *)(lVar2 + 2);
    lVar3 = param_2 + (ulong)bVar19 * 4;
    uVar13 = *(undefined1 *)(param_2 + (ulong)bVar16 * 4);
    param_1[0x11] = *(undefined1 *)(lVar2 + 1);
    lVar2 = param_2 + (ulong)bVar16 * 4;
    lVar4 = param_2 + (ulong)bVar17 * 4;
    uVar14 = *(undefined1 *)(param_2 + (ulong)bVar17 * 4);
    uVar15 = *(undefined1 *)(param_2 + (ulong)bVar19 * 4);
    uVar7 = *(undefined1 *)(lVar2 + 1);
    uVar8 = *(undefined1 *)(lVar2 + 2);
    uVar9 = *(undefined1 *)(lVar3 + 1);
    uVar10 = *(undefined1 *)(lVar4 + 1);
    uVar11 = *(undefined1 *)(lVar3 + 2);
    uVar12 = *(undefined1 *)(lVar4 + 2);
    param_1[0x12] = uVar6;
    param_1[0x14] = uVar13;
    param_1[0x15] = uVar7;
    param_1[0x16] = uVar8;
    param_1[0x18] = uVar14;
    param_1[0x19] = uVar10;
    param_1[0x1a] = uVar12;
    param_1[0x1c] = uVar15;
    param_1[0x1d] = uVar9;
    param_1[0x1e] = uVar11;
    param_1[0x13] = 0xff;
    uVar6 = *(undefined1 *)(param_2 + (ulong)bVar20 * 4);
    lVar2 = param_2 + (ulong)bVar20 * 4;
    param_1[0x17] = 0xff;
    param_1[0x1b] = 0xff;
    param_1[0x1f] = 0xff;
    param_1[0x20] = uVar6;
    bVar16 = pbVar21[9];
    bVar17 = pbVar21[10];
    bVar18 = pbVar21[0xb];
    bVar19 = pbVar21[0xc];
    uVar6 = *(undefined1 *)(lVar2 + 2);
    param_1[0x21] = *(undefined1 *)(lVar2 + 1);
    lVar2 = param_2 + (ulong)bVar18 * 4;
    lVar3 = param_2 + (ulong)bVar16 * 4;
    param_1[0x22] = uVar6;
    lVar4 = param_2 + (ulong)bVar17 * 4;
    uVar12 = *(undefined1 *)(param_2 + (ulong)bVar16 * 4);
    lVar5 = param_2 + (ulong)bVar19 * 4;
    uVar6 = *(undefined1 *)(lVar3 + 1);
    uVar13 = *(undefined1 *)(param_2 + (ulong)bVar18 * 4);
    uVar7 = *(undefined1 *)(lVar3 + 2);
    uVar8 = *(undefined1 *)(lVar2 + 1);
    uVar9 = *(undefined1 *)(lVar4 + 1);
    uVar10 = *(undefined1 *)(lVar2 + 2);
    uVar11 = *(undefined1 *)(lVar4 + 2);
    uVar14 = *(undefined1 *)(param_2 + (ulong)bVar19 * 4);
    param_1[0x28] = *(undefined1 *)(param_2 + (ulong)bVar17 * 4);
    param_1[0x29] = uVar9;
    param_1[0x2a] = uVar11;
    param_1[0x2c] = uVar13;
    param_1[0x2d] = uVar8;
    param_1[0x2e] = uVar10;
    param_1[0x30] = uVar14;
    param_1[0x23] = 0xff;
    uVar8 = *(undefined1 *)(lVar5 + 1);
    param_1[0x24] = uVar12;
    param_1[0x25] = uVar6;
    param_1[0x26] = uVar7;
    param_1[0x27] = 0xff;
    param_1[0x2b] = 0xff;
    param_1[0x2f] = 0xff;
    param_1[0x31] = uVar8;
    bVar16 = pbVar21[0xd];
    bVar17 = pbVar21[0xe];
    param_1[0x32] = *(undefined1 *)(lVar5 + 2);
    bVar18 = pbVar21[0xf];
    lVar2 = param_2 + (ulong)bVar16 * 4;
    uVar6 = *(undefined1 *)(param_2 + (ulong)bVar16 * 4);
    lVar3 = param_2 + (ulong)bVar17 * 4;
    param_1[0x38] = *(undefined1 *)(param_2 + (ulong)bVar17 * 4);
    lVar4 = param_2 + (ulong)bVar18 * 4;
    param_1[0x34] = uVar6;
    uVar6 = *(undefined1 *)(lVar2 + 1);
    uVar7 = *(undefined1 *)(lVar2 + 2);
    uVar8 = *(undefined1 *)(lVar3 + 1);
    uVar9 = *(undefined1 *)(lVar3 + 2);
    uVar12 = *(undefined1 *)(param_2 + (ulong)bVar18 * 4);
    uVar10 = *(undefined1 *)(lVar4 + 1);
    uVar11 = *(undefined1 *)(lVar4 + 2);
    param_1[0x33] = 0xff;
    param_1[0x37] = 0xff;
    param_1[0x3b] = 0xff;
    param_1[0x3f] = 0xff;
    param_1[0x35] = uVar6;
    param_1[0x36] = uVar7;
    param_1[0x39] = uVar8;
    param_1[0x3a] = uVar9;
    param_1[0x3c] = uVar12;
    param_1[0x3d] = uVar10;
    param_1[0x3e] = uVar11;
    param_1 = param_1 + param_3;
    pbVar21 = pbVar1;
  } while (pbVar1 != &DAT_011a4cd0);
  return;
}

