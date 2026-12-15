// 功能：功能未能确认；函数体调用了 FUN_006ce218、FUN_006d8bc4。
// rea decompile_all
// name: FUN_006d2dac
// address: 0x6d2dac
// body: available
// range: 0x6d2dac-0x6d3037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d2dac(undefined8 *param_1,long *param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  
  uVar4 = (int)param_2[1] - 9;
  if (*(char *)((long)param_2 + 0xc) == '\0') {
    iVar3 = (int)*param_2;
    if (iVar3 - 0x141U < 0x672) {
      lVar8 = FUN_006ce218();
      puVar11 = &DAT_01254948 + (ulong)*(ushort *)(lVar8 + 0x1c + (ulong)uVar4 * 2) * 2;
      uVar4 = (int)param_2[1] - 9;
      if (*(char *)((long)param_2 + 0xc) != '\0') {
        lVar8 = *param_2;
        goto LAB_006d2fb4;
      }
      iVar3 = (int)*param_2;
    }
    else {
      puVar11 = &DAT_01254948;
    }
    puVar10 = &DAT_01254948;
    if (iVar3 - 0x141U < 0x672) {
      lVar8 = FUN_006ce218();
      puVar10 = &DAT_01254948 +
                (long)(int)((uint)*(ushort *)(lVar8 + 0x1c + (ulong)uVar4 * 2) +
                           (uint)*(byte *)(lVar8 + 0x2a + (ulong)uVar4)) * 2;
    }
  }
  else {
    lVar8 = *param_2;
    puVar11 = &DAT_01254948 + (ulong)*(ushort *)(lVar8 + 4 + (ulong)uVar4 * 2) * 2;
LAB_006d2fb4:
    puVar10 = &DAT_01254948 +
              (long)(int)((uint)*(ushort *)(lVar8 + 4 + (ulong)uVar4 * 2) +
                         (uint)*(byte *)(lVar8 + 0x12 + (ulong)uVar4)) * 2;
  }
  do {
    while( true ) {
      if (puVar11 == puVar10) {
        return;
      }
      pcVar6 = (char *)FUN_006d8bc4(*puVar11);
      if (*pcVar6 == '\x03') break;
LAB_006d2e1c:
      puVar11 = puVar11 + 2;
    }
    bVar1 = pcVar6[3];
    bVar2 = *(byte *)(puVar11 + 1);
    uVar7 = FUN_006ce328(*param_1,bVar1 + 3);
    uVar4 = FUN_006d1f40(uVar7,bVar1 + 3);
    if ((uVar4 & 0xff) < 0x20) {
      uVar4 = *param_3 >> (ulong)(uVar4 & 0x1f);
    }
    else {
      uVar4 = param_3[1] >> (ulong)(uVar4 & 0x1f);
    }
    bVar1 = pcVar6[4];
    uVar7 = FUN_006ce328(*param_1,bVar1 + 3);
    uVar5 = FUN_006d1f40(uVar7,bVar1 + 3);
    if ((uVar5 & 0xff) < 0x20) {
      uVar5 = *param_3 >> (ulong)(uVar5 & 0x1f);
    }
    else {
      uVar5 = param_3[1] >> (ulong)(uVar5 & 0x1f);
    }
    uVar9 = 2;
    if ((uVar4 & 7) == (uVar5 & 7)) {
      uVar9 = 1;
    }
    if ((uVar4 & 7) < (uVar5 & 7)) {
      uVar9 = 0;
    }
    uVar5 = (int)(1L << ((ulong)(byte)pcVar6[1] & 0x3f)) - 1;
    uVar4 = (uint)bVar2;
    if (bVar2 < 0x20) {
      *param_3 = (uVar9 & uVar5) << (ulong)(uVar4 & 0x1f) |
                 *param_3 & (uVar5 << (ulong)(uVar4 & 0x1f) ^ 0xffffffff);
      *param_4 = *param_4 |
                 (int)(1L << ((ulong)(byte)pcVar6[1] & 0x3f)) + -1 << (ulong)(uVar4 & 0x1f);
      goto LAB_006d2e1c;
    }
    uVar4 = uVar4 & 0x1f;
    puVar11 = puVar11 + 2;
    param_3[1] = (uVar9 & uVar5) << (ulong)uVar4 | param_3[1] & (uVar5 << (ulong)uVar4 ^ 0xffffffff)
    ;
    param_4[1] = param_4[1] | (int)(1L << ((ulong)(byte)pcVar6[1] & 0x3f)) + -1 << (ulong)uVar4;
  } while( true );
}

