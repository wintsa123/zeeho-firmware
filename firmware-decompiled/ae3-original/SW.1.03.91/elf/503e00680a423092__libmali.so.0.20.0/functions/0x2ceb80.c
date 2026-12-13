// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002ceb80
// address: 0x2ceb80
// body: available
// range: 0x2ceb80-0x2cedeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ceb80(int param_1,int param_2,char param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined *puVar13;
  ulong uVar14;
  
  if (param_3 == '\0') {
    if (param_1 == 0) {
      if (DAT_013bd481 != '\0') goto LAB_002cebbc;
      iVar9 = 1;
      lVar12 = 1;
    }
    else {
      iVar9 = param_1 + -1;
      lVar12 = (long)iVar9;
      if ((&DAT_013bd480)[lVar12] != '\0') goto LAB_002cecac;
    }
    lVar11 = 0;
    puVar13 = (&PTR_DAT_01349330)[iVar9];
    do {
      uVar8 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(puVar13 + lVar11 * 4));
      lVar6 = lVar11 * 2;
      lVar11 = lVar11 + 1;
      *(undefined2 *)(&DAT_013bd490 + lVar6 + (long)iVar9 * 0x12) = uVar8;
    } while (lVar11 != 9);
    (&DAT_013bd480)[lVar12] = 1;
    if (param_1 != 0) {
LAB_002cecac:
      uVar10 = param_2 * 4;
      iVar9 = *(int *)(&DAT_01095090 + (ulong)(uVar10 + 3) * 4);
      iVar4 = *(int *)(&DAT_01095090 + (ulong)(uVar10 + 1) * 4);
      iVar5 = *(int *)(&DAT_01095090 + (ulong)(uVar10 + 2) * 4);
      lVar12 = (ulong)(param_1 - 1) * 9;
      *param_4 = *(undefined2 *)
                  (&DAT_013bd490 + (lVar12 + *(int *)(&DAT_01095090 + (ulong)uVar10 * 4)) * 2);
      param_4[1] = *(undefined2 *)(&DAT_013bd490 + (lVar12 + iVar4) * 2);
      param_4[2] = *(undefined2 *)(&DAT_013bd490 + (lVar12 + iVar5) * 2);
      param_4[3] = *(undefined2 *)(&DAT_013bd490 + (lVar12 + iVar9) * 2);
      return;
    }
  }
  else if (param_1 != 0) {
    uVar14 = (ulong)(param_1 - 1);
    if ((&DAT_013bd500)[uVar14] == '\0') {
      lVar12 = 0;
      puVar13 = (&PTR_DAT_01349360)[uVar14];
      do {
        uVar8 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(puVar13 + lVar12 * 4));
        lVar11 = lVar12 * 2;
        lVar12 = lVar12 + 1;
        *(undefined2 *)(&DAT_013bd510 + lVar11 + uVar14 * 0x10) = uVar8;
      } while (lVar12 != 8);
      (&DAT_013bd500)[uVar14] = 1;
    }
    lVar12 = uVar14 * 8;
    uVar10 = param_2 * 4;
    *param_4 = *(undefined2 *)(&DAT_013bd510 + (lVar12 + (ulong)uVar10) * 2);
    param_4[1] = *(undefined2 *)(&DAT_013bd510 + (lVar12 + (ulong)(uVar10 + 1)) * 2);
    param_4[2] = *(undefined2 *)(&DAT_013bd510 + (lVar12 + (ulong)(uVar10 + 2)) * 2);
    param_4[3] = *(undefined2 *)(&DAT_013bd510 + (lVar12 + (ulong)(uVar10 + 3)) * 2);
    return;
  }
LAB_002cebbc:
  uVar7 = DAT_013bd4a4;
  uVar3 = DAT_013bd4a2;
  uVar8 = DAT_013bd4a2;
  if (param_2 != 0) {
    uVar8 = DAT_013bd4a4;
  }
  uVar1 = DAT_013bd4a2;
  if (param_2 != 1) {
    uVar1 = DAT_013bd4a4;
  }
  uVar2 = DAT_013bd4a2;
  if (param_2 != 2) {
    uVar2 = DAT_013bd4a4;
  }
  *param_4 = uVar8;
  if (param_2 != 3) {
    uVar3 = uVar7;
  }
  param_4[1] = uVar1;
  param_4[2] = uVar2;
  param_4[3] = uVar3;
  return;
}

