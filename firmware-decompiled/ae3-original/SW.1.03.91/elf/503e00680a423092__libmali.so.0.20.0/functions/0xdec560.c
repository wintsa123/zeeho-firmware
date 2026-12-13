// 功能：功能未能确认；函数体调用了 FUN_00de3570、FUN_00dec2ec。
// rea decompile_all
// name: FUN_00dec560
// address: 0xdec560
// body: available
// range: 0xdec560-0xdec8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dec560(long param_1,undefined **param_2)

{
  undefined8 *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  undefined **ppuVar4;
  bool bVar5;
  char cVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined **local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined **local_28;
  long local_20 [3];
  undefined *local_8;
  
  uVar3 = *(uint *)(param_1 + 0x78);
  lVar14 = *(long *)(param_1 + 0x68);
  if (uVar3 != 0) {
    uVar9 = uVar3 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    local_20[0] = 2;
    local_20[2] = 0xfffffffffffffff8;
    local_20[1] = 0;
    lVar12 = lVar14 + (ulong)uVar9 * 0x30;
    local_8 = (undefined *)0x0;
    if (param_2 == *(undefined ***)(lVar12 + 0x18)) {
LAB_00dec5dc:
      if (lVar12 != lVar14 + (ulong)uVar3 * 0x30) {
        uVar15 = *(undefined8 *)(lVar12 + 0x28);
        lVar14 = FUN_00de3570(param_1,uVar15);
        if (lVar14 != 0) {
          local_20[0] = 0;
          local_28 = param_2;
          cVar6 = FUN_00dec2ec(lVar14,&local_28,&local_50);
          if (cVar6 != '\0') {
            *local_50 = (undefined *)0xfffffffffffffff0;
            local_50[1] = (undefined *)0xfffffffffffffff0;
            *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + -1;
            *(int *)(lVar14 + 0xc) = *(int *)(lVar14 + 0xc) + 1;
            puVar7 = (undefined8 *)
                     FUN_00dec3e8(*(undefined8 *)(lVar14 + 0x18),*(undefined8 *)(lVar14 + 0x20),
                                  &local_28,0);
            puVar1 = puVar7 + 2;
            puVar13 = *(undefined8 **)(lVar14 + 0x20);
            if ((puVar1 != puVar13) && (0xf < (long)puVar13 - (long)puVar1)) {
              puVar8 = puVar7;
              puVar10 = puVar1;
              do {
                bVar5 = puVar10 != (undefined8 *)((long)puVar7 + ((long)puVar13 - (long)puVar1));
                *puVar8 = puVar8[2];
                puVar8[1] = puVar8[3];
                puVar8 = puVar10;
                puVar10 = puVar10 + 2;
              } while (bVar5);
              puVar13 = *(undefined8 **)(lVar14 + 0x20);
            }
            *(undefined8 **)(lVar14 + 0x20) = puVar13 + -2;
          }
        }
        auVar16 = FUN_00ddf8e4(uVar15);
        if (((auVar16._8_8_ != 0) && (lVar14 = FUN_00de3570(param_1,auVar16._0_8_), lVar14 != 0)) &&
           (local_28 = param_2, local_20[0] = auVar16._8_8_,
           cVar6 = FUN_00dec2ec(lVar14,&local_28,&local_50), cVar6 != '\0')) {
          *local_50 = (undefined *)0xfffffffffffffff0;
          local_50[1] = (undefined *)0xfffffffffffffff0;
          *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + -1;
          *(int *)(lVar14 + 0xc) = *(int *)(lVar14 + 0xc) + 1;
          puVar7 = (undefined8 *)
                   FUN_00dec3e8(*(undefined8 *)(lVar14 + 0x18),*(undefined8 *)(lVar14 + 0x20),
                                &local_28,0);
          puVar1 = puVar7 + 2;
          puVar13 = *(undefined8 **)(lVar14 + 0x20);
          if ((puVar1 != puVar13) && (0xf < (long)puVar13 - (long)puVar1)) {
            puVar8 = puVar7;
            puVar10 = puVar1;
            do {
              bVar5 = puVar10 != (undefined8 *)((long)puVar7 + ((long)puVar13 - (long)puVar1));
              *puVar8 = puVar8[2];
              puVar8[1] = puVar8[3];
              puVar8 = puVar10;
              puVar10 = puVar10 + 2;
            } while (bVar5);
            puVar13 = *(undefined8 **)(lVar14 + 0x20);
          }
          *(undefined8 **)(lVar14 + 0x20) = puVar13 + -2;
        }
        local_48 = 2;
        local_40 = 0;
        local_38 = param_2;
        if ((param_2 != (undefined **)0x0 && param_2 != (undefined **)0xfffffffffffffff8) &&
           (param_2 != (undefined **)0xfffffffffffffff0)) {
          FUN_00f0ea28(&local_48);
        }
        local_30 = 0;
        local_50 = &PTR_LAB_013ace50;
        cVar6 = FUN_00de73d0(param_1 + 0x68,&local_50,&local_28);
        ppuVar4 = local_28;
        if (cVar6 != '\0') {
          local_20[0] = 2;
          ppuVar2 = local_28 + 1;
          local_20[1] = 0;
          local_20[2] = 0xfffffffffffffff0;
          local_28 = &PTR_LAB_013ace50;
          local_8 = (undefined *)0x0;
          FUN_00770df4(ppuVar2,local_20);
          ppuVar4[4] = local_8;
          local_28 = &PTR_LAB_01395280;
          FUN_0066f890(local_20);
          *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
          *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
        }
        local_50 = &PTR_LAB_01395280;
        if ((local_38 != (undefined **)0x0 && local_38 != (undefined **)0xfffffffffffffff8) &&
           (local_38 != (undefined **)0xfffffffffffffff0)) {
          FUN_00f0f6e0(&local_48);
          return;
        }
      }
    }
    else if (*(undefined ***)(lVar12 + 0x18) != (undefined **)0xfffffffffffffff8) {
      iVar11 = 1;
      do {
        uVar9 = uVar9 + iVar11;
        iVar11 = iVar11 + 1;
        uVar9 = uVar9 & uVar3 - 1;
        lVar12 = lVar14 + (ulong)uVar9 * 0x30;
        if (param_2 == *(undefined ***)(lVar12 + 0x18)) goto LAB_00dec5dc;
      } while (*(undefined ***)(lVar12 + 0x18) != (undefined **)0xfffffffffffffff8);
    }
  }
  return;
}

