// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00806b84
// address: 0x806b84
// body: available
// range: 0x806b84-0x807147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00806b84(long param_1,long *param_2,undefined1 (*param_3) [12],long param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  int iVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined4 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  long local_28;
  int local_1c;
  ulong local_18;
  ulong *local_10;
  undefined4 local_8;
  
  lVar13 = *(long *)(param_2[0x41] + 0x20);
  lVar14 = *(long *)(lVar13 + 0x20);
  local_28 = param_4;
  if (param_4 == 0) {
    FUN_00800000(*(undefined8 *)(param_2[0x41] + 0x10));
    lVar12 = *(long *)(param_1 + 0x10);
    if (lVar12 == 0) {
      uVar4 = 0;
      goto LAB_00806f38;
    }
    lVar11 = param_2[0x41];
    uVar4 = 0;
    uVar15 = *(undefined4 *)(param_1 + 0x18);
  }
  else {
    uVar4 = FUN_00f71410(lVar14 + 0x30,1);
    iVar1 = *(int *)(lVar14 + 0x6b0);
    local_1c = iVar1;
    if (iVar1 != 0) {
      uVar2 = *(uint *)(lVar13 + 0x1f0);
      lVar12 = *(long *)(lVar13 + 0x1e0);
      local_18 = uVar4;
      if (uVar2 == 0) {
LAB_00806f48:
        uVar2 = uVar2 * 2;
LAB_00806f4c:
        FUN_0080372c(lVar13 + 0x1e0,uVar2);
        FUN_00802984(lVar13 + 0x1e0,&local_18,&local_10);
        iVar9 = *(int *)(lVar13 + 0x1e8) + 1;
        puVar7 = local_10;
LAB_00806f78:
        *(int *)(lVar13 + 0x1e8) = iVar9;
        if (*puVar7 != 0xfffffffffffffff8) {
          *(int *)(lVar13 + 0x1ec) = *(int *)(lVar13 + 0x1ec) + -1;
        }
        *puVar7 = local_18;
        *(undefined4 *)(puVar7 + 1) = 0;
      }
      else {
        uVar6 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar2 - 1);
        puVar10 = (ulong *)(lVar12 + uVar6 * 0x10);
        uVar8 = *(ulong *)(lVar12 + uVar6 * 0x10);
        puVar7 = puVar10;
        if (uVar4 != uVar8) {
          if (uVar8 != 0xfffffffffffffff8) {
            iVar9 = 1;
            puVar10 = (ulong *)0x0;
            do {
              uVar6 = (ulong)((int)uVar6 + iVar9 & uVar2 - 1);
              if ((puVar10 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                puVar10 = puVar7;
              }
              iVar9 = iVar9 + 1;
              puVar7 = (ulong *)(lVar12 + uVar6 * 0x10);
              uVar8 = *(ulong *)(lVar12 + uVar6 * 0x10);
              if (uVar4 == uVar8) goto LAB_00806df0;
            } while (uVar8 != 0xfffffffffffffff8);
            if (puVar10 == (ulong *)0x0) {
              puVar10 = puVar7;
            }
          }
          iVar9 = *(int *)(lVar13 + 0x1e8) + 1;
          if (uVar2 * 3 <= (uint)(iVar9 * 4)) goto LAB_00806f48;
          if ((uVar2 - *(int *)(lVar13 + 0x1ec)) - iVar9 <= uVar2 >> 3) goto LAB_00806f4c;
          puVar7 = puVar10;
          goto LAB_00806f78;
        }
      }
LAB_00806df0:
      *(int *)(puVar7 + 1) = iVar1;
      lVar12 = FUN_00804cbc(param_2[0x54] + 0x30,&local_28);
      uVar2 = *(uint *)(param_2 + 0x58);
      lVar11 = param_2[0x56];
      if (uVar2 == 0) {
LAB_00807074:
        uVar2 = uVar2 * 2;
LAB_0080707c:
        FUN_0080697c(param_2 + 0x56,uVar2);
        FUN_00803320(param_2 + 0x56,lVar12 + 8,&local_10);
        iVar1 = (int)param_2[0x57] + 1;
        puVar7 = local_10;
LAB_00806ff4:
        *(int *)(param_2 + 0x57) = iVar1;
        if (*puVar7 != 0xfffffffffffffff8) {
          *(int *)((long)param_2 + 700) = *(int *)((long)param_2 + 700) + -1;
        }
        *puVar7 = *(ulong *)(lVar12 + 8);
        *(undefined4 *)(puVar7 + 2) = 0;
        puVar7[1] = (ulong)(puVar7 + 3);
        uVar2 = 0;
        *(undefined4 *)((long)puVar7 + 0x14) = 4;
      }
      else {
        uVar6 = *(ulong *)(lVar12 + 8);
        uVar3 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2 - 1;
        puVar10 = (ulong *)(lVar11 + (ulong)uVar3 * 0x28);
        uVar8 = *(ulong *)(lVar11 + (ulong)uVar3 * 0x28);
        puVar7 = puVar10;
        if (uVar6 != uVar8) {
          if (uVar8 != 0xfffffffffffffff8) {
            iVar1 = 1;
            puVar10 = (ulong *)0x0;
            do {
              uVar3 = uVar3 + iVar1 & uVar2 - 1;
              if ((puVar10 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                puVar10 = puVar7;
              }
              iVar1 = iVar1 + 1;
              puVar7 = (ulong *)(lVar11 + (ulong)uVar3 * 0x28);
              uVar8 = *(ulong *)(lVar11 + (ulong)uVar3 * 0x28);
              if (uVar6 == uVar8) goto LAB_00806e48;
            } while (uVar8 != 0xfffffffffffffff8);
            if (puVar10 == (ulong *)0x0) {
              puVar10 = puVar7;
            }
          }
          iVar1 = (int)param_2[0x57] + 1;
          if (uVar2 * 3 <= (uint)(iVar1 * 4)) goto LAB_00807074;
          puVar7 = puVar10;
          if ((uVar2 - *(int *)((long)param_2 + 700)) - iVar1 <= uVar2 >> 3) goto LAB_0080707c;
          goto LAB_00806ff4;
        }
LAB_00806e48:
        uVar2 = (uint)puVar7[2];
        if (*(uint *)((long)puVar7 + 0x14) <= uVar2) {
          FUN_00ffe354(puVar7 + 1,puVar7 + 3,0,4);
          uVar2 = (uint)puVar7[2];
        }
      }
      *(int *)(puVar7[1] + (ulong)uVar2 * 4) = local_1c;
      *(int *)(puVar7 + 2) = (int)puVar7[2] + 1;
      *(undefined4 *)(lVar14 + 0x6b0) = 0;
    }
    FUN_007f6f58(param_2);
    local_10 = (ulong *)0x0;
    local_8 = (undefined4)param_2[0x3f];
    lVar12 = param_2[0x41];
    if (*param_2 != 0) {
      FUN_007c4e20(&local_10,*param_2 + 0x30);
    }
    auVar16 = FUN_007f9298(param_2);
    auVar17 = FUN_007d2ec8(lVar12,&local_10,auVar16._0_8_,auVar16._8_8_,uVar4);
    if (auVar17._0_8_ == 0) {
      *(undefined8 *)(lVar12 + 0xa8) = 0;
      *(int *)(lVar12 + 0xb0) = auVar17._8_4_;
    }
    else {
      FUN_007d286c(auVar17._0_8_,lVar12,0);
      *(undefined1 (*) [12])(lVar12 + 0xa8) = auVar17;
      FUN_007d2870(lVar12,0);
    }
    if (local_10 != (ulong *)0x0) {
      FUN_00ef1b74(&local_10);
    }
    auVar17 = FUN_007f6f58(param_2);
    *param_3 = auVar17;
    FUN_00800000(param_1,*(undefined8 *)(param_2[0x41] + 0x10),param_3);
    lVar12 = *(long *)(param_1 + 0x10);
    if (lVar12 == 0) {
LAB_00806f38:
      *(undefined4 *)(param_2 + 0x2e) = 0;
      *(undefined1 *)(param_2 + 0x59) = 1;
      goto LAB_00806cbc;
    }
    lVar11 = param_2[0x41];
    uVar15 = *(undefined4 *)(param_1 + 0x18);
  }
  FUN_007d286c(lVar12,lVar11,0);
  *(long *)(lVar11 + 0xa8) = lVar12;
  *(undefined4 *)(lVar11 + 0xb0) = uVar15;
  FUN_007d2870(lVar11,0);
LAB_00806cbc:
  if (local_28 != 0) {
    uVar5 = FUN_00f71410(lVar14 + 0x30,1);
    local_8 = (undefined4)param_2[0x3f];
    local_10 = (ulong *)0x0;
    lVar14 = param_2[0x41];
    if (*param_2 != 0) {
      FUN_007c4e20(&local_10,*param_2 + 0x30);
    }
    auVar16 = FUN_007f6f58(param_2);
    auVar17 = FUN_007d2ec8(lVar14,&local_10,auVar16._0_8_,auVar16._8_8_,uVar5);
    if (auVar17._0_8_ == 0) {
      *(undefined8 *)(lVar14 + 0xa8) = 0;
      *(int *)(lVar14 + 0xb0) = auVar17._8_4_;
    }
    else {
      FUN_007d286c(auVar17._0_8_,lVar14,0);
      *(undefined1 (*) [12])(lVar14 + 0xa8) = auVar17;
      FUN_007d2870(lVar14,0);
    }
    if (local_10 != (ulong *)0x0) {
      FUN_00ef1b74(&local_10);
    }
    FUN_00ec7548(*(undefined8 *)param_2[0x54]);
    iVar1 = FUN_00d89610();
    if ((*(char *)(lVar13 + 0x213) != '\0') && (iVar1 - 7U < 4)) {
      FUN_00b53fd0(*(undefined8 *)(*(long *)(param_2[0x41] + 0x20) + 0x58),
                   *(ulong *)(param_3[8] + 8) & 0xfffffffffffffff8,uVar4,uVar5);
      return param_1;
    }
    if ((iVar1 < 7) || ((10 < iVar1 && (iVar1 != 0xc)))) {
      lVar14 = FUN_00804cbc(param_2[0x54] + 0x30,&local_28);
      FUN_00a55160(lVar13,*(undefined8 *)(lVar14 + 8),uVar4,uVar5);
      return param_1;
    }
  }
  return param_1;
}

