// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ebe6b0
// address: 0xebe6b0
// body: available
// range: 0xebe6b0-0xebeb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ebe6b0(long *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  undefined1 auStack_a8 [8];
  int local_a0;
  int local_9c;
  undefined8 *local_88 [7];
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 auStack_30 [12];
  
  *(undefined4 *)((long)param_1 + 0xc) = 4;
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)(param_1 + 1) = 0;
  FUN_00eb7a5c(&local_c0,0);
  FUN_00ebd074(&local_c0);
  lVar13 = *(long *)(param_2 + 0x50) + 0x48;
  lVar11 = *(long *)(*(long *)(param_2 + 0x50) + 0x50);
  if (lVar11 != lVar13) {
    uVar5 = 1;
    iVar10 = 0;
    do {
      iVar1 = iVar10;
      if (lVar11 == 0) {
        local_88[0] = (undefined8 *)0x0;
      }
      else {
        local_88[0] = (undefined8 *)(lVar11 + -0x18);
      }
      lVar6 = FUN_00e7d0bc(local_88[0]);
      if (lVar6 == 0) {
        local_48 = (undefined4 *)0x800000000;
        iVar3 = 0;
        iVar10 = 0;
        local_50 = &local_40;
      }
      else {
        iVar3 = FUN_00ecef9c();
        uVar12 = (ulong)iVar3;
        local_48 = (undefined4 *)0x800000000;
        if (uVar12 < 9) {
          local_48._0_4_ = 0;
          lVar9 = 0;
          local_50 = &local_40;
        }
        else {
          local_50 = &local_40;
          FUN_00ffe354(&local_50,&local_40,uVar12,8);
          lVar9 = ((ulong)local_48 & 0xffffffff) << 3;
        }
        puVar14 = (undefined8 *)((long)local_50 + lVar9);
        iVar10 = (int)local_48;
        if (iVar3 != 0) {
          do {
            uVar4 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar4;
            uVar7 = FUN_00ecf01c(lVar6,uVar4);
            if (puVar14 != (undefined8 *)0x0) {
              *puVar14 = uVar7;
            }
            puVar14 = puVar14 + 1;
          } while (uVar4 != 0);
          iVar10 = (int)local_48;
        }
      }
      local_48 = (undefined4 *)CONCAT44(local_48._4_4_,iVar10 + iVar3);
      if (local_50 != &local_40) {
        free(local_50);
      }
      if (iVar10 + iVar3 == 0) {
        FUN_00bbdcf8(param_1,local_88);
        uVar5 = FUN_00ebe00c(&local_c0,local_88[0],uVar5,1);
      }
      lVar11 = *(long *)(lVar11 + 8);
      iVar10 = iVar1 + 1;
    } while (lVar13 != lVar11);
    if (iVar1 + 2U != uVar5) {
      local_50 = auStack_30;
      local_40 = 4;
      local_3c = 0;
      lVar13 = *(long *)(param_2 + 0x50) + 0x48;
      local_38 = 0;
      lVar11 = *(long *)(*(long *)(param_2 + 0x50) + 0x50);
      local_48 = local_50;
      if (lVar11 != lVar13) {
        do {
          if (lVar11 == 0) {
            lVar6 = 0;
          }
          else {
            lVar6 = lVar11 + -0x18;
          }
          local_d8 = lVar6;
          cVar2 = FUN_00eb84b8(auStack_a8,&local_d8,local_88);
          if (cVar2 == '\0') {
            uVar4 = FUN_00ebddc0(&local_c0,lVar6,uVar5,uVar5);
            local_d0 = *(undefined8 *)(local_c0 + (ulong)uVar4 * 8);
            FUN_009b8034(local_88,&local_50);
            FUN_00bbdcf8(param_1,&local_d0);
            uVar12 = (ulong)uVar4;
            while (uVar5 < uVar4) {
              uVar4 = (int)uVar12 - 1;
              local_c8 = *(undefined8 *)(local_c0 + uVar12 * 8);
              cVar2 = FUN_00eb9164(auStack_a8,&local_c8,local_88);
              puVar14 = local_88[0];
              if (cVar2 != '\0') {
                if ((undefined8 *)local_88[0][5] != local_88[0] + 7) {
                  free((undefined8 *)local_88[0][5]);
                }
                *puVar14 = 0xfffffffffffffff0;
                local_a0 = local_a0 + -1;
                local_9c = local_9c + 1;
              }
              local_b8 = local_b8 + -8;
              uVar12 = (ulong)uVar4;
            }
            uVar4 = FUN_00ebe00c(&local_c0,local_d0,uVar5,1);
            do {
              uVar5 = uVar5 + 1;
            } while (uVar5 <= uVar4);
            uVar5 = uVar4;
          }
          lVar11 = *(long *)(lVar11 + 8);
        } while (lVar13 != lVar11);
        if (local_50 != local_48) {
          free(local_48);
        }
      }
      uVar12 = 0;
      FUN_00eb7a5c(local_88,0);
      if ((int)param_1[1] != 0) {
        do {
          iVar10 = (int)uVar12;
          lVar13 = *param_1;
          FUN_00eb5ba0(&local_50,*(undefined8 *)(lVar13 + uVar12 * 8));
          iVar1 = (int)local_48;
          if (local_50 != &local_40) {
            free(local_50);
          }
          if (iVar1 == 0) {
LAB_00ebe9dc:
            uVar8 = *(uint *)(param_1 + 1);
          }
          else {
            uVar15 = 2;
            FUN_00eba6d4(local_88);
            uVar5 = FUN_00ebddc0(local_88,*(undefined8 *)(lVar13 + uVar12 * 8),0,0);
            if (uVar5 < 2) goto LAB_00ebe9dc;
            do {
              local_50 = (undefined4 *)local_88[0][uVar15];
              uVar4 = (int)uVar15 + 1;
              uVar15 = (ulong)uVar4;
              lVar6 = FUN_00eb4ca8(param_1,&local_50);
              uVar8 = *(uint *)(param_1 + 1);
              lVar11 = *param_1 + (ulong)uVar8 * 8;
              if (lVar11 != lVar6) {
                iVar10 = iVar10 + -1;
                uVar7 = *(undefined8 *)(lVar13 + uVar12 * 8);
                *(undefined8 *)(lVar13 + uVar12 * 8) = *(undefined8 *)(lVar11 + -8);
                *(undefined8 *)(lVar11 + -8) = uVar7;
                uVar8 = (int)param_1[1] - 1;
                *(uint *)(param_1 + 1) = uVar8;
                break;
              }
            } while (uVar4 <= uVar5);
          }
          uVar12 = (ulong)(iVar10 + 1U);
        } while (iVar10 + 1U < uVar8);
      }
      FUN_00eb64d8(local_88);
    }
  }
  FUN_00eb64d8(&local_c0);
  return param_1;
}

