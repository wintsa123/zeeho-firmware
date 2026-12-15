// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 0x201 处的操作。
// rea decompile_all
// name: FUN_003345bc
// address: 0x3345bc
// body: available
// range: 0x3345bc-0x3345bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003345bc(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  char cVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *apuStack_10 [2];
  
  if ((*(char *)(param_1 + 0x1f0) == '\0') || (cVar3 = *(char *)(param_1 + 0x1f2), cVar3 == '\0')) {
    return 0;
  }
  puVar13 = *(undefined8 **)(param_1 + 0x70);
  puVar14 = (undefined8 *)0x0;
  uVar11 = 0;
  uVar4 = *(ushort *)((long)puVar13 + 0x12);
  if (7999 < uVar4) goto LAB_0033469c;
  do {
    lVar1 = param_1 + (ulong)uVar4 * 0x10;
    lVar9 = *(long *)(lVar1 + 0x1f8);
    if ((lVar9 == 0) || (7999 < *(ushort *)(lVar9 + 0x12))) {
      uVar7 = 0;
      cVar12 = cVar3;
    }
    else {
      uVar7 = 0;
      lVar2 = param_1 + (ulong)*(ushort *)(lVar9 + 0x12) * 0x10;
      cVar12 = *(char *)(lVar2 + 0x201);
      if (*(char *)(lVar2 + 0x201) == '\0') {
        uVar5 = uVar11 - *(ushort *)(lVar2 + 0x202);
        if (uVar5 < 9) {
          if (uVar5 < 2) {
            *(undefined1 *)(lVar2 + 0x201) = 1;
            cVar12 = cVar3;
          }
          else {
            uVar7 = FUN_003a5fa0(*(long *)(param_1 + 0xb8) + 8,apuStack_10,
                                 ((ulong)(9 - uVar5) & 0x3ffffff) << 6,6);
            cVar12 = '\0';
            if ((int)uVar7 != 0) goto LAB_00334668;
            uVar10 = puVar14[3];
            puVar6 = apuStack_10[0];
            do {
              while( true ) {
                puVar8 = puVar6;
                puVar8[2] = 0;
                puVar8[3] = 0;
                *puVar8 = 0;
                puVar8[1] = 0;
                *(undefined1 *)(puVar8 + 2) = 3;
                *(short *)((long)puVar8 + 0x12) = (short)*(undefined4 *)(param_1 + 0x80);
                if (*(int *)(param_1 + 0x80) != 0xffff) break;
                *(undefined4 *)(param_1 + 0x80) = 1;
                *(byte *)((long)puVar8 + 0x11) = *(byte *)((long)puVar8 + 0x11) & 0xfe | 1;
                puVar14[3] = puVar8;
                puVar6 = puVar8 + 8;
                puVar14 = puVar8;
                if (puVar8 + 8 == apuStack_10[0] + ((ulong)(8 - uVar5) + 1) * 8) goto LAB_003347c0;
              }
              *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
              puVar14[3] = puVar8;
              puVar6 = puVar8 + 8;
              puVar14 = puVar8;
            } while (puVar8 + 8 != apuStack_10[0] + ((ulong)(8 - uVar5) + 1) * 8);
LAB_003347c0:
            uVar11 = uVar11 + (9 - uVar5) & 0xffff;
            apuStack_10[0][(ulong)(8 - uVar5) * 8 + 3] = uVar10;
            *(byte *)(*(long *)(lVar1 + 0x1f8) + 0x11) =
                 *(byte *)(*(long *)(lVar1 + 0x1f8) + 0x11) & 0xf7;
            *(undefined1 *)(lVar2 + 0x201) = 1;
            cVar12 = cVar3;
          }
        }
        else {
          *(byte *)(lVar9 + 0x11) = *(byte *)(lVar9 + 0x11) & 0xf7;
          cVar12 = cVar3;
LAB_00334668:
          *(undefined1 *)(lVar2 + 0x201) = 1;
        }
      }
      *(undefined8 *)(lVar1 + 0x1f8) = 0;
    }
    *(short *)(lVar1 + 0x202) = (short)uVar11;
    puVar6 = (undefined8 *)puVar13[3];
    puVar14 = puVar13;
    while( true ) {
      puVar13 = puVar6;
      if (cVar12 == '\0') {
        return uVar7;
      }
      uVar11 = uVar11 + 1 & 0xffff;
      if (puVar13 == (undefined8 *)0x0) {
        return uVar7;
      }
      uVar4 = *(ushort *)((long)puVar13 + 0x12);
      if (uVar4 < 8000) break;
LAB_0033469c:
      uVar7 = 0;
      puVar6 = (undefined8 *)puVar13[3];
      puVar14 = puVar13;
      cVar12 = cVar3;
    }
  } while( true );
}

