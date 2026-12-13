// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006d7edc
// address: 0x6d7edc
// body: available
// range: 0x6d7edc-0x6d812b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006d7edc(long *param_1,byte *param_2,long *param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  byte *pbVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  ushort local_2;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 7;
  *param_1 = (long)(param_1 + 2);
  uVar6 = (int)param_3[1] - 9;
  if (*(char *)((long)param_3 + 0xc) == '\0') {
    iVar3 = (int)*param_3;
    if (iVar3 - 0x141U < 0x672) {
      lVar5 = FUN_006ce218();
      puVar8 = &DAT_01254948 + (ulong)*(ushort *)(lVar5 + 0x1c + (ulong)uVar6 * 2) * 2;
      uVar6 = (int)param_3[1] - 9;
      if (*(char *)((long)param_3 + 0xc) != '\0') {
        lVar5 = *param_3;
        goto LAB_006d80a8;
      }
      iVar3 = (int)*param_3;
    }
    else {
      puVar8 = &DAT_01254948;
    }
    puVar9 = &DAT_01254948;
    if (iVar3 - 0x141U < 0x672) {
      lVar5 = FUN_006ce218();
      puVar9 = &DAT_01254948 +
               (long)(int)((uint)*(ushort *)(lVar5 + 0x1c + (ulong)uVar6 * 2) +
                          (uint)*(byte *)(lVar5 + 0x2a + (ulong)uVar6)) * 2;
    }
  }
  else {
    lVar5 = *param_3;
    puVar8 = &DAT_01254948 + (ulong)*(ushort *)(lVar5 + 4 + (ulong)uVar6 * 2) * 2;
LAB_006d80a8:
    puVar9 = &DAT_01254948 +
             (long)(int)((uint)*(ushort *)(lVar5 + 4 + (ulong)uVar6 * 2) +
                        (uint)*(byte *)(lVar5 + 0x12 + (ulong)uVar6)) * 2;
  }
  do {
    while( true ) {
      if (puVar8 == puVar9) {
        return param_1;
      }
      pcVar4 = (char *)FUN_006d8bc4(*puVar8);
      if (((byte)(*pcVar4 - 6U) < 2) || (*pcVar4 == '\0')) break;
LAB_006d7f5c:
      puVar8 = puVar8 + 2;
    }
    lVar5 = FUN_006d8bc4(*puVar8);
    bVar1 = *param_2;
    if (param_2 + 1 != param_2 + (ulong)(bVar1 >> 4) + 1) {
      pbVar7 = param_2 + 1;
      do {
        sVar2 = FUN_006d8788(lVar5,*pbVar7);
        if (sVar2 != (ushort)((ushort)*(byte *)(lVar5 + 5) + *(short *)(lVar5 + 6))) {
          local_2 = (ushort)*pbVar7;
          if (*pbVar7 != 0) {
            uVar6 = *(uint *)(param_1 + 1);
            if (*(uint *)((long)param_1 + 0xc) <= uVar6) goto LAB_006d8074;
            goto LAB_006d7ffc;
          }
          break;
        }
        pbVar7 = pbVar7 + 1;
      } while (param_2 + (ulong)(bVar1 >> 4) + 1 != pbVar7);
    }
    lVar5 = FUN_006d8bc4(*puVar8);
    if ((*(char *)(lVar5 + 2) == -1) || (local_2 = FUN_006d8978(), local_2 == 0)) goto LAB_006d7f5c;
    uVar6 = *(uint *)(param_1 + 1);
    if (*(uint *)((long)param_1 + 0xc) <= uVar6) {
LAB_006d8074:
      FUN_00ffe354(param_1,param_1 + 2,0,2);
      uVar6 = *(uint *)(param_1 + 1);
    }
LAB_006d7ffc:
    puVar8 = puVar8 + 2;
    *(ushort *)(*param_1 + (ulong)uVar6 * 2) = local_2;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  } while( true );
}

