// 功能：功能未能确认；函数体调用了 FUN_005bbde8、FUN_00ffe354。
// rea decompile_all
// name: FUN_005bd528
// address: 0x5bd528
// body: available
// range: 0x5bd528-0x5bd83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005bd528(long param_1,long *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined **ppuVar13;
  uint uVar14;
  undefined **ppuVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 local_14;
  
  if ((int)param_2[1] == 0) {
    local_14 = 0;
  }
  else {
    lVar18 = 0;
    local_14 = 0;
    lVar10 = ((ulong)((int)param_2[1] - 1) + 1) * 4;
    do {
      while( true ) {
        lVar12 = *param_2;
        lVar16 = *(long *)(param_1 + 0xf0);
        lVar17 = *(long *)(param_1 + 0xf8);
        uVar14 = *(uint *)(lVar12 + lVar18);
        puVar11 = (undefined8 *)FUN_005bbde8(lVar16,lVar17,uVar14);
        iVar8 = *(int *)(param_1 + 0x110) * (int)(lVar17 - lVar16 >> 3);
        uVar7 = *(uint *)(*(long *)(param_1 + 0x108) +
                         (ulong)((uint)*(ushort *)(*(long *)*puVar11 + 0x18) + iVar8) * 0x18) >> 3;
        uVar1 = param_3 + uVar7;
        if (uVar1 <= param_4) break;
        uVar9 = *(uint *)(*(long *)(param_1 + 8) + (ulong)uVar14 * 0x18 + 0x10);
        uVar4 = *(uint *)(*(long *)(param_1 + 0x108) + (ulong)(iVar8 + (uint)DAT_013836e8) * 0x18)
                >> 3;
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = (param_4 - param_3) / uVar4;
        }
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar7 / uVar4;
        }
        iVar8 = uVar6 - uVar5;
        uVar14 = (uint)*(ushort *)
                        (*(long *)(param_1 + 0x30) +
                        ((ulong)((uint)*(ushort *)
                                        (*(long *)(param_1 + 0x38) + (ulong)(uVar9 >> 4) * 2) +
                                uVar14 * (uVar9 & 0xf)) & 0xffff) * 4);
        if (uVar5 == 1) {
          if (iVar8 != 1) {
            if (iVar8 != 2) {
              ppuVar13 = &PTR_PTR_0139ce40;
              goto LAB_005bd7b0;
            }
            ppuVar15 = &PTR_PTR_0139cf60;
            uVar7 = 4;
            uVar2 = **(ushort **)PTR_PTR_0139ce40;
            goto LAB_005bd6c0;
          }
          uVar7 = 4;
          uVar2 = *(ushort *)PTR_DAT_013836d0;
LAB_005bd7fc:
          uVar9 = 0;
          if (uVar4 != 0) {
            uVar9 = uVar7 / uVar4;
          }
          uVar7 = 4;
          uVar6 = 0;
          if (uVar9 != 0) {
            uVar6 = (uVar14 - 0xc9) / uVar9;
          }
          uVar3 = *(ushort *)PTR_DAT_013836d0;
          iVar8 = uVar6 + uVar2;
        }
        else {
          ppuVar13 = &PTR_PTR_0139cf60;
          if (uVar5 != 2) {
            ppuVar13 = &PTR_PTR_0139cf30;
          }
          if (iVar8 == 1) {
            uVar7 = 8;
            uVar2 = **(ushort **)*ppuVar13;
            goto LAB_005bd7fc;
          }
          if (iVar8 == 2) {
            ppuVar15 = &PTR_PTR_0139cf60;
          }
          else {
LAB_005bd7b0:
            ppuVar15 = &PTR_PTR_0139cf30;
          }
          uVar7 = 4;
          if (ppuVar13 != &PTR_PTR_0139ce40) {
            uVar7 = 8;
          }
          uVar2 = **(ushort **)*ppuVar13;
LAB_005bd6c0:
          uVar9 = 0;
          if (uVar4 != 0) {
            uVar9 = uVar7 / uVar4;
          }
          uVar7 = 4;
          if (ppuVar15 != &PTR_PTR_0139ce40) {
            uVar7 = 8;
          }
          uVar3 = **(ushort **)*ppuVar15;
          uVar6 = 0;
          if (uVar9 != 0) {
            uVar6 = (uVar14 - 0xc9) / uVar9;
          }
          iVar8 = uVar6 + uVar2;
        }
        *(int *)(lVar12 + lVar18) = iVar8;
        uVar9 = *(uint *)(param_2 + 1);
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar7 / uVar4;
        }
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = (uVar14 + (uVar5 - 0xc9)) / uVar6;
        }
        if (*(uint *)((long)param_2 + 0xc) <= uVar9) {
          FUN_00ffe354(param_2,param_2 + 2,0,4);
          uVar9 = *(uint *)(param_2 + 1);
        }
        lVar18 = lVar18 + 4;
        local_14 = 1;
        *(uint *)(*param_2 + (ulong)uVar9 * 4) = uVar7 + uVar3;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        param_3 = uVar1 & param_4 - 1;
        if (lVar18 == lVar10) {
          return 1;
        }
      }
      lVar18 = lVar18 + 4;
      param_3 = uVar1 & param_4 - 1;
    } while (lVar18 != lVar10);
  }
  return local_14;
}

