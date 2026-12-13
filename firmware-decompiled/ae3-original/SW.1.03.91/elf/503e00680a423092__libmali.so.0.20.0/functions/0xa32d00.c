// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a32d00
// address: 0xa32d00
// body: available
// range: 0xa32d00-0xa33207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a32ea0) */

void FUN_00a32d00(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  int iVar9;
  undefined8 ****ppppuVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  undefined8 *puVar15;
  void *pvVar16;
  undefined8 uVar17;
  void *pvVar18;
  undefined1 auVar19 [16];
  undefined1 uStack0000000000000000;
  uint local_80;
  undefined4 uStack_7c;
  long local_78;
  int local_70 [2];
  undefined8 ***local_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  uint local_48;
  int local_44;
  undefined8 ****local_40;
  uint local_38;
  
  *(undefined8 *)(param_1 + 0x70) = param_2;
  *(undefined8 *)(param_1 + 0x60) = param_3;
  *(undefined8 *)(param_1 + 0x68) = param_4;
  FUN_00d52308();
  iVar9 = *(int *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x78);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x9c) != 0) {
      uVar12 = *(uint *)(param_1 + 0xa0);
      uVar4 = (ulong)uVar12;
      if ((uVar12 == 0) || (uVar12 < 0x41)) goto LAB_00a32e30;
      operator_delete(*(void **)(param_1 + 0x90));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
  else {
    uVar12 = *(uint *)(param_1 + 0xa0);
    uVar4 = (ulong)uVar12;
    if (((uint)(iVar9 * 4) < uVar12) && (0x40 < uVar12)) {
      if ((iVar9 + -1 == 0) ||
         (uVar13 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f), (int)uVar13 < 0x41)) {
        uVar13 = 0x40;
      }
      else if (uVar12 == uVar13) {
        puVar7 = *(undefined8 **)(param_1 + 0x90);
        *(undefined4 *)(param_1 + 0x98) = 0;
        puVar3 = puVar7 + uVar4 * 2;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        for (; puVar7 != puVar3; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00a32d3c;
      }
      operator_delete(*(void **)(param_1 + 0x90));
      uVar12 = (uVar13 << 2) / 3 + 1;
      uVar12 = uVar12 | uVar12 >> 1;
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar12 = uVar12 | uVar12 >> 8;
      lVar1 = (ulong)(uVar12 | uVar12 >> 0x10) + 1;
      *(int *)(param_1 + 0xa0) = (int)lVar1;
      puVar7 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined8 **)(param_1 + 0x90) = puVar7;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      puVar3 = puVar7 + (ulong)*(uint *)(param_1 + 0xa0) * 2;
      for (; puVar7 != puVar3; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00a32e30:
      puVar3 = *(undefined8 **)(param_1 + 0x90);
      puVar7 = puVar3 + uVar4 * 2;
      for (; puVar3 != puVar7; puVar3 = puVar3 + 2) {
        *puVar3 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
LAB_00a32d3c:
  FUN_00a312ec(param_1);
  FUN_00a2d9fc(param_1);
  FUN_00a32880(param_1);
  cVar2 = FUN_00a2e4d0(param_1);
  if (cVar2 != '\0') goto LAB_00a32d64;
  local_48 = (uint)((byte)local_48 | 1);
  local_70[0] = -1;
  local_68 = (undefined8 ***)0x0;
  local_48 = local_48 & 1;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = 0;
  local_44 = 0;
  uVar17 = *(undefined8 *)(param_1 + 0x50);
  for (ppppuVar6 = &local_40; ppppuVar6 != (undefined8 ****)&uStack0000000000000000;
      ppppuVar6 = ppppuVar6 + 2) {
    if (ppppuVar6 != (undefined8 ****)0x0) {
      *(undefined4 *)ppppuVar6 = 0xffffffff;
    }
  }
  local_78 = param_1;
  FUN_00d55f64(&local_78);
  uVar12 = 0;
  if ((*(long *)(local_78 + 0x40) - *(long *)(local_78 + 0x38) >> 3) * -0x5555555555555555 != 0) {
    do {
      uVar13 = uVar12 + 1;
      local_80 = uVar12;
      FUN_00a2e86c(&local_78,&local_80,0,param_1);
      uVar12 = uVar13;
    } while ((ulong)uVar13 <
             (ulong)((*(long *)(local_78 + 0x40) - *(long *)(local_78 + 0x38) >> 3) *
                    -0x5555555555555555));
  }
  if ((local_48 & 1) == 0) {
    if (local_38 != 0) {
      uVar12 = local_38 - 1;
      ppppuVar6 = local_40;
      goto LAB_00a32f58;
    }
    local_38 = 0;
    ppppuVar8 = (undefined8 ****)0x0;
    iVar9 = (local_48 >> 1) + 1;
LAB_00a3305c:
    uVar12 = local_38 * 3;
LAB_00a33068:
    if ((uint)(iVar9 * 4) < uVar12) {
      if ((local_38 - local_44) - iVar9 <= local_38 >> 3) goto LAB_00a331cc;
    }
    else {
      local_38 = local_38 * 2;
LAB_00a331cc:
      FUN_00a32440(&local_48,local_38);
      FUN_00a32380(&local_48,local_70,&local_80);
      ppppuVar8 = (undefined8 ****)CONCAT44(uStack_7c,local_80);
      iVar9 = (local_48 >> 1) + 1;
    }
    local_48 = local_48 & 1 | iVar9 << 1;
    if (*(int *)ppppuVar8 != -1) {
      local_44 = local_44 + -1;
    }
    local_68 = (undefined8 ***)0x0;
    *(int *)ppppuVar8 = local_70[0];
    ppppuVar8[1] = (undefined8 ***)0x0;
  }
  else {
    uVar12 = 3;
    ppppuVar6 = &local_40;
LAB_00a32f58:
    uVar4 = (ulong)(uVar12 & local_70[0] * 0x25);
    ppppuVar10 = ppppuVar6 + uVar4 * 2;
    iVar9 = *(int *)(ppppuVar6 + uVar4 * 2);
    if (local_70[0] != iVar9) {
      if (iVar9 == -1) {
LAB_00a33160:
        ppppuVar8 = ppppuVar10;
      }
      else {
        iVar11 = 1;
        ppppuVar8 = (undefined8 ****)0x0;
        do {
          uVar4 = (ulong)((int)uVar4 + iVar11 & uVar12);
          if ((ppppuVar8 == (undefined8 ****)0x0) && (iVar9 == -2)) {
            ppppuVar8 = ppppuVar10;
          }
          iVar11 = iVar11 + 1;
          ppppuVar10 = ppppuVar6 + uVar4 * 2;
          iVar9 = *(int *)(ppppuVar6 + uVar4 * 2);
          if (local_70[0] == iVar9) goto LAB_00a32f7c;
        } while (iVar9 != -1);
        if (ppppuVar8 == (undefined8 ****)0x0) goto LAB_00a33160;
      }
      iVar9 = (local_48 >> 1) + 1;
      if ((local_48 & 1) == 0) goto LAB_00a3305c;
      uVar12 = 0xc;
      local_38 = 4;
      goto LAB_00a33068;
    }
LAB_00a32f7c:
    local_68 = ppppuVar10[1];
  }
  auVar19 = FUN_00d57d40(param_1,&local_78,0,uVar17);
  for (plVar14 = auVar19._0_8_; plVar14 != (long *)auVar19._8_8_; plVar14 = (long *)*plVar14) {
    FUN_00a3099c(param_1,plVar14 + 2);
  }
  if ((local_48 & 1) == 0) {
    operator_delete(local_40);
  }
  pvVar18 = local_58;
  pvVar16 = local_60;
  if (local_60 != local_58) {
    do {
      pvVar5 = *(void **)((long)pvVar16 + 8);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined8 *)(*(long *)((long)pvVar16 + 0x50) + 8);
        puVar3 = *(undefined8 **)((long)pvVar16 + 0x30);
        if (*(undefined8 **)((long)pvVar16 + 0x30) < puVar7) {
          do {
            puVar15 = puVar3 + 1;
            operator_delete((void *)*puVar3);
            puVar3 = puVar15;
          } while (puVar15 < puVar7);
          pvVar5 = *(void **)((long)pvVar16 + 8);
        }
        operator_delete(pvVar5);
      }
      pvVar16 = (void *)((long)pvVar16 + 0x58);
    } while (pvVar18 != pvVar16);
    pvVar18 = local_60;
  }
  if (pvVar18 != (void *)0x0) {
    operator_delete(pvVar18);
  }
  FUN_00a2e4d0(param_1);
LAB_00a32d64:
  FUN_00d54794(param_1);
  FUN_00d54b70(param_1);
  return;
}

