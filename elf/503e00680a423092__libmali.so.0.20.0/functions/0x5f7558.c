// 功能：功能未能确认；函数体调用了 FUN_005f5e38、FUN_00a5bbc8。
// rea decompile_all
// name: FUN_005f7558
// address: 0x5f7558
// body: available
// range: 0x5f7558-0x5f78af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_005f7558(undefined8 param_1,long param_2,long *param_3,undefined8 param_4,long param_5)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  long lVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  uint uVar13;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long lVar14;
  ulong *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  long lVar18;
  long lVar19;
  ulong *puVar20;
  uint local_6c;
  ulong local_68;
  ulong uStack_60;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  FUN_005f5e38(*(undefined8 *)(param_2 + 8));
  if ((((extraout_x1 == 0) || (FUN_005f5e38(param_3[1]), extraout_x1_00 == 0)) ||
      (FUN_005f5e38(*(undefined8 *)(param_2 + 8)), extraout_x1_01 != 1)) ||
     (((FUN_005f5e38(param_3[1]), extraout_x1_02 != 1 ||
       (cVar9 = FUN_00a5bbc8(*(undefined8 *)(param_2 + 8)), cVar9 != '\0')) ||
      ((cVar9 = FUN_00a5bbc8(param_3[1]), cVar9 != '\0' ||
       ((cVar9 = FUN_00a5bc5c(*(undefined8 *)(param_2 + 8)), cVar9 != '\0' ||
        (cVar9 = FUN_00a5bc5c(param_3[1]), cVar9 != '\0')))))))) {
    cVar9 = '\0';
  }
  else {
    cVar9 = FUN_006b029c(&local_6c,*(undefined8 *)(param_2 + 8),param_2 + 0x10);
    if (cVar9 != '\0') {
      lVar14 = *(long *)(*param_3 + 8);
      lVar18 = *(long *)(lVar14 + 8);
      lVar14 = *(long *)(lVar14 + 0x20) + 0x18;
      if ((lVar14 != lVar18) && (**(short **)(lVar18 + 0x18) == 0x10)) {
        lVar18 = lVar14;
      }
      lVar14 = *(long *)(*param_3 + 0x20) + 0x18;
      if (lVar18 != lVar14) {
        do {
          pcVar11 = *(char **)(lVar18 + 0x28);
          pcVar3 = pcVar11 + (ulong)*(uint *)(lVar18 + 0x30) * 0x20;
          for (; pcVar11 != pcVar3; pcVar11 = pcVar11 + 0x20) {
            if (*pcVar11 == '\0') {
              uVar4 = *(uint *)(pcVar11 + 4);
              if (local_6c == uVar4) {
                return '\0';
              }
              if ((-1 < (int)local_6c) && (-1 < (int)uVar4)) {
                lVar19 = *(long *)(param_5 + 0x38);
                uVar5 = *(uint *)(*(long *)(param_5 + 8) + (ulong)uVar4 * 0x18 + 0x10);
                uVar10 = *(uint *)(*(long *)(param_5 + 8) + (ulong)local_6c * 0x18 + 0x10);
                lVar2 = (ulong)(uVar5 >> 4) * 2;
                lVar7 = (ulong)(uVar10 >> 4) * 2;
                puVar17 = (ushort *)(lVar19 + lVar7 + 2);
                puVar16 = (ushort *)(lVar19 + lVar2 + 2);
                uVar4 = (uint)*(ushort *)(lVar19 + lVar2) + uVar4 * (uVar5 & 0xf);
                uVar5 = (uint)*(ushort *)(lVar19 + lVar7) + (local_6c & 0xffff) * (uVar10 & 0xf);
                uVar10 = uVar4 & 0xffff;
                uVar13 = uVar5 & 0xffff;
                bVar8 = (uVar5 & 0xffff) == (uVar4 & 0xffff);
                do {
                  if (bVar8) {
                    return '\0';
                  }
                  if (uVar13 < uVar10) {
                    uVar6 = *puVar17;
                    puVar17 = puVar17 + 1;
                    if (uVar6 == 0) break;
                    uVar13 = uVar6 + uVar13 & 0xffff;
                  }
                  else {
                    uVar6 = *puVar16;
                    puVar16 = puVar16 + 1;
                    if (uVar6 == 0) break;
                    uVar10 = uVar6 + uVar10 & 0xffff;
                  }
                  bVar8 = uVar13 == uVar10;
                  if ((puVar17 == (ushort *)0x0) || (puVar16 == (ushort *)0x0)) break;
                } while( true );
              }
            }
          }
          plVar1 = (long *)(lVar18 + 0x20);
          lVar18 = *(long *)(lVar18 + 8);
          lVar2 = *plVar1 + 0x18;
          if ((lVar2 != lVar18) && (**(short **)(lVar18 + 0x18) == 0x10)) {
            lVar18 = lVar2;
          }
        } while (lVar14 != lVar18);
      }
    }
    cVar9 = FUN_005f5ef8(*(undefined8 *)(param_2 + 8),1);
    if ((cVar9 == '\0') || (cVar9 = FUN_005f5ef8(param_3[1],1), cVar9 == '\0')) {
      puVar12 = (undefined8 *)FUN_005f5e38(*(undefined8 *)(param_2 + 8));
      puVar20 = (ulong *)*puVar12;
      puVar12 = (undefined8 *)FUN_005f5e38(param_3[1]);
      puVar15 = (ulong *)*puVar12;
      if ((((uint)*puVar20 >> 2 & 1) == 0) &&
         ((((local_50 = *puVar20 & 0xfffffffffffffff8, local_50 != 0 &&
            (((uint)*puVar15 >> 2 & 1) == 0)) && ((*puVar15 & 0xfffffffffffffff8) != 0)) &&
          ((puVar20[1] == 0 && (puVar15[1] == 0)))))) {
        local_48 = puVar20[3];
        local_40 = puVar20[5];
        uStack_38 = puVar20[6];
        local_30 = puVar20[7];
        if (0x7ffffffffffffffc < local_48) {
          local_48 = 0xffffffffffffffff;
        }
        local_68 = puVar15[5];
        uStack_60 = puVar15[6];
        local_8 = puVar15[7];
        local_20 = puVar15[3];
        local_28 = *puVar15 & 0xfffffffffffffff8;
        if ((*puVar15 >> 2 & 1) != 0) {
          local_28 = 0;
        }
        if (0x7ffffffffffffffc < local_20) {
          local_20 = 0xffffffffffffffff;
        }
        local_18 = local_68;
        uStack_10 = uStack_60;
        cVar9 = FUN_00d3bde0(param_4,&local_50);
        cVar9 = cVar9 == '\0';
      }
      else {
        cVar9 = FUN_006656c0(*(undefined8 *)(param_2 + 8),param_3[1],param_4);
      }
    }
  }
  return cVar9;
}

