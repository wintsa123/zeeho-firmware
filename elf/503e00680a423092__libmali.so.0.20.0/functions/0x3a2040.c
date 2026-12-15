// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_003a2040
// address: 0x3a2040
// body: available
// range: 0x3a2040-0x3a22d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a2040(long *param_1,long *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong *puVar18;
  undefined8 uVar19;
  int iVar20;
  ulong uVar21;
  undefined1 auStack_30 [16];
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_10;
  int local_c;
  int local_8;
  
  puVar18 = (ulong *)(param_2 + 3);
  uVar21 = *puVar18;
  uVar19 = 3;
  uVar12 = FUN_00395c60(puVar18,0);
  uVar13 = FUN_00395d80(puVar18,0,auStack_30);
  if ((7 < uVar12) && ((uVar12 & 7) == 0)) {
    bVar11 = (byte)uVar13;
    uVar10 = (uint)((ulong)uVar13 >> 8);
    iVar5 = 1 << (ulong)(bVar11 & 0x1f);
    iVar6 = 1 << (ulong)(uVar10 & 0x1f);
    local_20 = iVar5 - 1U & *param_3;
    local_1c = iVar6 - 1U & param_3[1];
    local_18 = 0;
    FUN_00390500(&local_20,param_3 + 3,&local_10);
    uVar7 = *param_3 >> (ulong)(bVar11 & 0x1f);
    uVar8 = local_10 - 1U >> (ulong)(bVar11 & 0x1f);
    uVar4 = param_3[2];
    if ((uVar7 == 0 && uVar8 == 0) || ((*(uint *)(param_2 + 1) & 7) == 0)) {
      uVar9 = param_3[1] >> (ulong)(uVar10 & 0x1f);
      uVar10 = local_c - 1U >> (ulong)(uVar10 & 0x1f);
      if ((uVar9 == 0 && uVar10 == 0) || (uVar19 = 3, (*(uint *)((long)param_2 + 0xc) & 7) == 0)) {
        param_1[0xe] = (ulong)(uVar12 >> 3);
        iVar1 = (iVar5 - 1U & local_10 - 1U) + 1;
        iVar20 = (int)param_2[1];
        iVar2 = (iVar6 - 1U & local_c - 1U) + 1;
        iVar3 = iVar20 + 7;
        if (-1 < iVar20) {
          iVar3 = iVar20;
        }
        uVar21 = uVar21 >> 0x17 & 0xf;
        lVar14 = (long)(iVar3 >> 3);
        param_1[0xf] = lVar14;
        iVar20 = *(int *)((long)param_2 + 0xc);
        iVar3 = iVar20 + 7;
        if (-1 < iVar20) {
          iVar3 = iVar20;
        }
        iVar20 = (int)uVar21;
        lVar15 = (long)(iVar3 >> 3);
        param_1[0x10] = lVar15;
        lVar17 = (long)(int)param_2[2];
        param_1[0x11] = lVar17;
        lVar16 = *param_2;
        param_1[5] = lVar14 * (ulong)uVar8;
        lVar16 = lVar16 + lVar14 * (ulong)uVar7 + lVar15 * (ulong)uVar9 + lVar17 * (ulong)uVar4;
        *param_1 = lVar16;
        lVar14 = lVar16 + lVar14 * (ulong)uVar8;
        param_1[1] = lVar14;
        param_1[2] = lVar16;
        lVar14 = lVar14 + lVar15 * (ulong)uVar10;
        param_1[3] = lVar14;
        param_1[4] = lVar14 + lVar17 * (ulong)(local_8 - 1);
        if (iVar20 == 1) {
          iVar3 = iVar5;
          if (uVar8 == 0) {
            iVar3 = iVar1;
          }
          *(int *)((long)param_1 + 0x44) = iVar6;
          *(char *)(param_1 + 0xd) = (char)uVar21;
          if (uVar10 == 0) {
            iVar6 = iVar2;
          }
          *(int *)(param_1 + 8) = iVar5;
          *(undefined4 *)(param_1 + 9) = 1;
          param_1[6] = lVar16;
          *(uint *)((long)param_1 + 0x4c) = local_20;
          *(uint *)(param_1 + 7) = local_20;
          *(uint *)(param_1 + 0xb) = local_1c;
          *(uint *)((long)param_1 + 0x3c) = local_1c;
          *(int *)((long)param_1 + 0x54) = iVar1;
          *(int *)(param_1 + 0xc) = iVar2;
          *(int *)(param_1 + 10) = iVar3;
          *(int *)((long)param_1 + 0x5c) = iVar6;
          if (lVar16 == 0) {
            uVar19 = 0;
          }
          else {
            uVar19 = 0;
            *param_1 = lVar16 + (ulong)(uVar12 >> 3) *
                                (ulong)(byte)(&DAT_011a4da0)[local_20 + local_1c * 0x10];
          }
        }
        else {
          uVar19 = 3;
          if (iVar20 == 2) {
            *(undefined1 *)(param_1 + 0xd) = 0;
            uVar19 = 0;
          }
        }
      }
    }
  }
  return uVar19;
}

