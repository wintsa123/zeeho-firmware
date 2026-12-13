// 功能：功能未能确认；可见将 param_4 写入 lVar14 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00ee7f68
// address: 0xee7f68
// body: available
// range: 0xee7f68-0xee832b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee7f68(long param_1,ulong *param_2,long param_3,ulong param_4)

{
  long lVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  int iVar17;
  uint uVar18;
  ulong local_f8;
  long local_f0;
  ulong local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [96];
  ulong *local_70;
  undefined4 local_68;
  undefined4 local_64;
  ulong local_60 [12];
  
  if (*(long *)(param_4 + 8) == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(uint *)(*(long *)(*(long *)(param_4 + 8) + 0x20) + 0x180);
  }
  puVar2 = param_2 + param_3;
  lVar1 = param_1 + 0xc0;
  if (param_2 != puVar2) {
    do {
      local_f8 = *param_2;
      uVar4 = *(uint *)(param_1 + 0xd0);
      lVar14 = *(long *)(param_1 + 0xc0);
      if (uVar4 == 0) {
LAB_00ee82a0:
        uVar4 = uVar4 * 2;
LAB_00ee82a4:
        FUN_00ee7638(lVar1,uVar4);
        FUN_00ee70e4(lVar1,&local_f8,&local_70);
        iVar17 = *(int *)(param_1 + 200) + 1;
        puVar12 = local_70;
LAB_00ee8240:
        *(int *)(param_1 + 200) = iVar17;
        if (*puVar12 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
        }
        *puVar12 = local_f8;
        puVar12[1] = 0;
      }
      else {
        uVar6 = (ulong)(((uint)(local_f8 >> 4) & 0xfffffff ^ (uint)local_f8 >> 9) & uVar4 - 1);
        puVar16 = (ulong *)(lVar14 + uVar6 * 0x10);
        uVar15 = *(ulong *)(lVar14 + uVar6 * 0x10);
        puVar12 = puVar16;
        if (local_f8 != uVar15) {
          if (uVar15 != 0xfffffffffffffff8) {
            iVar17 = 1;
            puVar16 = (ulong *)0x0;
            do {
              uVar6 = (ulong)((int)uVar6 + iVar17 & uVar4 - 1);
              if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar16 = puVar12;
              }
              iVar17 = iVar17 + 1;
              puVar12 = (ulong *)(lVar14 + uVar6 * 0x10);
              uVar15 = *(ulong *)(lVar14 + uVar6 * 0x10);
              if (local_f8 == uVar15) goto LAB_00ee800c;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar16 == (ulong *)0x0) {
              puVar16 = puVar12;
            }
          }
          iVar17 = *(int *)(param_1 + 200) + 1;
          if (uVar4 * 3 <= (uint)(iVar17 * 4)) goto LAB_00ee82a0;
          puVar12 = puVar16;
          if ((uVar4 - *(int *)(param_1 + 0xcc)) - iVar17 <= uVar4 >> 3) goto LAB_00ee82a4;
          goto LAB_00ee8240;
        }
      }
LAB_00ee800c:
      puVar12[1] = param_4;
      if (param_4 != local_f8) {
        lVar14 = FUN_00ee7bb4(param_1);
        local_68 = 0;
        local_64 = 0xc;
        puVar11 = *(undefined8 **)(lVar14 + 0x50);
        local_d8 = 0;
        puVar3 = puVar11 + *(uint *)(lVar14 + 0x58);
        local_d4 = 0xc;
        local_e0 = auStack_d0;
        local_70 = local_60;
        if (puVar11 != puVar3) {
          do {
            while( true ) {
              local_f0 = FUN_00ee4cd0(param_1,*puVar11);
              uVar4 = *(uint *)(*(long *)(*(long *)(local_f0 + 8) + 0x20) + 0x180);
              if (uVar18 != uVar4) break;
              FUN_00ee5824(&local_e0,&local_f0);
LAB_00ee8058:
              puVar11 = puVar11 + 1;
              if (puVar3 == puVar11) goto LAB_00ee80ac;
            }
            if (uVar18 <= uVar4) goto LAB_00ee8058;
            puVar11 = puVar11 + 1;
            FUN_00ee5824(&local_70,&local_f0);
          } while (puVar3 != puVar11);
        }
LAB_00ee80ac:
        FUN_00ee7f68(param_1,local_e0,local_d8,param_4);
        uVar5 = local_68;
        puVar16 = local_70;
        if (*(long *)(param_4 + 8) != 0) {
          plVar13 = *(long **)(*(long *)(param_4 + 8) + 0x20);
          uVar7 = (**(code **)(*plVar13 + 0x10))(plVar13);
          FUN_00ee7f68(param_1,puVar16,uVar5,uVar7);
        }
        if (*(int *)(param_1 + 200) == 0) {
          plVar13 = (long *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xd0) * 0x10);
          plVar10 = plVar13;
        }
        else {
          plVar8 = *(long **)(param_1 + 0xc0);
          plVar13 = plVar8 + (ulong)*(uint *)(param_1 + 0xd0) * 2;
          plVar10 = plVar13;
          if ((plVar8 != plVar13) && ((*plVar8 == -8 || (plVar10 = plVar8, *plVar8 == -0x10)))) {
            plVar8 = plVar8 + 2;
            do {
              plVar10 = plVar8;
              if (plVar13 == plVar10) break;
              plVar8 = plVar10 + 2;
            } while ((*plVar10 == -8) || (*plVar10 == -0x10));
          }
        }
joined_r0x00ee812c:
        if (plVar10 != plVar13) {
          local_f0 = *plVar10;
          local_e8 = plVar10[1];
          if (local_e8 == local_f8) {
            lVar14 = FUN_00ee77d4(lVar1,&local_f0);
            *(ulong *)(lVar14 + 8) = param_4;
          }
          plVar8 = plVar10 + 2;
          do {
            plVar9 = plVar8;
            plVar10 = plVar13;
            if (plVar9 == plVar13) break;
            plVar8 = plVar9 + 2;
          } while ((*plVar9 == -8) || (plVar10 = plVar9, *plVar9 == -0x10));
          goto joined_r0x00ee812c;
        }
        if (local_70 != local_60) {
          free(local_70);
        }
        if (local_e0 != auStack_d0) {
          free(local_e0);
        }
      }
      param_2 = param_2 + 1;
    } while (puVar2 != param_2);
  }
  return;
}

