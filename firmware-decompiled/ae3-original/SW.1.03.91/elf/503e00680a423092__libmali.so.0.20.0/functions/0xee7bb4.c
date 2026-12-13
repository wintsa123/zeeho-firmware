// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ee7bb4
// address: 0xee7bb4
// body: available
// range: 0xee7bb4-0xee7f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00ee7bb4(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *local_158 [2];
  undefined8 local_148;
  long *local_140;
  undefined1 *local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 auStack_128 [128];
  undefined1 *local_a8;
  int local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [64];
  undefined1 *local_58;
  int local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined1 *local_38;
  int local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  undefined1 *local_18;
  int local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  uVar2 = *(uint *)(param_1 + 0x298);
  lVar6 = *(long *)(param_1 + 0x288);
  if (uVar2 != 0) {
    uVar5 = (ulong)(uVar2 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar3 = uVar5 * 0x10;
    if (param_2 == *(long **)(lVar6 + lVar3)) {
LAB_00ee7c00:
      if (lVar6 + lVar3 != lVar6 + (ulong)uVar2 * 0x10) {
        return *(undefined8 **)(lVar6 + lVar3 + 8);
      }
    }
    else if (*(long **)(lVar6 + lVar3) != (long *)&DAT_fffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar5 + iVar8;
        iVar8 = iVar8 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar5 * 0x10;
        if (param_2 == *(long **)(lVar6 + lVar3)) goto LAB_00ee7c00;
      } while (*(long **)(lVar6 + lVar3) != (long *)&DAT_fffffffffffffff8);
    }
  }
  local_a8 = auStack_98;
  local_4c = 2;
  local_2c = 2;
  local_58 = auStack_48;
  local_50 = 0;
  local_18 = local_8;
  local_30 = 0;
  local_10 = 0;
  local_c = 0;
  local_8[0] = 0;
  local_38 = auStack_28;
  local_a0 = 0;
  local_9c = 8;
  local_158[0] = param_2;
  (**(code **)(*param_2 + 0x50))(param_2,&local_a8);
  local_130 = 0;
  local_138 = auStack_128;
  local_12c = 0x20;
  FUN_00ee47c0(&local_138,&local_a8);
  local_148 = 0;
  lVar6 = FUN_00fed10c(param_1 + 0x208,&local_138,&local_148);
  if (lVar6 == 0) {
    puVar4 = (undefined8 *)FUN_005c90c4(param_1 + 0x220,0xb0,8);
    puVar11 = puVar4 + 1;
    *puVar4 = 0;
    puVar4[1] = puVar4 + 3;
    *(undefined4 *)(puVar4 + 2) = 0;
    *(undefined4 *)((long)puVar4 + 0x14) = 8;
    if (local_a0 != 0) {
      FUN_00ee5c80(puVar11,&local_a8);
    }
    puVar4[0xb] = puVar4 + 0xd;
    *(undefined4 *)(puVar4 + 0xc) = 0;
    *(undefined4 *)((long)puVar4 + 100) = 2;
    if (local_50 != 0) {
      FUN_00ee5c80(puVar4 + 0xb,&local_58);
    }
    puVar4[0xf] = puVar4 + 0x11;
    *(undefined4 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)((long)puVar4 + 0x84) = 2;
    if (local_30 != 0) {
      FUN_00ee5c80(puVar4 + 0xf,&local_38);
    }
    puVar4[0x13] = puVar4 + 0x15;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    *(undefined4 *)((long)puVar4 + 0xa4) = 0;
    if (local_10 != 0) {
      FUN_00ee5c80(puVar4 + 0x13,&local_18);
    }
    *(undefined1 *)(puVar4 + 0x15) = local_8[0];
    FUN_00fecf2c(param_1 + 0x208,puVar4,local_148);
  }
  else {
    puVar11 = (undefined8 *)(lVar6 + 8);
  }
  uVar2 = *(uint *)(param_1 + 0x298);
  lVar6 = *(long *)(param_1 + 0x288);
  if (uVar2 == 0) {
LAB_00ee7ec8:
    uVar2 = uVar2 * 2;
LAB_00ee7ecc:
    FUN_00ee7a18(param_1 + 0x288,uVar2);
    FUN_00ee7038(param_1 + 0x288,local_158,&local_140);
    iVar8 = *(int *)(param_1 + 0x290) + 1;
    plVar7 = local_140;
  }
  else {
    uVar5 = (ulong)(uVar2 - 1 &
                   ((uint)((ulong)local_158[0] >> 4) & 0xfffffff ^ (uint)local_158[0] >> 9));
    plVar10 = (long *)(lVar6 + uVar5 * 0x10);
    plVar9 = *(long **)(lVar6 + uVar5 * 0x10);
    plVar7 = plVar10;
    if (local_158[0] == plVar9) goto LAB_00ee7d44;
    if (plVar9 != (long *)&DAT_fffffffffffffff8) {
      iVar8 = 1;
      plVar10 = (long *)0x0;
      do {
        uVar5 = (ulong)((int)uVar5 + iVar8 & uVar2 - 1);
        if ((plVar10 == (long *)0x0) && (plVar9 == (long *)&DAT_fffffffffffffff0)) {
          plVar10 = plVar7;
        }
        iVar8 = iVar8 + 1;
        plVar7 = (long *)(lVar6 + uVar5 * 0x10);
        plVar9 = *(long **)(lVar6 + uVar5 * 0x10);
        if (local_158[0] == plVar9) goto LAB_00ee7d44;
      } while (plVar9 != (long *)&DAT_fffffffffffffff8);
      if (plVar10 == (long *)0x0) {
        plVar10 = plVar7;
      }
    }
    iVar8 = *(int *)(param_1 + 0x290) + 1;
    if (uVar2 * 3 <= (uint)(iVar8 * 4)) goto LAB_00ee7ec8;
    plVar7 = plVar10;
    if ((uVar2 - *(int *)(param_1 + 0x294)) - iVar8 <= uVar2 >> 3) goto LAB_00ee7ecc;
  }
  *(int *)(param_1 + 0x290) = iVar8;
  if (*plVar7 != -8) {
    *(int *)(param_1 + 0x294) = *(int *)(param_1 + 0x294) + -1;
  }
  *plVar7 = (long)local_158[0];
  plVar7[1] = 0;
LAB_00ee7d44:
  plVar7[1] = (long)puVar11;
  if (local_138 != auStack_128) {
    free(local_138);
  }
  if (local_18 != local_8) {
    free(local_18);
  }
  if (local_38 != auStack_28) {
    free(local_38);
  }
  if (local_58 != auStack_48) {
    free(local_58);
  }
  if (local_a8 != auStack_98) {
    free(local_a8);
  }
  return puVar11;
}

