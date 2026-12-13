// 功能：功能未能确认；函数体调用了 FUN_006ce218、FUN_006d3464。
// rea decompile_all
// name: FUN_006d34f0
// address: 0x6d34f0
// body: available
// range: 0x6d34f0-0x6d37f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d34f0(long *param_1,uint *param_2,undefined8 *param_3,uint *param_4,undefined1 *param_5,
                 char *param_6)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 *puVar10;
  long lVar11;
  uint uVar12;
  undefined2 *puVar13;
  uint uVar14;
  int local_2c;
  short local_8 [4];
  
  *param_5 = 1;
  uVar2 = param_2[1];
  *param_3 = 0;
  uVar14 = (int)param_1[1] - 9;
  if (*(char *)((long)param_1 + 0xc) == '\0') {
    if ((int)*param_1 - 0x141U < 0x672) {
      lVar11 = FUN_006ce218();
      puVar13 = &DAT_01254948 + (ulong)*(ushort *)(lVar11 + 0x1c + (ulong)uVar14 * 2) * 2;
    }
    else {
      puVar13 = &DAT_01254948;
    }
  }
  else {
    puVar13 = &DAT_01254948 + (ulong)*(ushort *)(*param_1 + 4 + (ulong)uVar14 * 2) * 2;
  }
  local_2c = 0;
  puVar7 = (undefined2 *)FUN_006d3464(param_1);
  if (puVar7 != puVar13) {
    do {
      pcVar8 = (char *)FUN_006d8bc4(*puVar13);
      cVar3 = *pcVar8;
      if (*param_6 == cVar3) {
        pcVar9 = param_6;
LAB_006d35cc:
        if ((pcVar9 != param_6 + 3) &&
           ((bVar4 = *(byte *)(puVar13 + 1), (byte)(cVar3 - 1U) < 2 || (cVar3 == '\x04')))) {
          local_8[0] = *(short *)(pcVar8 + 6);
          sVar1 = local_8[0] + (ushort)(byte)pcVar8[5];
          uVar14 = (uint)bVar4;
          for (; local_8[0] != sVar1; local_8[0] = local_8[0] + 1) {
            puVar10 = (undefined2 *)FUN_006d8930(local_8);
            uVar6 = FUN_006d8530(*puVar10);
            if ((uVar2 & uVar6 & 0xffff) == uVar6 >> 0x10) {
              if (local_8[0] != sVar1) {
                puVar10 = (undefined2 *)FUN_006d8930(local_8);
                lVar11 = FUN_006d8958(pcVar8,*puVar10);
                bVar5 = lVar11 != 0 && cVar3 == '\x02';
                goto LAB_006d3680;
              }
              break;
            }
          }
          if (cVar3 == '\x01') {
            bVar5 = false;
            *param_5 = 0;
            lVar11 = 0;
LAB_006d3680:
            uVar12 = (int)(1L << ((ulong)(byte)pcVar8[1] & 0x3f)) - 1;
            uVar6 = (uint)lVar11 & uVar12;
            if (0x1f < bVar4) goto LAB_006d369c;
          }
          else {
            bVar5 = false;
            uVar12 = (int)(1L << ((ulong)(byte)pcVar8[1] & 0x3f)) - 1;
            uVar6 = 0;
            if (0x1f < uVar14) {
LAB_006d369c:
              uVar14 = uVar14 & 0x1f;
              param_2[1] = uVar6 << (ulong)uVar14 |
                           param_2[1] & (uVar12 << (ulong)uVar14 ^ 0xffffffff);
              if (bVar5) {
                *param_3 = pcVar8;
                local_2c = local_2c + 1;
                param_4[1] = param_4[1] |
                             (int)(1L << ((ulong)(byte)pcVar8[1] & 0x3f)) + -1 << (ulong)uVar14;
              }
              goto LAB_006d35a0;
            }
          }
          *param_2 = uVar6 << (ulong)(uVar14 & 0x1f) |
                     *param_2 & (uVar12 << (ulong)(uVar14 & 0x1f) ^ 0xffffffff);
          if (bVar5) {
            *param_3 = pcVar8;
            local_2c = local_2c + 1;
            *param_4 = *param_4 |
                       (int)(1L << ((ulong)(byte)pcVar8[1] & 0x3f)) + -1 << (ulong)(uVar14 & 0x1f);
          }
        }
      }
      else {
        pcVar9 = param_6 + 1;
        if ((param_6[1] == cVar3) || (pcVar9 = param_6 + 2, param_6[2] == cVar3)) goto LAB_006d35cc;
      }
LAB_006d35a0:
      puVar13 = puVar13 + 2;
    } while (puVar7 != puVar13);
    if (local_2c == 1) {
      return;
    }
  }
  *param_3 = 0;
  return;
}

