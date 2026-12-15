// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ebe258
// address: 0xebe258
// body: available
// range: 0xebe258-0xebe6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ebe258(long *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  long local_88 [7];
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 auStack_30 [12];
  
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 4;
  FUN_00eb7a5c(&local_c0);
  FUN_00ebd074(&local_c0);
  lVar4 = *(long *)(param_2 + 0x50) + 0x48;
  lVar14 = *(long *)(*(long *)(param_2 + 0x50) + 0x50);
  if (lVar14 != lVar4) {
    uVar12 = 1;
    iVar9 = 0;
    do {
      iVar10 = iVar9;
      if (lVar14 == 0) {
        local_88[0] = 0;
      }
      else {
        local_88[0] = lVar14 + -0x18;
      }
      FUN_00eb94e4(&local_50,local_88[0],param_3);
      iVar9 = (int)local_48;
      if (local_50 != &local_40) {
        free(local_50);
      }
      if (iVar9 == 0) {
        FUN_00bbdcf8(param_1,local_88);
        uVar12 = FUN_00ebe00c(&local_c0,local_88[0],uVar12,1);
      }
      lVar14 = *(long *)(lVar14 + 8);
      iVar9 = iVar10 + 1;
    } while (lVar4 != lVar14);
    if (iVar10 + 2U != uVar12) {
      local_50 = auStack_30;
      local_40 = 4;
      local_3c = 0;
      lVar4 = *(long *)(param_2 + 0x50) + 0x48;
      local_38 = 0;
      lVar14 = *(long *)(*(long *)(param_2 + 0x50) + 0x50);
      local_48 = local_50;
      if (lVar14 != lVar4) {
        do {
          if (lVar14 == 0) {
            lVar13 = 0;
          }
          else {
            lVar13 = lVar14 + -0x18;
          }
          local_c8 = lVar13;
          cVar2 = FUN_00eb84b8(&local_a8,&local_c8,local_88);
          if (cVar2 == '\0') {
            uVar3 = FUN_00ebddc0(&local_c0,lVar13,uVar12,uVar12);
            uVar7 = (ulong)uVar3;
            local_d0 = *(undefined8 *)(local_c0 + uVar7 * 8);
            FUN_009b8034(local_88,&local_50);
            FUN_00bbdcf8(param_1,&local_d0);
            if (uVar12 < uVar3) {
              do {
                uVar16 = *(ulong *)(local_c0 + uVar7 * 8);
                if (local_98 != 0) {
                  uVar1 = local_98 - 1;
                  uVar3 = ((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar1;
                  lVar13 = (ulong)uVar3 * 0x48;
                  if (uVar16 != *(ulong *)(local_a8 + lVar13)) {
                    if (*(ulong *)(local_a8 + lVar13) == 0xfffffffffffffff8) goto LAB_00ebe46c;
                    iVar9 = 2;
                    uVar3 = uVar3 + 1 & uVar1;
                    lVar13 = (ulong)uVar3 * 0x48;
                    uVar8 = *(ulong *)(local_a8 + lVar13);
                    while (uVar16 != uVar8) {
                      if (uVar8 == 0xfffffffffffffff8) goto LAB_00ebe46c;
                      uVar3 = uVar3 + iVar9;
                      iVar9 = iVar9 + 1;
                      uVar3 = uVar3 & uVar1;
                      lVar13 = (ulong)uVar3 * 0x48;
                      uVar8 = *(ulong *)(local_a8 + lVar13);
                    }
                  }
                  puVar15 = (undefined8 *)(local_a8 + lVar13);
                  if ((undefined8 *)puVar15[5] != puVar15 + 7) {
                    free((undefined8 *)puVar15[5]);
                  }
                  *puVar15 = 0xfffffffffffffff0;
                  local_a0 = local_a0 + -1;
                  local_9c = local_9c + 1;
                }
LAB_00ebe46c:
                uVar3 = (int)uVar7 - 1;
                uVar7 = (ulong)uVar3;
                local_b8 = local_b8 + -8;
              } while (uVar12 < uVar3);
            }
            uVar3 = FUN_00ebe00c(&local_c0,local_d0,uVar12,1);
            do {
              uVar12 = uVar12 + 1;
            } while (uVar12 <= uVar3);
            uVar12 = uVar3;
          }
          lVar14 = *(long *)(lVar14 + 8);
        } while (lVar4 != lVar14);
        if (local_50 != local_48) {
          free(local_48);
        }
      }
      uVar7 = 0;
      FUN_00eb7a5c(local_88,param_3);
      if ((int)param_1[1] != 0) {
        do {
          iVar9 = (int)uVar7;
          lVar4 = *param_1;
          FUN_00eb94e4(&local_50,*(undefined8 *)(lVar4 + uVar7 * 8),param_3);
          iVar10 = (int)local_48;
          if (local_50 != &local_40) {
            free(local_50);
          }
          if (iVar10 == 0) {
            uVar12 = *(uint *)(param_1 + 1);
          }
          else {
            FUN_00eba6d4(local_88);
            uVar3 = FUN_00ebddc0(local_88,*(undefined8 *)(lVar4 + uVar7 * 8),0,0);
            lVar14 = local_88[0];
            uVar12 = *(uint *)(param_1 + 1);
            if (1 < uVar3) {
              lVar11 = *param_1;
              uVar16 = 2;
              lVar13 = lVar11 + (ulong)uVar12 * 8;
              do {
                local_50 = *(undefined4 **)(lVar14 + uVar16 * 8);
                uVar1 = (int)uVar16 + 1;
                uVar16 = (ulong)uVar1;
                lVar5 = FUN_00eb8ad0(lVar11,lVar13,&local_50,0);
                if (lVar13 != lVar5) {
                  iVar9 = iVar9 + -1;
                  uVar6 = *(undefined8 *)(lVar4 + uVar7 * 8);
                  *(undefined8 *)(lVar4 + uVar7 * 8) = *(undefined8 *)(lVar13 + -8);
                  *(undefined8 *)(lVar13 + -8) = uVar6;
                  uVar12 = (int)param_1[1] - 1;
                  *(uint *)(param_1 + 1) = uVar12;
                  break;
                }
              } while (uVar1 <= uVar3);
            }
          }
          uVar7 = (ulong)(iVar9 + 1U);
        } while (iVar9 + 1U < uVar12);
      }
      FUN_00eb64d8(local_88);
    }
  }
  FUN_00eb64d8(&local_c0);
  return param_1;
}

