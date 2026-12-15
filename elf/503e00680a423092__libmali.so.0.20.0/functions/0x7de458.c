// 功能：功能未能确认；可见将 1 写入 lVar8 偏移 0x31 处的操作。
// rea decompile_all
// name: FUN_007de458
// address: 0x7de458
// body: available
// range: 0x7de458-0x7de927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007de458(long param_1,ulong param_2,int param_3,ulong param_4,undefined4 param_5,
                 int param_6,int param_7,char param_8)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong local_40;
  ulong *local_38;
  char local_30;
  char local_28;
  undefined8 *local_20;
  uint local_18;
  uint local_14;
  undefined8 local_10 [2];
  
  if (param_4 == param_2) {
    return;
  }
  if ((*(byte *)(param_2 + 0x1a) & 1) == 0) {
    return;
  }
  local_20 = local_10;
  uVar4 = *(uint *)(*(long *)(param_1 + 0x270) + 0x2c8);
  local_14 = 2;
  local_18 = 0;
  lVar8 = *(long *)(*(long *)(param_1 + 0x270) + 0x2b8);
  if (uVar4 != 0) {
    uVar6 = uVar4 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    lVar9 = (ulong)uVar6 * 0x28;
    if (param_2 == *(ulong *)(lVar8 + lVar9)) {
LAB_007de50c:
      lVar9 = lVar8 + lVar9;
      if (lVar9 == lVar8 + (ulong)uVar4 * 0x28) {
        return;
      }
      plVar13 = *(long **)(lVar9 + 8);
      plVar1 = plVar13 + *(uint *)(lVar9 + 0x10);
      if (plVar13 == plVar1) {
        return;
      }
      do {
        lVar8 = *plVar13;
        if (((*(int *)(lVar8 + 0x2c) == 0) && (*(char *)(lVar8 + 0x31) == '\0')) &&
           (*(int *)(lVar8 + 8) == param_3)) {
          uVar5 = *(undefined8 *)(lVar8 + 0x10);
          puVar12 = *(ulong **)(lVar8 + 0x18);
          if (param_7 != 0) {
            FUN_00ea56c4(&local_38,puVar12[3],puVar12[4]);
            if (((local_28 != '\0') && (local_38 < (ulong *)(ulong)(uint)(param_7 + param_6))) ||
               (FUN_00eb01cc(&local_38,puVar12,param_6,param_7), local_30 == '\0'))
            goto LAB_007de570;
            puVar12 = local_38;
          }
          local_38 = *(ulong **)(lVar8 + 0x20);
          uVar3 = *(undefined1 *)(lVar8 + 0x30);
          if (local_38 != (ulong *)0x0) {
            FUN_00ef4498(&local_38,local_38,2);
          }
          local_40 = FUN_007d410c(param_1,uVar5,puVar12,param_4,param_5,uVar3,&local_38,
                                  *(undefined4 *)(lVar8 + 0x28));
          if (local_38 != (ulong *)0x0) {
            FUN_00ef1b74(&local_38);
          }
          if (local_14 <= local_18) {
            FUN_00ffe354(&local_20,local_10,0,8);
          }
          local_20[local_18] = local_40;
          local_18 = local_18 + 1;
          if (param_8 != '\0') {
            *(undefined1 *)(lVar8 + 0x31) = 1;
            *(undefined1 *)(lVar8 + 0x32) = 1;
          }
        }
LAB_007de570:
        plVar13 = plVar13 + 1;
      } while (plVar1 != plVar13);
      lVar8 = (ulong)local_18 << 3;
      goto LAB_007de588;
    }
    if (*(ulong *)(lVar8 + lVar9) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar6 = uVar6 + iVar7;
        iVar7 = iVar7 + 1;
        uVar6 = uVar6 & uVar4 - 1;
        lVar9 = (ulong)uVar6 * 0x28;
        if (param_2 == *(ulong *)(lVar8 + lVar9)) goto LAB_007de50c;
      } while (*(ulong *)(lVar8 + lVar9) != 0xfffffffffffffff8);
    }
  }
  lVar8 = 0;
