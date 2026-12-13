// 功能：功能未能确认；函数体调用了 FUN_002eb080。
// rea decompile_all
// name: FUN_002ec360
// address: 0x2ec360
// body: available
// range: 0x2ec360-0x2ec647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ec360(uint param_1,int param_2,int param_3,char param_4,long param_5,long param_6)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  long lVar7;
  byte bVar8;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  char local_190 [400];
  
  iVar14 = 0x1284;
  if (param_4 == '\0') {
    iVar14 = 0;
  }
  uVar6 = param_2 - (uint)(param_3 == 1);
  iVar14 = param_3 * 2 + (param_1 - 1) * 4 + param_2 * 0x80 + -0x80 + iVar14;
  uVar17 = (ulong)(iVar14 + 0x240);
  uVar4 = (uint)(byte)(&DAT_01095580)[uVar6];
  if ((uint)(byte)(&DAT_01095580)[param_1] < (uint)(byte)(&DAT_01095580)[uVar6]) {
    uVar4 = (uint)(byte)(&DAT_01095580)[param_1];
  }
  uVar10 = (uint)(byte)(&DAT_010955b0)[uVar6];
  if ((uint)(byte)(&DAT_010955b0)[uVar6] < (uint)(byte)(&DAT_010955b0)[param_1]) {
    uVar10 = (uint)(byte)(&DAT_010955b0)[param_1];
  }
  if (uVar6 == 0) {
    uVar16 = 0;
    cVar12 = -0x80;
  }
  else {
    local_190[0] = -0x80;
    uVar16 = 3;
    local_190[1] = 0x81;
    cVar12 = -0x7f;
    local_190[2] = 0;
  }
  if (uVar10 < uVar4) {
    cVar13 = '\0';
    if (param_3 == 0) goto LAB_002ec534;
LAB_002ec608:
    uVar15 = uVar16 + 2;
    uVar2 = uVar16 + 1;
    cVar11 = cVar12 + '\x01';
    local_190[uVar16] = cVar13;
    uVar16 = uVar16 + 3;
    local_190[uVar2] = cVar12;
    local_190[uVar15] = cVar11;
    cVar12 = cVar11;
    if (uVar10 < uVar4) goto LAB_002ec534;
  }
  else {
    cVar13 = '\0';
    uVar15 = uVar4;
    cVar11 = cVar12;
    do {
      uVar2 = uVar16 + 2;
      uVar3 = uVar16 + 1;
      bVar8 = (&DAT_010954d0)[(int)uVar15];
      uVar15 = uVar15 + 1;
      if (bVar8 < param_1) {
        local_190[uVar16] = cVar13;
        uVar16 = uVar16 + 3;
        local_190[uVar3] = cVar11;
        local_190[uVar2] = cVar13 + '\x01';
        cVar13 = cVar13 + '\x01';
      }
      uVar2 = uVar16 + 2;
      if (bVar8 < uVar6) {
        local_190[uVar16] = cVar11;
        local_190[uVar16 + 1] = cVar11 + '\x01';
        uVar16 = uVar16 + 3;
        local_190[uVar2] = cVar13;
        cVar11 = cVar11 + '\x01';
      }
    } while (uVar15 != uVar10 + 1);
    cVar12 = cVar11;
    if (param_3 != 0) goto LAB_002ec608;
  }
  do {
    uVar15 = uVar16 + 2;
    bVar8 = (&DAT_010954d0)[(int)uVar10];
    uVar10 = uVar10 - 1;
    if (bVar8 < uVar6) {
      local_190[uVar16] = cVar11;
      local_190[uVar16 + 1] = cVar11 + '\x01';
      uVar16 = uVar16 + 3;
      local_190[uVar15] = cVar13;
      cVar11 = cVar11 + '\x01';
    }
    uVar15 = uVar16 + 2;
    uVar2 = uVar16 + 1;
    if (bVar8 < param_1) {
      local_190[uVar16] = cVar13;
      uVar16 = uVar16 + 3;
      local_190[uVar2] = cVar11;
      local_190[uVar15] = cVar13 + '\x01';
      cVar13 = cVar13 + '\x01';
    }
    cVar12 = cVar11;
  } while (uVar10 != uVar4 - 1);
LAB_002ec534:
  if (uVar6 != 0) {
    uVar4 = uVar16 + 2;
    uVar1 = (ulong)uVar16;
    uVar6 = uVar16 + 1;
    uVar16 = uVar16 + 3;
    local_190[uVar1] = cVar12;
    local_190[uVar6] = cVar12 + '\x01';
    local_190[uVar4] = cVar13;
  }
  if ((param_4 == '\0') && (pcVar9 = local_190, uVar16 != 0)) {
    do {
      cVar12 = pcVar9[1];
      pcVar5 = pcVar9 + 3;
      pcVar9[1] = pcVar9[2];
      pcVar9[2] = cVar12;
      pcVar9 = pcVar5;
    } while ((uint)((int)pcVar5 - (int)local_190) < uVar16);
  }
  lVar7 = (uVar17 & 0xffffff) * 0x100;
  bVar8 = FUN_002eb080(param_6 + lVar7 + 4,local_190,uVar16);
  *(uint *)(param_6 + lVar7) = bVar8 - 1;
  *(byte *)(param_5 + uVar17) = bVar8 - 1;
  *(char *)(param_5 + (ulong)(iVar14 + 0x2748)) = (char)((ulong)uVar16 / 3);
  return;
}

