// 功能：功能未能确认；函数体调用了 FUN_006ce218、FUN_006d8bc4。
// rea decompile_all
// name: FUN_006d2bbc
// address: 0x6d2bbc
// body: available
// range: 0x6d2bbc-0x6d2dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d2bbc(long *param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  
  uVar6 = (int)param_1[1] - 9;
  if (*(char *)((long)param_1 + 0xc) == '\0') {
    iVar3 = (int)*param_1;
    if (iVar3 - 0x141U < 0x672) {
      lVar5 = FUN_006ce218();
      uVar1 = (ulong)uVar6;
      uVar6 = (int)param_1[1] - 9;
      puVar8 = &DAT_01254948 + (ulong)*(ushort *)(lVar5 + 0x1c + uVar1 * 2) * 2;
      if (*(char *)((long)param_1 + 0xc) != '\0') {
        lVar5 = *param_1;
        goto LAB_006d2d30;
      }
      iVar3 = (int)*param_1;
    }
    else {
      puVar8 = &DAT_01254948;
    }
    puVar7 = &DAT_01254948;
    if (iVar3 - 0x141U < 0x672) {
      lVar5 = FUN_006ce218();
      puVar7 = &DAT_01254948 +
               (long)(int)((uint)*(ushort *)(lVar5 + 0x1c + (ulong)uVar6 * 2) +
                          (uint)*(byte *)(lVar5 + 0x2a + (ulong)uVar6)) * 2;
    }
  }
  else {
    lVar5 = *param_1;
    puVar8 = &DAT_01254948 + (ulong)*(ushort *)(lVar5 + 4 + (ulong)uVar6 * 2) * 2;
LAB_006d2d30:
    puVar7 = &DAT_01254948 +
             (long)(int)((uint)*(ushort *)(lVar5 + 4 + (ulong)uVar6 * 2) +
                        (uint)*(byte *)(lVar5 + 0x12 + (ulong)uVar6)) * 2;
  }
  for (; puVar8 != puVar7; puVar8 = puVar8 + 2) {
    pcVar4 = (char *)FUN_006d8bc4(*puVar8);
    if (*pcVar4 == '\x05') {
      uVar9 = (uint)*(byte *)(puVar8 + 1);
      uVar6 = uVar9 & 0x1f;
      iVar3 = (int)(1L << ((ulong)(byte)pcVar4[1] & 0x3f)) + -1;
      if (*(byte *)(puVar8 + 1) < 0x20) {
        *param_3 = *param_3 | iVar3 << (ulong)(uVar9 & 0x1f);
        cVar2 = FUN_006d8a34(pcVar4,param_4);
        if (cVar2 != '\0') {
          uVar6 = (int)(1L << ((ulong)(byte)pcVar4[1] & 0x3f)) - 1;
          *param_2 = *param_2 & (uVar6 << (ulong)(uVar9 & 0x1f) ^ 0xffffffff) |
                     (uVar6 & 1) << (ulong)(uVar9 & 0x1f);
        }
      }
      else {
        param_3[1] = param_3[1] | iVar3 << (ulong)uVar6;
        cVar2 = FUN_006d8a34(pcVar4,param_4);
        if (cVar2 != '\0') {
          uVar9 = (int)(1L << ((ulong)(byte)pcVar4[1] & 0x3f)) - 1;
          param_2[1] = param_2[1] & (uVar9 << (ulong)uVar6 ^ 0xffffffff) |
                       (uVar9 & 1) << (ulong)uVar6;
        }
      }
    }
  }
  return;
}

