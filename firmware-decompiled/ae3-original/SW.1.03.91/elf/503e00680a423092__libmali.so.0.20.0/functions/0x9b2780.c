// 功能：功能未能确认；函数体调用了 FUN_00a59d64、FUN_009b1dd0。
// rea decompile_all
// name: FUN_009b2780
// address: 0x9b2780
// body: available
// range: 0x9b2780-0x9b2acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009b2780(long param_1,long *param_2,long param_3,undefined8 param_4,uint *param_5)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  long lVar14;
  
  *param_5 = 0;
  plVar5 = *(long **)(param_1 + 0x60);
  uVar2 = (uint)(*(long *)(param_1 + 0x68) - (long)plVar5 >> 4);
  if (uVar2 == 0) {
    lVar6 = 0;
  }
  else {
    if (*param_2 != *(long *)(*plVar5 + 8)) {
      puVar9 = *(undefined8 **)(*(long *)(*plVar5 + 8) + 0x20);
      lVar14 = 0x10;
      puVar12 = (undefined8 *)plVar5[1];
      uVar11 = 0;
      uVar10 = 0xffffffff;
      uVar13 = 0;
      if (puVar9 == puVar12) goto LAB_009b28a4;
      do {
        sVar1 = *(short *)puVar9[3];
        if ((1 < (ushort)(sVar1 - 0xcU)) && (sVar1 != 2)) {
          if (((*(ushort *)((long)puVar9 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0)) {
            if ((*(ulong *)((short *)puVar9[3] + 4) >> 5 & 1) == 0) goto LAB_009b2964;
          }
          else {
            cVar3 = FUN_00a59d64(puVar9,0x20,1);
            if (cVar3 == '\0') {
LAB_009b2964:
              if ((*(short *)puVar9[3] != 1) ||
                 (((uint)*(undefined8 *)(puVar9[5] + 0x30) >> 3 & 1) == 0)) {
                if (((*(ushort *)((long)puVar9 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)((long)puVar9 + 0x36) & 4) != 0)) {
                  if ((*(ulong *)((short *)puVar9[3] + 4) >> 0x11 & 1) == 0) goto LAB_009b29a8;
                }
                else {
                  cVar3 = FUN_00a59d64(puVar9,0x20000,1);
                  if (cVar3 == '\0') {
LAB_009b29a8:
                    if ((*(short *)puVar9[3] != 1) ||
                       (((uint)*(undefined8 *)(puVar9[5] + 0x30) >> 4 & 1) == 0)) {
                      if (((*(ushort *)((long)puVar9 + 0x36) & 0xc) == 0) ||
                         ((*(ushort *)((long)puVar9 + 0x36) & 4) != 0)) {
                        uVar4 = (uint)(*(ulong *)((short *)puVar9[3] + 4) >> 0x12) & 1;
                      }
                      else {
                        uVar4 = FUN_00a59d64(puVar9,0x40000,1);
                        uVar4 = uVar4 & 0xff;
                      }
                      if (uVar4 == 0) {
                        uVar13 = uVar13 + 1;
                        goto LAB_009b2834;
                      }
                    }
                  }
                }
              }
              uVar13 = uVar13 + 2;
              goto LAB_009b2834;
            }
          }
          uVar13 = uVar13 + 10;
        }
LAB_009b2834:
        if (((uint)*puVar9 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar9 + 0x36) >> 3 & 1) != 0) {
            puVar9 = (undefined8 *)puVar9[1];
          }
        }
        puVar9 = (undefined8 *)puVar9[1];
        if (puVar12 == puVar9) {
          lVar6 = lVar14;
          if (uVar13 <= uVar10) goto LAB_009b28a4;
          while( true ) {
            uVar11 = uVar11 + 1;
            if (uVar2 == uVar11) {
              uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x60) + (ulong)*param_5 * 0x10 + 8);
              lVar14 = *(long *)(*(long *)(*(long *)(param_1 + 0x60) + (ulong)*param_5 * 0x10) + 8);
              goto joined_r0x009b28d8;
            }
            lVar14 = lVar6 + 0x10;
            lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x60) + lVar6) + 8);
            if (*param_2 == lVar7) goto LAB_009b2a30;
            puVar9 = *(undefined8 **)(lVar7 + 0x20);
            puVar12 = *(undefined8 **)(*(long *)(param_1 + 0x60) + lVar6 + 8);
            uVar13 = 0;
            if (puVar9 != puVar12) break;
LAB_009b28a4:
            *param_5 = uVar11;
            lVar6 = lVar14;
            uVar10 = uVar13;
          }
        }
      } while( true );
    }
    lVar6 = 0;
    uVar11 = 0;
LAB_009b2a30:
    *param_5 = uVar11;
    plVar5 = *(long **)(param_1 + 0x60);
  }
  lVar14 = *(long *)(*(long *)((long)plVar5 + lVar6) + 8);
  uVar8 = *(undefined8 *)((long)plVar5 + lVar6 + 8);
joined_r0x009b28d8:
  if ((param_3 == 0) || ((int)(*(long *)(lVar14 + 0x60) - *(long *)(lVar14 + 0x58) >> 3) != 1)) {
    lVar6 = FUN_009b1dd0(param_1,lVar14,uVar8,*(undefined8 *)(lVar14 + 0x28));
  }
  else {
    lVar6 = FUN_009b1dd0(param_1,lVar14,uVar8,*(undefined8 *)(param_3 + 0x28));
  }
  if (lVar6 == 0) {
    return 0;
  }
  *(long *)(*(long *)(*(long *)(param_1 + 0x60) + (ulong)*param_5 * 0x10) + 8) = lVar6;
  *(undefined8 *)(*(long *)(param_1 + 0x60) + (ulong)*param_5 * 0x10 + 8) =
       *(undefined8 *)(lVar6 + 0x20);
  if (*param_2 == lVar14) {
    *param_2 = lVar6;
    return 1;
  }
  return 1;
}