LAB_007de588:
  puVar2 = (undefined8 *)((long)local_20 + lVar8);
  if (puVar2 != local_20) {
    puVar14 = local_20;
    do {
      uVar5 = *puVar14;
      if (param_4 != 0) {
        *(byte *)(param_4 + 0x1a) = *(byte *)(param_4 + 0x1a) | 1;
      }
      lVar8 = *(long *)(param_1 + 0x270);
      uVar4 = *(uint *)(lVar8 + 0x70);
      local_40 = param_4;
      if (*(uint *)(lVar8 + 0x74) <= uVar4) {
        FUN_00ffe354(lVar8 + 0x68,lVar8 + 0x78,0,8);
        uVar4 = *(uint *)(lVar8 + 0x70);
      }
      *(undefined8 *)(*(long *)(lVar8 + 0x68) + (ulong)uVar4 * 8) = uVar5;
      *(int *)(lVar8 + 0x70) = *(int *)(lVar8 + 0x70) + 1;
      if (local_40 != 0) {
        uVar4 = *(uint *)(lVar8 + 0x2c8);
        lVar9 = *(long *)(lVar8 + 0x2b8);
        if (uVar4 == 0) {
LAB_007de66c:
          uVar4 = uVar4 * 2;
LAB_007de670:
          FUN_007de1b4(lVar8 + 0x2b8,uVar4);
          FUN_007d5c00(lVar8 + 0x2b8,&local_40,&local_38);
          iVar7 = *(int *)(lVar8 + 0x2c0) + 1;
          puVar12 = local_38;
LAB_007de83c:
          *(int *)(lVar8 + 0x2c0) = iVar7;
          if (*puVar12 != 0xfffffffffffffff8) {
            *(int *)(lVar8 + 0x2c4) = *(int *)(lVar8 + 0x2c4) + -1;
          }
          *puVar12 = local_40;
          puVar12[1] = (ulong)(puVar12 + 3);
          uVar4 = 0;
          *(undefined4 *)(puVar12 + 2) = 0;
          *(undefined4 *)((long)puVar12 + 0x14) = 2;
        }
        else {
          uVar6 = ((uint)(local_40 >> 4) & 0xfffffff ^ (uint)local_40 >> 9) & uVar4 - 1;
          puVar12 = (ulong *)(lVar9 + (ulong)uVar6 * 0x28);
          uVar10 = *(ulong *)(lVar9 + (ulong)uVar6 * 0x28);
          if (local_40 != uVar10) {
            if (uVar10 != 0xfffffffffffffff8) {
              iVar7 = 1;
              puVar11 = (ulong *)0x0;
              do {
                uVar6 = uVar6 + iVar7 & uVar4 - 1;
                if ((puVar11 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                  puVar11 = puVar12;
                }
                iVar7 = iVar7 + 1;
                puVar12 = (ulong *)(lVar9 + (ulong)uVar6 * 0x28);
                uVar10 = *(ulong *)(lVar9 + (ulong)uVar6 * 0x28);
                if (local_40 == uVar10) goto LAB_007de5d8;
              } while (uVar10 != 0xfffffffffffffff8);
              if (puVar11 != (ulong *)0x0) {
                puVar12 = puVar11;
              }
            }
            iVar7 = *(int *)(lVar8 + 0x2c0) + 1;
            if (uVar4 * 3 <= (uint)(iVar7 * 4)) goto LAB_007de66c;
            if ((uVar4 - *(int *)(lVar8 + 0x2c4)) - iVar7 <= uVar4 >> 3) goto LAB_007de670;
            goto LAB_007de83c;
          }
LAB_007de5d8:
          uVar4 = (uint)puVar12[2];
          if (*(uint *)((long)puVar12 + 0x14) <= uVar4) {
            FUN_00ffe354(puVar12 + 1,puVar12 + 3,0);
            uVar4 = (uint)puVar12[2];
          }
        }
        *(undefined8 *)(puVar12[1] + (ulong)uVar4 * 8) = uVar5;
        *(int *)(puVar12 + 2) = (int)puVar12[2] + 1;
      }
      puVar14 = puVar14 + 1;
    } while (puVar2 != puVar14);
  }
  if (local_20 == local_10) {
    return;
  }
  free(local_20);
  return;
}

