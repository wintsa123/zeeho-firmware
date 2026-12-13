// 功能：功能未能确认；可见将 0 写入 plVar12 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a01934
// address: 0xa01934
// body: available
// range: 0xa01934-0xa01c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a01934(long param_1)

{
  short *psVar1;
  undefined8 *puVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  char cVar6;
  code *pcVar7;
  ulong uVar8;
  ushort *puVar9;
  void *pvVar10;
  uint *__ptr;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  uint *puVar15;
  uint *puVar14;
  undefined8 uVar16;
  ushort *puVar17;
  long lVar18;
  long lVar19;
  uint *local_30;
  uint local_28;
  uint local_24;
  uint auStack_20 [8];
  
  uVar8 = (ulong)*(uint *)(param_1 + 0x230);
  uVar3 = *(uint *)(*(long *)(param_1 + 0x80) + 0x2c);
  uVar13 = (ulong)uVar3;
  if (uVar8 <= uVar13) {
    if (uVar13 <= uVar8) goto LAB_00a0196c;
    if (*(uint *)(param_1 + 0x234) < uVar13) {
      FUN_00ffe354(param_1 + 0x228,param_1 + 0x238,uVar13,8);
      uVar8 = (ulong)*(uint *)(param_1 + 0x230);
    }
    lVar11 = *(long *)(param_1 + 0x228);
    for (puVar2 = (undefined8 *)(lVar11 + uVar8 * 8); puVar2 != (undefined8 *)(lVar11 + uVar13 * 8);
        puVar2 = puVar2 + 1) {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = 0;
      }
    }
  }
  *(uint *)(param_1 + 0x230) = uVar3;
LAB_00a0196c:
  lVar11 = *(long *)(param_1 + 0x70) + 0x140;
  lVar18 = *(long *)(*(long *)(param_1 + 0x70) + 0x148);
  local_28 = 0;
  local_24 = 8;
  if (lVar18 == lVar11) {
    return;
  }
  lVar19 = lVar18;
  local_30 = auStack_20;
  do {
    if (((lVar19 == lVar18) || (*(char *)(lVar19 + 0xb4) != '\0')) &&
       (*(long *)(lVar19 + 0x98) != *(long *)(lVar19 + 0xa0))) {
      uVar16 = *(undefined8 *)
                (*(long *)(*(long *)(param_1 + 0x98) + 0x108) +
                (ulong)*(uint *)(lVar19 + 0x30) * 0x10);
      puVar9 = (ushort *)FUN_00a256f0(lVar19);
      puVar17 = *(ushort **)(lVar19 + 0xa0);
      if (puVar17 != puVar9) {
        do {
          lVar18 = *(long *)(param_1 + 0x80);
          if (lVar18 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0xa01ab0);
            (*pcVar7)();
          }
          uVar3 = *(uint *)(*(long *)(lVar18 + 8) + (ulong)*puVar9 * 0x18 + 0x10);
          lVar5 = (ulong)(uVar3 >> 4) * 2;
          psVar1 = (short *)(*(long *)(lVar18 + 0x38) + lVar5);
          uVar4 = *(short *)(*(long *)(lVar18 + 0x38) + lVar5) + *puVar9 * ((ushort)uVar3 & 0xf);
          cVar6 = DAT_013e99b8;
          do {
            psVar1 = psVar1 + 1;
            DAT_013e99b8 = cVar6;
            if (psVar1 == (short *)0x0) break;
            plVar12 = *(long **)(*(long *)(param_1 + 0x228) + (ulong)(uint)uVar4 * 8);
            if (plVar12 == (long *)0x0) {
              plVar12 = operator_new(0x68);
              *plVar12 = (long)(plVar12 + 2);
              *(undefined4 *)(plVar12 + 1) = 0;
              *(undefined4 *)((long)plVar12 + 0xc) = 2;
              plVar12[8] = (long)(plVar12 + 10);
              *(undefined4 *)(plVar12 + 9) = 0;
              *(undefined4 *)((long)plVar12 + 0x4c) = 2;
              if (cVar6 == '\0') {
                plVar12[0xc] = 0;
                *(long **)(*(long *)(param_1 + 0x228) + (ulong)uVar4 * 8) = plVar12;
                if (local_24 <= local_28) goto LAB_00a01b70;
              }
              else {
                pvVar10 = operator_new(0x30);
                *(undefined4 *)((long)pvVar10 + 8) = 0;
                *(undefined8 *)((long)pvVar10 + 0x10) = 0;
                *(undefined8 *)((long)pvVar10 + 0x28) = 0;
                *(long *)((long)pvVar10 + 0x18) = (long)pvVar10 + 8;
                *(long *)((long)pvVar10 + 0x20) = (long)pvVar10 + 8;
                plVar12[0xc] = (long)pvVar10;
                *(long **)(*(long *)(param_1 + 0x228) + (ulong)uVar4 * 8) = plVar12;
                if (local_24 <= local_28) {
LAB_00a01b70:
                  FUN_00ffe354(&local_30,auStack_20,0,4);
                }
              }
              local_30[local_28] = (uint)uVar4;
              local_28 = local_28 + 1;
            }
            FUN_009ffc48(plVar12,uVar16,param_1 + 0xb0);
            uVar4 = *psVar1 + uVar4;
            cVar6 = DAT_013e99b8;
          } while (*psVar1 != 0);
          puVar9 = puVar9 + 4;
        } while (puVar17 != puVar9);
      }
    }
    lVar19 = *(long *)(lVar19 + 8);
    if (lVar11 == lVar19) {
      __ptr = local_30 + local_28;
      puVar14 = local_30;
      if (__ptr != local_30) {
        do {
          puVar15 = puVar14 + 1;
          FUN_00a01728(param_1,*(undefined8 *)(*(long *)(param_1 + 0x228) + (ulong)*puVar14 * 8));
          puVar14 = puVar15;
        } while (__ptr != puVar15);
        __ptr = local_30;
      }
      if (__ptr == auStack_20) {
        return;
      }
      free(__ptr);
      return;
    }
    lVar18 = *(long *)(*(long *)(param_1 + 0x70) + 0x148);
  } while( true );
}

