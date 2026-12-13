// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00abd2f4
// address: 0xabd2f4
// body: available
// range: 0xabd2f4-0xabd4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_00abd2f4(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                   float *param_6)

{
  ushort *puVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  short *local_28;
  
  puVar12 = *(ushort **)(param_2 + 0x30);
  puVar1 = puVar12 + *(long *)(param_2 + 0x38);
  fVar15 = *(float *)(param_3 + 0x74);
  if (puVar1 == puVar12) {
    uVar4 = 0;
  }
  else {
    uVar10 = 0xffffffff;
    uVar4 = 0;
    do {
      uVar2 = *puVar12;
      lVar8 = *(long *)(param_1 + 600);
      if (lVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xabd4ac);
        (*pcVar5)();
      }
      uVar9 = *(uint *)(*(long *)(lVar8 + 8) + (ulong)uVar2 * 0x18 + 0x10);
      lVar13 = (ulong)(uVar9 >> 4) * 2;
      local_28 = (short *)(*(long *)(lVar8 + 0x38) + lVar13 + 2);
      sVar3 = *(short *)(*(long *)(lVar8 + 0x38) + lVar13) + uVar2 * ((ushort)uVar9 & 0xf);
      if (local_28 != (short *)0x0) {
        fVar14 = 0.0;
        uVar9 = 0;
        do {
          lVar8 = FUN_00a12e38(*(undefined8 *)(param_1 + 0x98),param_3,sVar3);
          uVar11 = *(uint *)(lVar8 + 0x78);
LAB_00abd3c0:
          if (uVar11 != 0) {
            while( true ) {
              uVar11 = uVar11 - 1;
              lVar13 = *(long *)(*(long *)(lVar8 + 0x70) + (ulong)uVar11 * 8);
              cVar6 = FUN_009f8f58(lVar13,param_4,param_5);
              if (cVar6 == '\0') break;
              if ((-1 < (int)*(uint *)(lVar13 + 0x70)) ||
                 (*(int *)(*(long *)(param_1 + 0x358) +
                          ((ulong)*(uint *)(lVar13 + 0x70) & 0x7fffffff) * 8) == 6))
              goto LAB_00abd428;
              uVar7 = FUN_00b4973c(*(undefined8 *)(param_1 + 0x88));
              uVar9 = uVar9 + (uVar7 & 0xff);
              if (fVar14 < *(float *)(lVar13 + 0x74)) {
                fVar14 = *(float *)(lVar13 + 0x74);
              }
              if (uVar9 < uVar10) break;
              if ((uVar10 < uVar9) || (fVar15 <= fVar14)) goto LAB_00abd428;
              if (uVar11 == 0) goto LAB_00abd470;
            }
            goto LAB_00abd3c0;
          }
LAB_00abd470:
          sVar3 = *local_28 + sVar3;
        } while ((*local_28 != 0) && (local_28 = local_28 + 1, local_28 != (short *)0x0));
        if (fVar14 != 0.0) {
          uVar10 = uVar9;
          fVar15 = fVar14;
          uVar4 = uVar2;
        }
      }
LAB_00abd428:
      puVar12 = puVar12 + 1;
    } while (puVar1 != puVar12);
  }
  *param_6 = fVar15;
  return uVar4;
}

