// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00bc9660
// address: 0xbc9660
// body: available
// range: 0xbc9660-0xbc9b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00bc9660(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  byte bVar14;
  uint uVar15;
  undefined **local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined1 *local_1b8;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined1 auStack_1a8 [256];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 auStack_60 [64];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  param_1[3] = param_3;
  param_1[0x1f] = param_6;
  param_1[1] = param_4;
  param_1[0x21] = param_4;
  param_1[2] = param_5;
  *param_1 = param_7;
  local_80 = auStack_60;
  local_1e0 = 0;
  local_1f0 = 0;
  local_1f8 = &PTR_FUN_01386960;
  local_1b8 = auStack_1a8;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1c8 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  local_1cc = 0;
  param_1[0xb] = &local_1f8;
  param_1[0x20] = param_7;
  param_1[10] = param_9;
  *(undefined1 *)(param_1 + 0x53) = 1;
  lVar13 = *(long *)(param_2 + 0x50);
  local_1ac = 0x10;
  local_1b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 0;
  local_70 = 8;
  local_6c = 0;
  local_68 = 0;
  local_20 = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  local_10 = 0;
  local_8 = 0;
  local_7 = 0;
  local_1c0 = param_4;
  local_98 = param_4;
  local_78 = local_80;
  if (lVar13 == param_2 + 0x48) {
    bVar14 = 0;
  }
  else {
    bVar14 = 0;
    while( true ) {
      lVar6 = lVar13 + -0x18;
      lVar13 = *(long *)(lVar13 + 8);
      bVar5 = FUN_00cb3aa0(lVar6,&local_1b8,param_8,0,param_7);
      if (bVar5 != 0) {
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bbbf8,0x10);
          if (bVar4) {
            cVar3 = ExclusiveMonitorsStatus();
            DAT_013bbbf8 = DAT_013bbbf8 + 1;
          }
        } while (cVar3 != '\0');
        if (DAT_013bbbfc == '\0') {
          FUN_01002ae4(&PTR_DAT_013bbbe0);
        }
      }
      bVar14 = bVar14 | bVar5;
      if (lVar13 == param_2 + 0x48) break;
      param_7 = *param_1;
    }
  }
  do {
    bVar5 = FUN_00bc954c(param_1,param_2);
    bVar14 = bVar14 | bVar5;
  } while (bVar5 != 0);
  if (DAT_013f2058 != '\0') {
    FUN_00bc2d3c(param_1);
    do {
      bVar5 = FUN_00bc5c7c(param_1,param_2);
      bVar14 = bVar14 | bVar5;
    } while (bVar5 != 0);
  }
  FUN_00bbeecc(param_1);
  iVar2 = *(int *)(param_1 + 5);
  if (iVar2 == 0) {
    if (*(int *)((long)param_1 + 0x2c) == 0) goto LAB_00bc9824;
    uVar10 = *(uint *)(param_1 + 6);
    if ((uVar10 != 0) && (0x40 < uVar10)) {
      operator_delete((void *)param_1[4]);
      *(undefined4 *)(param_1 + 6) = 0;
      param_1[4] = 0;
      *(undefined4 *)(param_1 + 5) = 0;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      goto LAB_00bc9824;
    }
  }
  else {
    uVar10 = *(uint *)(param_1 + 6);
    if (((uint)(iVar2 * 4) < uVar10) && (0x40 < uVar10)) {
      if ((iVar2 + -1 == 0) ||
         (uVar15 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar15 < 0x41)) {
        uVar15 = 0x40;
      }
      else if (uVar15 == uVar10) {
        puVar7 = (undefined8 *)param_1[4];
        *(undefined4 *)(param_1 + 5) = 0;
        puVar12 = puVar7 + uVar15;
        *(undefined4 *)((long)param_1 + 0x2c) = 0;
        for (; puVar7 != puVar12; puVar7 = puVar7 + 1) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00bc9824;
      }
      operator_delete((void *)param_1[4]);
      uVar10 = (uVar15 << 2) / 3 + 1;
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      lVar13 = (ulong)(uVar10 | uVar10 >> 0x10) + 1;
      *(int *)(param_1 + 6) = (int)lVar13;
      puVar12 = operator_new(lVar13 * 8);
      *(undefined4 *)(param_1 + 5) = 0;
      param_1[4] = puVar12;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      puVar7 = puVar12 + *(uint *)(param_1 + 6);
      for (; puVar12 != puVar7; puVar12 = puVar12 + 1) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00bc9824;
    }
  }
  puVar12 = (undefined8 *)param_1[4];
  if (puVar12 != puVar12 + uVar10) {
    puVar7 = puVar12 + 1;
    uVar8 = (ulong)puVar12 >> 3 & 1;
    uVar11 = (ulong)((long)(puVar12 + uVar10) - (long)puVar7) >> 3;
    uVar1 = uVar11 + 1;
    uVar9 = uVar1;
    if (uVar8 < uVar1) {
      uVar9 = uVar8;
    }
    if (uVar1 < 7) {
      uVar9 = uVar1;
LAB_00bc9a00:
      *puVar12 = 0xfffffffffffffff8;
      if (uVar9 != 1) {
        puVar12[1] = 0xfffffffffffffff8;
        puVar7 = puVar12 + 2;
        if (uVar9 != 2) {
          puVar12[2] = 0xfffffffffffffff8;
          puVar7 = puVar12 + 3;
          if (uVar9 != 3) {
            puVar12[3] = 0xfffffffffffffff8;
            puVar7 = puVar12 + 4;
            if (uVar9 != 4) {
              puVar12[4] = 0xfffffffffffffff8;
              puVar7 = puVar12 + 5;
              if (uVar9 == 6) {
                puVar12[5] = 0xfffffffffffffff8;
                puVar7 = puVar12 + 6;
              }
            }
          }
        }
      }
      if (uVar9 == uVar1) goto LAB_00bc9aac;
    }
    else {
      if (uVar9 != 0) goto LAB_00bc9a00;
      puVar7 = puVar12;
    }
    uVar8 = ((uVar1 - uVar9) - 2 >> 1) + 1;
    if (uVar9 != uVar11) {
      uVar11 = 0;
      puVar12 = puVar12 + uVar9;
      do {
        puVar12[1] = 0xfffffffffffffff8;
        *puVar12 = 0xfffffffffffffff8;
        uVar11 = uVar11 + 1;
        puVar12 = puVar12 + 2;
      } while (uVar11 < uVar8);
      puVar7 = puVar7 + uVar8 * 2;
      if (uVar1 - uVar9 == uVar8 * 2) goto LAB_00bc9aac;
    }
    *puVar7 = 0xfffffffffffffff8;
  }
LAB_00bc9aac:
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
LAB_00bc9824:
  param_1[8] = param_1[7];
  FUN_00eb5784(&local_1b8);
  puVar7 = local_18;
  puVar12 = local_20;
  if (local_20 != local_18) {
    do {
      *puVar12 = &PTR_LAB_013aa890;
      if ((code *)puVar12[7] != (code *)0x0) {
        (*(code *)puVar12[7])(puVar12 + 5,puVar12 + 5,3);
      }
      lVar13 = puVar12[3];
      *puVar12 = &PTR_LAB_01395280;
      if ((lVar13 != 0 && lVar13 != -8) && (lVar13 != -0x10)) {
        FUN_00f0f6e0(puVar12 + 1);
      }
      puVar12 = puVar12 + 9;
    } while (puVar7 != puVar12);
    puVar7 = local_20;
  }
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  if (local_80 != local_78) {
    free(local_78);
  }
  if (local_1b8 != auStack_1a8) {
    free(local_1b8);
  }
  local_1f8 = &PTR_FUN_01386960;
  FUN_00bbd0d4(&local_1f8);
  return bVar14;
}

