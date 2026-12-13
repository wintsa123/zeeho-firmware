// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00afc93c
// address: 0xafc93c
// body: available
// range: 0xafc93c-0xafcd1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afc93c(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  undefined1 auVar16 [12];
  ulong *local_90;
  uint local_88;
  uint local_84;
  ulong local_80 [4];
  ulong *local_60;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  ulong local_40 [8];
  
  if ((*(ulong *)(param_2 + 8) >> 1 & 3) != 0) {
    iVar2 = *(int *)(*(long *)(param_1 + 0x48) + 0x40);
    iVar3 = *(int *)(*(long *)(*(long *)(param_1 + 0x48) + 0x10) + 8);
    iVar11 = 0;
    if (iVar3 != iVar2) {
      do {
        iVar1 = iVar11 + 1;
        FUN_00afc740(param_1,iVar11,param_2);
        iVar11 = iVar1;
      } while (iVar1 != iVar3 - iVar2);
    }
    return;
  }
  lVar8 = *(long *)(param_1 + 0x48);
  uVar4 = 1;
  local_60 = local_40;
  local_50 = 8;
  local_48 = 0;
  local_4c = 1;
  local_84 = 4;
  lVar14 = *(long *)(*(long *)(param_1 + 0x10) + 0x98);
  plVar12 = *(long **)(lVar8 + 8);
  local_90 = local_80;
  local_80[0] = param_2;
  local_58 = local_60;
  local_40[0] = param_2;
  do {
    local_88 = (int)uVar4 - 1;
    iVar2 = *(int *)(lVar8 + 0x40);
    uVar4 = local_90[uVar4 - 1];
    iVar3 = *(int *)(*(long *)(lVar8 + 0x10) + 8);
    iVar11 = 0;
    if (iVar3 != iVar2) {
      do {
        iVar1 = iVar11 + 1;
        FUN_00afc740(param_1,iVar11,uVar4);
        iVar11 = iVar1;
      } while (iVar1 != iVar3 - iVar2);
    }
    if ((*(ulong *)(uVar4 + 8) >> 1 & 3) == 0) {
      lVar8 = FUN_009ece00(lVar14);
      plVar15 = *(long **)(lVar8 + 0x40);
      plVar13 = *(long **)(lVar8 + 0x48);
      if (plVar15 != plVar13) {
        uVar4 = *(ulong *)(*(long *)(lVar14 + 0x108) + (ulong)*(uint *)(*plVar15 + 0x30) * 0x10 + 8)
        ;
        uVar9 = uVar4 >> 1 & 3;
        if (uVar9 == 0) goto LAB_00afcb94;
LAB_00afcab4:
        uVar7 = (int)uVar9 - 1;
        uVar4 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar7 << 1 |
                uVar4 & 0xfffffffffffffff8;
        do {
          puVar5 = (ulong *)FUN_009f8ac0(plVar12,uVar4);
          if ((puVar5 == (ulong *)(*plVar12 + (ulong)*(uint *)(plVar12 + 1) * 0x18)) ||
             ((*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3) <
              (*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3))) {
            uVar4 = 0;
            if (local_60 == local_58) goto LAB_00afcbb8;
LAB_00afcb28:
            auVar16 = FUN_00ffdf30(&local_60,uVar4);
            puVar10 = auVar16._0_8_;
            uVar7 = auVar16._8_4_ & 0xff;
LAB_00afcb3c:
            puVar6 = puVar10;
            if (local_58 == local_60) {
              puVar5 = local_60 + local_4c;
            }
            else {
              puVar5 = local_58 + local_50;
            }
          }
          else {
            uVar4 = puVar5[2];
            if (local_60 != local_58) goto LAB_00afcb28;
LAB_00afcbb8:
            puVar5 = local_60 + local_4c;
            if (local_60 == puVar5) {
LAB_00afcc80:
              if (local_50 <= local_4c) goto LAB_00afcb28;
              *puVar5 = uVar4;
              uVar7 = 1;
              puVar10 = local_60 + local_4c;
              local_4c = local_4c + 1;
              goto LAB_00afcb3c;
            }
            puVar10 = (ulong *)0x0;
            uVar9 = *local_60;
            puVar6 = local_60;
            while (uVar4 != uVar9) {
              if (uVar9 == 0xfffffffffffffffe) {
                puVar10 = puVar6;
              }
              puVar6 = puVar6 + 1;
              if (puVar5 == puVar6) {
                if (puVar10 == (ulong *)0x0) goto LAB_00afcc80;
                *puVar10 = uVar4;
                uVar7 = 1;
                local_48 = local_48 + -1;
                goto LAB_00afcb3c;
              }
              uVar9 = *puVar6;
            }
            uVar7 = 0;
          }
          if (puVar5 != puVar6) {
            uVar9 = *puVar6;
            while ((uVar9 + 2 < 2 && (puVar6 = puVar6 + 1, puVar6 != puVar5))) {
              uVar9 = *puVar6;
            }
          }
          if (uVar7 != 0) {
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,local_80,0,8);
            }
            local_90[local_88] = uVar4;
            local_88 = local_88 + 1;
          }
          plVar15 = plVar15 + 1;
          if (plVar13 == plVar15) break;
          uVar4 = *(ulong *)(*(long *)(lVar14 + 0x108) + (ulong)*(uint *)(*plVar15 + 0x30) * 0x10 +
                            8);
          uVar9 = uVar4 >> 1 & 3;
          if (uVar9 != 0) goto LAB_00afcab4;
LAB_00afcb94:
          uVar4 = *(ulong *)(uVar4 & 0xfffffffffffffff8) | 6;
        } while( true );
      }
    }
    uVar4 = (ulong)local_88;
    if (local_88 == 0) {
      if (local_90 != local_80) {
        free(local_90);
      }
      if (local_60 == local_58) {
        return;
      }
      free(local_58);
      return;
    }
    lVar8 = *(long *)(param_1 + 0x48);
  } while( true );
}

