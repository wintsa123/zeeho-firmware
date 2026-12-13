// 功能：功能未能确认；可见对 operator_new、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00cc6950
// address: 0xcc6950
// body: available
// range: 0xcc6950-0xcc6f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00cc6950(long param_1,long *param_2,undefined8 *param_3,long param_4,byte *param_5,
                   long param_6)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  code *pcVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  char cVar12;
  ulong uVar13;
  int iVar14;
  undefined8 **ppuVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 **ppuVar18;
  undefined8 **ppuVar19;
  byte bVar20;
  long local_88;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined8 *local_38;
  long *local_30;
  undefined8 **local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar7 = FUN_00e7ced4();
  local_18 = CONCAT62(local_18._2_6_,0x101);
  pvVar8 = operator_new(0x40);
  FUN_00e7e364(pvVar8,uVar7,&local_28,param_4,0);
  if ((*(byte *)(param_1 + 0x17) >> 5 & 1) == 0) {
    if (param_4 == 0) goto LAB_00cc6e70;
LAB_00cc69d0:
    local_88 = *(long *)(param_4 + 0x28);
  }
  else {
    local_60 = FUN_00f0c9c8(param_1);
    local_50._0_8_ = local_60;
    local_40 = CONCAT62(local_40._2_6_,0x105);
    FUN_00711e40(&local_28,local_50,param_3);
    FUN_00f115ec(pvVar8,&local_28,1);
    if (param_4 != 0) goto LAB_00cc69d0;
LAB_00cc6e70:
    local_88 = 0;
  }
  lVar17 = *(long *)(param_1 + 0x30);
  if (lVar17 == param_1 + 0x28) {
    if (param_5 == (byte *)0x0) goto LAB_00cc6cf0;
    bVar20 = param_5[1];
  }
  else {
    lVar1 = (long)pvVar8 + 0x28;
    bVar5 = false;
    bVar20 = 0;
    bVar4 = 0;
    do {
      if (lVar17 == 0) {
        puVar16 = (undefined8 *)0x0;
      }
      else {
        puVar16 = (undefined8 *)(lVar17 - 0x18);
      }
      if (local_88 != 0 && param_6 != 0) {
        FUN_00ea46d0(param_6,local_88,puVar16);
      }
      puVar9 = (undefined8 *)FUN_00ecfc3c(puVar16);
      if ((*(byte *)((long)puVar16 + 0x17) >> 5 & 1) == 0) {
        FUN_00e7cee0(lVar1,puVar9);
      }
      else {
        local_50 = FUN_00f0c9c8(puVar16);
        cVar12 = *(char *)(param_3 + 2);
        if (cVar12 == '\0') {
          local_18 = CONCAT62(local_18._2_6_,0x100);
        }
        else {
          local_28 = (undefined8 **)local_50;
          if (cVar12 == '\x01') {
            local_18 = CONCAT71(CONCAT61(local_18._2_6_,1),5);
          }
          else {
            if (*(char *)((long)param_3 + 0x11) == '\x01') {
              local_20 = (undefined8 *)*param_3;
            }
            else {
              cVar12 = '\x02';
              local_20 = param_3;
            }
            local_18._0_2_ = CONCAT11(cVar12,5);
          }
        }
        FUN_00f115ec(puVar9,&local_28,1);
        FUN_00e7cee0(lVar1,puVar9);
      }
      if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xcc6dc4);
        _DAT_00000008 = lVar1;
        (*pcVar6)();
      }
      lVar10 = *(long *)((long)pvVar8 + 0x28);
      puVar9[4] = lVar1;
      puVar9[3] = lVar10;
      *(undefined8 **)(lVar10 + 8) = puVar9 + 3;
      *(undefined8 **)((long)pvVar8 + 0x28) = puVar9 + 3;
      local_50._8_8_ = 2;
      local_40 = 0;
      local_38 = puVar16;
      if ((puVar16 != (undefined8 *)0xfffffffffffffff8) &&
         (puVar16 != (undefined8 *)0xfffffffffffffff0)) {
        FUN_00f0ea28(local_50 + 8);
      }
      uVar3 = *(uint *)(param_2 + 2);
      local_50._0_8_ = &PTR_LAB_0139fd10;
      local_30 = param_2;
      if (uVar3 == 0) {
LAB_00cc6ac4:
        uVar3 = uVar3 * 2;
LAB_00cc6ac8:
        FUN_00774d14(param_2,uVar3);
        FUN_007733a0(param_2,local_50,&local_28);
        iVar14 = (int)param_2[1] + 1;
        ppuVar15 = local_28;
LAB_00cc6af0:
        *(int *)(param_2 + 1) = iVar14;
        if (ppuVar15[3] == (undefined8 *)0xfffffffffffffff8) {
          if (local_38 != (undefined8 *)0xfffffffffffffff8) goto LAB_00cc6b50;
          puVar11 = (undefined8 *)0xfffffffffffffff8;
        }
        else {
          *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
          puVar11 = ppuVar15[3];
          if (local_38 != puVar11) {
            if ((puVar11 != (undefined8 *)0x0 && puVar11 != (undefined8 *)0xfffffffffffffff8) &&
               (puVar11 != (undefined8 *)0xfffffffffffffff0)) {
              FUN_00f0f6e0(ppuVar15 + 1);
            }
LAB_00cc6b50:
            ppuVar15[3] = local_38;
            if ((local_38 != (undefined8 *)0x0 && local_38 != (undefined8 *)0xfffffffffffffff8) &&
               (local_38 != (undefined8 *)0xfffffffffffffff0)) {
              FUN_00f0e9ec(ppuVar15 + 1,local_50._8_8_ & 0xfffffffffffffff8);
            }
            puVar11 = local_38;
          }
        }
        ppuVar15[4] = local_30;
        ppuVar19 = ppuVar15 + 5;
        *ppuVar19 = (undefined8 *)0x6;
        ppuVar15[6] = (undefined8 *)0x0;
        ppuVar15[7] = (undefined8 *)0x0;
        ppuVar18 = ppuVar15;
      }
      else {
        local_20 = (undefined8 *)0x2;
        local_10 = 0xfffffffffffffff8;
        uVar13 = (ulong)(uVar3 - 1 &
                        ((uint)((ulong)local_38 >> 4) & 0xfffffff ^ (uint)local_38 >> 9));
        local_18 = 0;
        local_8 = 0;
        ppuVar15 = (undefined8 **)(*param_2 + uVar13 * 0x40);
        puVar11 = ppuVar15[3];
        ppuVar18 = ppuVar15;
        if (local_38 != puVar11) {
          if (puVar11 != (undefined8 *)0xfffffffffffffff8) {
            iVar14 = 1;
            ppuVar15 = (undefined8 **)0x0;
            do {
              if ((ppuVar15 == (undefined8 **)0x0) && (puVar11 == (undefined8 *)0xfffffffffffffff0))
              {
                ppuVar15 = ppuVar18;
              }
              uVar2 = (int)uVar13 + iVar14;
              iVar14 = iVar14 + 1;
              uVar13 = (ulong)(uVar2 & uVar3 - 1);
              ppuVar18 = (undefined8 **)(*param_2 + uVar13 * 0x40);
              puVar11 = ppuVar18[3];
              if (local_38 == puVar11) goto LAB_00cc6be8;
            } while (puVar11 != (undefined8 *)0xfffffffffffffff8);
            if (ppuVar15 == (undefined8 **)0x0) {
              ppuVar15 = ppuVar18;
            }
          }
          iVar14 = (int)param_2[1] + 1;
          if (uVar3 * 3 <= (uint)(iVar14 * 4)) goto LAB_00cc6ac4;
          if ((uVar3 - *(int *)((long)param_2 + 0xc)) - iVar14 <= uVar3 >> 3) goto LAB_00cc6ac8;
          goto LAB_00cc6af0;
        }
LAB_00cc6be8:
        ppuVar19 = ppuVar18 + 5;
        puVar11 = local_38;
      }
      local_50._0_8_ = &PTR_LAB_01395280;
      if ((puVar11 != (undefined8 *)0x0 && puVar11 != (undefined8 *)0xfffffffffffffff8) &&
         (puVar11 != (undefined8 *)0xfffffffffffffff0)) {
        FUN_00f0f6e0(local_50 + 8);
      }
      puVar11 = ppuVar18[7];
      if (puVar9 != puVar11) {
        if ((puVar11 != (undefined8 *)0x0 && puVar11 != (undefined8 *)0xfffffffffffffff8) &&
           (puVar11 != (undefined8 *)0xfffffffffffffff0)) {
          FUN_00f0f6e0(ppuVar19);
        }
        ppuVar18[7] = puVar9;
        if ((puVar9 != (undefined8 *)0xfffffffffffffff0) &&
           (puVar9 != (undefined8 *)0xfffffffffffffff8)) {
          FUN_00f0ea28(ppuVar19);
        }
      }
      if (*(char *)(puVar16 + 2) == 'O') {
        lVar10 = puVar16[-3];
        if (((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) ||
           ((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0)) {
          bVar4 = 1;
        }
        else if (3 < *(int *)(lVar10 + 0x24) - 0x22U) {
          bVar4 = 1;
        }
      }
      else if (*(char *)(puVar16 + 2) == '6') {
        if (*(char *)(puVar16[-3] + 0x10) == '\r') {
          bVar5 = true;
        }
        else {
          bVar20 = 1;
        }
      }
      lVar17 = *(long *)(lVar17 + 8);
    } while (param_1 + 0x28 != lVar17);
    if (param_5 == (byte *)0x0) goto LAB_00cc6cf0;
    bVar20 = bVar20 | param_5[1];
    *param_5 = bVar4 | *param_5;
    param_5[1] = bVar20;
    if (bVar5) {
      lVar17 = *(long *)(*(long *)(param_1 + 0x38) + 0x50);
      if (lVar17 == 0) {
        bVar20 = 1;
      }
      else if (param_1 != lVar17 + -0x18) {
        bVar20 = 1;
      }
    }
  }
  param_5[1] = bVar20;
LAB_00cc6cf0:
  operator_delete((void *)0x0);
  return pvVar8;
}

