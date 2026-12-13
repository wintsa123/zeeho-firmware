// 功能：功能未能确认；可见将 0 写入 puVar13 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008c49cc
// address: 0x8c49cc
// body: available
// range: 0x8c49cc-0x8c4de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_008c49cc(long param_1,ulong *param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 uVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  long lVar14;
  undefined1 auVar15 [16];
  ulong *local_30;
  ulong *local_28;
  long local_20;
  ulong *local_18;
  long local_10 [2];
  
  puVar12 = (undefined8 *)*param_2;
  if (*(char *)(puVar12 + 1) == '\x0f') {
    iVar4 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x58),*(uint *)(puVar12 + 1) >> 8);
    uVar1 = iVar4 * 8;
    if (uVar1 == 0x10) {
      bVar2 = 4;
    }
    else if (uVar1 < 0x11) {
      if (uVar1 == 1) {
        bVar2 = 2;
      }
      else {
        bVar2 = 3;
        if (uVar1 != 8) {
          return 0;
        }
      }
    }
    else if (uVar1 == 0x40) {
      bVar2 = 6;
    }
    else if (uVar1 == 0x80) {
      bVar2 = 7;
    }
    else {
      if (uVar1 != 0x20) {
        return 0;
      }
      bVar2 = 5;
    }
  }
  else {
    if (*(char *)(puVar12 + 1) == '\x10') {
      lVar14 = puVar12[3];
      if (*(char *)(lVar14 + 8) == '\x0f') {
        iVar4 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x58),*(uint *)(lVar14 + 8) >> 8);
        uVar1 = iVar4 * 8;
        if (uVar1 == 0x10) {
          uVar8 = 4;
        }
        else if (uVar1 < 0x11) {
          uVar8 = 2;
          if ((uVar1 != 1) && (uVar8 = 3, uVar1 != 8)) {
            uVar8 = 0;
          }
        }
        else if (uVar1 == 0x40) {
          uVar8 = 6;
        }
        else {
          uVar8 = 7;
          if ((uVar1 != 0x80) && (uVar8 = 5, uVar1 != 0x20)) {
            uVar8 = 0;
          }
        }
        local_18 = (ulong *)CONCAT71(local_18._1_7_,uVar8);
        local_10[0] = 0;
        lVar14 = FUN_00b44b98(&local_18,*puVar12);
      }
      uVar6 = *puVar12;
      auVar15 = FUN_00b4550c(lVar14,0);
      uVar5 = puVar12[4];
      bVar2 = FUN_005c820c(auVar15._0_8_,uVar5 & 0xffffffff);
      if (bVar2 == 0) {
        bVar2 = FUN_00b45044(uVar6,auVar15._0_8_,auVar15._8_8_,uVar5 & 0xffffffff);
      }
    }
    else {
      bVar2 = FUN_00b4550c(puVar12,1);
    }
    if (bVar2 == 0) {
      return 0;
    }
  }
  lVar14 = *(long *)(param_1 + 0x68);
  if (*(long *)(lVar14 + (ulong)bVar2 * 8 + 0x70) == 0) {
    if (2 < (byte)(bVar2 - 2)) {
      return 0;
    }
    uVar6 = FUN_00f0e9b0(param_2);
    FUN_00b2b05c(&local_18,lVar14,uVar6,bVar2,0);
    bVar2 = (byte)local_10[0];
  }
  uVar5 = FUN_008c16a4(param_1,param_2);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if ((byte)param_2[2] < 0x18) {
LAB_008c4a44:
    FUN_008c0c00(&local_28,param_1);
    uVar5 = FUN_008c4820(param_1,param_2,bVar2);
    local_18 = local_28;
    local_10[0] = local_20;
    if (local_20 != 0) {
      FUN_00ef4498(local_10,local_20,2);
    }
    FUN_008c0cc0(param_1,&local_18);
    if (local_10[0] != 0) {
      FUN_00ef1b74(local_10);
    }
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20);
    }
    return uVar5 & 0xffffffff;
  }
  if ((byte)param_2[2] == 0x36) {
    local_30 = param_2;
    cVar3 = FUN_007ff0e4(*(long *)(param_1 + 0x20) + 0x110,&local_30,&local_18);
    if (cVar3 != '\0') goto LAB_008c4a44;
  }
  uVar5 = *param_2;
  lVar14 = *(long *)(param_1 + 0x20);
  if (*(char *)(uVar5 + 8) == '\n') {
    return 0;
  }
  uVar1 = *(uint *)(lVar14 + 0xc0);
  lVar9 = *(long *)(lVar14 + 0xb0);
  local_28 = param_2;
  if (uVar1 == 0) {
LAB_008c4c8c:
    uVar1 = uVar1 * 2;
LAB_008c4c90:
    FUN_007839f4(lVar14 + 0xb0,uVar1);
    FUN_007fe558(lVar14 + 0xb0,&local_28,&local_18);
    iVar4 = *(int *)(lVar14 + 0xb8) + 1;
    puVar13 = local_18;
  }
  else {
    uVar7 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1 - 1);
    puVar13 = (ulong *)(lVar9 + uVar7 * 0x10);
    puVar10 = *(ulong **)(lVar9 + uVar7 * 0x10);
    if (param_2 == puVar10) goto LAB_008c4c04;
    if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
      iVar4 = 1;
      puVar11 = (ulong *)0x0;
      do {
        uVar7 = (ulong)((int)uVar7 + iVar4 & uVar1 - 1);
        if ((puVar11 == (ulong *)0x0) && (puVar10 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar11 = puVar13;
        }
        iVar4 = iVar4 + 1;
        puVar13 = (ulong *)(lVar9 + uVar7 * 0x10);
        puVar10 = *(ulong **)(lVar9 + uVar7 * 0x10);
        if (param_2 == puVar10) goto LAB_008c4c04;
      } while (puVar10 != (ulong *)&DAT_fffffffffffffff8);
      if (puVar11 != (ulong *)0x0) {
        puVar13 = puVar11;
      }
    }
    iVar4 = *(int *)(lVar14 + 0xb8) + 1;
    if (uVar1 * 3 <= (uint)(iVar4 * 4)) goto LAB_008c4c8c;
    if ((uVar1 - *(int *)(lVar14 + 0xbc)) - iVar4 <= uVar1 >> 3) goto LAB_008c4c90;
  }
  *(int *)(lVar14 + 0xb8) = iVar4;
  if (*puVar13 != 0xfffffffffffffff8) {
    *(int *)(lVar14 + 0xbc) = *(int *)(lVar14 + 0xbc) + -1;
  }
  *puVar13 = (ulong)local_28;
  *(undefined4 *)(puVar13 + 1) = 0;
  uVar5 = *local_28;
LAB_008c4c04:
  uVar5 = FUN_008c9f3c(lVar14,uVar5);
  *(int *)(puVar13 + 1) = (int)uVar5;
  return uVar5;
}

