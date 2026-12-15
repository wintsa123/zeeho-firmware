// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a0ca40
// address: 0xa0ca40
// body: available
// range: 0xa0ca40-0xa0cc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0ca40(long *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  code *pcVar4;
  uint uVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ushort uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  short *psVar12;
  ushort *puVar13;
  ushort *puVar14;
  
  puVar11 = *(undefined8 **)(param_2 + 0x60);
  for (puVar10 = *(undefined8 **)(param_2 + 0x58); puVar10 != puVar11; puVar10 = puVar10 + 1) {
    FUN_00a0bf00(param_1,*puVar10);
  }
  puVar6 = (ulong *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8);
  if (puVar6 == (ulong *)(param_2 + 0x18)) {
    return;
  }
  if (puVar6 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xa0cc3c);
    (*pcVar4)();
  }
  uVar8 = *puVar6;
  if (((uint)uVar8 >> 2 & 1) == 0) {
    uVar9 = *(ushort *)((long)puVar6 + 0x36);
    if ((uVar9 >> 2 & 1) != 0) {
      while( true ) {
        puVar6 = (ulong *)(uVar8 & 0xfffffffffffffff8);
        uVar9 = *(ushort *)((long)puVar6 + 0x36);
        if ((uVar9 >> 2 & 1) == 0) break;
        uVar8 = *puVar6;
      }
    }
    if ((uVar9 & 0xc) != 0) goto LAB_00a0cac8;
  }
  else if (((*(ushort *)((long)puVar6 + 0x36) & 0xc) != 0) &&
          ((*(ushort *)((long)puVar6 + 0x36) & 4) == 0)) {
LAB_00a0cac8:
    uVar5 = FUN_00a59d64(puVar6,8,1);
    uVar5 = uVar5 & 0xff;
    goto LAB_00a0cad8;
  }
  uVar5 = (uint)(*(ulong *)(puVar6[3] + 8) >> 3) & 1;
LAB_00a0cad8:
  if ((uVar5 != 0) &&
     (lVar7 = *(long *)(*(long *)(param_2 + 0x38) + 0x38), *(char *)(lVar7 + 0x70) != '\0')) {
    puVar13 = *(ushort **)(lVar7 + 0x58);
    puVar14 = *(ushort **)(lVar7 + 0x60);
    if (puVar13 != puVar14) {
      do {
        if ((char)puVar13[4] != '\0') {
          lVar7 = *param_1;
          uVar9 = *puVar13;
          if (lVar7 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xa0cc34);
            (*pcVar4)();
          }
          psVar12 = (short *)(*(long *)(lVar7 + 0x38) +
                             (ulong)*(uint *)(*(long *)(lVar7 + 8) + (ulong)uVar9 * 0x18 + 4) * 2);
          while (psVar12 != (short *)0x0) {
            uVar1 = *(uint *)(param_1 + 2);
            bVar2 = *(byte *)(param_1[5] + (ulong)uVar9);
            uVar5 = (uint)bVar2;
            if (bVar2 < uVar1) {
              lVar7 = param_1[1];
              do {
                if (uVar9 == *(ushort *)(lVar7 + (ulong)uVar5 * 2)) {
                  if (lVar7 + (ulong)uVar5 * 2 != lVar7 + (ulong)uVar1 * 2) goto LAB_00a0cba4;
                  break;
                }
                uVar5 = uVar5 + 0x100;
              } while (uVar5 < uVar1);
            }
            *(char *)(param_1[5] + (ulong)uVar9) = (char)uVar1;
            uVar5 = *(uint *)(param_1 + 2);
            if (*(uint *)((long)param_1 + 0x14) <= uVar5) {
              FUN_00ffe354(param_1 + 1,param_1 + 3,0,2);
              uVar5 = *(uint *)(param_1 + 2);
            }
            *(ushort *)(param_1[1] + (ulong)uVar5 * 2) = uVar9;
            *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_00a0cba4:
            sVar3 = *psVar12;
            uVar9 = sVar3 + uVar9;
            psVar12 = psVar12 + 1;
            if (sVar3 == 0) {
              psVar12 = (short *)0x0;
            }
          }
        }
        puVar13 = puVar13 + 6;
      } while (puVar14 != puVar13);
    }
  }
  return;
}

