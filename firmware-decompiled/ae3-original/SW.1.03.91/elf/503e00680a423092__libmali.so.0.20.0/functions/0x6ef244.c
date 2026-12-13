// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_006ef244
// address: 0x6ef244
// body: available
// range: 0x6ef244-0x6ef6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ef244(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  undefined1 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long *plVar14;
  uint uVar15;
  ulong local_c0;
  undefined1 **local_b0;
  undefined1 auStack_a0 [8];
  undefined1 *local_98;
  undefined1 *local_90;
  long local_88;
  undefined8 local_80;
  ulong local_78;
  undefined1 *local_70;
  int local_68;
  undefined4 local_64;
  undefined1 local_60 [96];
  
  lVar13 = *(long *)(*(long *)(param_1 + 0x100) + 0x828);
  puVar2 = (undefined1 *)(lVar13 + 0x80);
  lVar3 = lVar13 + 0x58;
  lVar10 = *(long *)(lVar13 + 0x60);
  lVar8 = lVar3;
  lVar7 = lVar3;
  if (lVar10 == 0) {
LAB_006ef2b8:
    local_70 = puVar2;
    lVar7 = FUN_006ed0ec(lVar13 + 0x50,lVar7,&DAT_0127f8e8,&local_70,&local_90);
    lVar10 = *(long *)(lVar13 + 0x60);
    uVar15 = *(uint *)(*(long *)(lVar7 + 0x28) + 0x18);
    plVar14 = *(long **)(*(long *)(param_1 + 0x100) + 0x10);
    local_c0 = (ulong)uVar15;
    pcVar12 = *(code **)(*plVar14 + 0x18);
    if (lVar10 != 0) goto LAB_006ef324;
  }
  else {
    lVar11 = lVar10;
    do {
      while (lVar6 = lVar11, *(ulong *)(lVar13 + 0x80) <= *(ulong *)(lVar6 + 0x20)) {
        lVar11 = *(long *)(lVar6 + 0x10);
        lVar7 = lVar6;
        if (*(long *)(lVar6 + 0x10) == 0) goto LAB_006ef2a4;
      }
      lVar11 = *(long *)(lVar6 + 0x18);
    } while (*(long *)(lVar6 + 0x18) != 0);
LAB_006ef2a4:
    if ((lVar3 == lVar7) || (*(ulong *)(lVar13 + 0x80) < *(ulong *)(lVar7 + 0x20)))
    goto LAB_006ef2b8;
    uVar15 = *(uint *)(*(long *)(lVar7 + 0x28) + 0x18);
    local_c0 = (ulong)uVar15;
    plVar14 = *(long **)(*(long *)(param_1 + 0x100) + 0x10);
    pcVar12 = *(code **)(*plVar14 + 0x18);
LAB_006ef324:
    local_70 = local_60;
    local_64 = 4;
    local_68 = 0;
    do {
      while (*(ulong *)(lVar13 + 0x80) <= *(ulong *)(lVar10 + 0x20)) {
        plVar1 = (long *)(lVar10 + 0x10);
        lVar8 = lVar10;
        lVar10 = *plVar1;
        if (*plVar1 == 0) goto LAB_006ef344;
      }
      lVar10 = *(long *)(lVar10 + 0x18);
    } while (lVar10 != 0);
LAB_006ef344:
    if ((lVar3 != lVar8) && (*(ulong *)(lVar8 + 0x20) <= *(ulong *)(lVar13 + 0x80)))
    goto LAB_006ef358;
  }
  local_70 = local_60;
  local_64 = 4;
  local_68 = 0;
  local_90 = puVar2;
  lVar8 = FUN_006ed0ec(lVar13 + 0x50,lVar8,&DAT_0127f8e8,&local_90,&local_98);
LAB_006ef358:
  local_b0 = &local_70;
  (*pcVar12)(plVar14,param_2,*(long *)(lVar8 + 0x28) + 0x20,local_b0,param_3);
  if (local_68 != 0) {
    uVar5 = local_68 - 1;
    lVar7 = 0;
    lVar8 = lVar13 + 0x50;
    do {
      puVar9 = (undefined8 *)(local_70 + lVar7);
      *(uint *)(puVar9 + 1) = *(int *)(puVar9 + 1) + uVar15;
      lVar10 = lVar3;
      if (*(long *)(lVar13 + 0x60) == 0) {
LAB_006ef400:
        local_90 = puVar2;
        lVar10 = FUN_006ed0ec(lVar8,lVar10,&DAT_0127f8e8,&local_90,&local_98);
        puVar9 = (undefined8 *)(local_70 + lVar7);
      }
      else {
        lVar11 = *(long *)(lVar13 + 0x60);
        do {
          while (*(ulong *)(lVar13 + 0x80) <= *(ulong *)(lVar11 + 0x20)) {
            plVar14 = (long *)(lVar11 + 0x10);
            lVar10 = lVar11;
            lVar11 = *plVar14;
            if (*plVar14 == 0) goto LAB_006ef3ec;
          }
          lVar11 = *(long *)(lVar11 + 0x18);
        } while (lVar11 != 0);
LAB_006ef3ec:
        if ((lVar3 == lVar10) || (*(ulong *)(lVar13 + 0x80) < *(ulong *)(lVar10 + 0x20)))
        goto LAB_006ef400;
      }
      local_90 = (undefined1 *)*puVar9;
      local_88 = puVar9[1];
      lVar10 = *(long *)(lVar10 + 0x28);
      local_80 = puVar9[2];
      local_78 = local_c0;
      uVar4 = *(uint *)(lVar10 + 0x58);
      if (*(uint *)(lVar10 + 0x5c) <= uVar4) {
        FUN_00ffe354(lVar10 + 0x50,lVar10 + 0x60,0,0x20);
        uVar4 = *(uint *)(lVar10 + 0x58);
      }
      puVar9 = (undefined8 *)(*(long *)(lVar10 + 0x50) + (ulong)uVar4 * 0x20);
      *puVar9 = local_90;
      puVar9[1] = local_88;
      puVar9[2] = local_80;
      puVar9[3] = local_78;
      *(int *)(lVar10 + 0x58) = *(int *)(lVar10 + 0x58) + 1;
      local_90 = (undefined1 *)0x0;
      local_88 = 0;
      local_80 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      FUN_00f81cdc(*(undefined8 *)(local_70 + lVar7),&local_90,0,local_70 + lVar7);
      lVar10 = lVar3;
      if (*(long *)(lVar13 + 0x60) == 0) {
LAB_006ef4dc:
        local_98 = puVar2;
        lVar10 = FUN_006ed0ec(lVar8,lVar10,&DAT_0127f8e8,&local_98,auStack_a0);
      }
      else {
        lVar11 = *(long *)(lVar13 + 0x60);
        do {
          while (*(ulong *)(lVar13 + 0x80) <= *(ulong *)(lVar11 + 0x20)) {
            plVar14 = (long *)(lVar11 + 0x10);
            lVar10 = lVar11;
            lVar11 = *plVar14;
            if (*plVar14 == 0) goto LAB_006ef4c8;
          }
          lVar11 = *(long *)(lVar11 + 0x18);
        } while (lVar11 != 0);
LAB_006ef4c8:
        if ((lVar3 == lVar10) || (*(ulong *)(lVar13 + 0x80) < *(ulong *)(lVar10 + 0x20)))
        goto LAB_006ef4dc;
      }
      local_98 = *(undefined1 **)(local_90 + 0x18);
      FUN_006ef148(*(long *)(lVar10 + 0x28) + 0x290,&local_98);
      if (local_88 != 0) {
        lVar10 = lVar3;
        if (*(long *)(lVar13 + 0x60) == 0) {
LAB_006ef558:
          local_98 = puVar2;
          lVar10 = FUN_006ed0ec(lVar8,lVar10,&DAT_0127f8e8,&local_98,auStack_a0);
        }
        else {
          lVar11 = *(long *)(lVar13 + 0x60);
          do {
            while (*(ulong *)(lVar13 + 0x80) <= *(ulong *)(lVar11 + 0x20)) {
              plVar14 = (long *)(lVar11 + 0x10);
              lVar10 = lVar11;
              lVar11 = *plVar14;
              if (*plVar14 == 0) goto LAB_006ef544;
            }
            lVar11 = *(long *)(lVar11 + 0x18);
          } while (lVar11 != 0);
LAB_006ef544:
          if ((lVar3 == lVar10) || (*(ulong *)(lVar13 + 0x80) < *(ulong *)(lVar10 + 0x20)))
          goto LAB_006ef558;
        }
        local_98 = *(undefined1 **)(local_88 + 0x18);
        FUN_006ef148(*(long *)(lVar10 + 0x28) + 0x290,&local_98);
      }
      lVar7 = lVar7 + 0x18;
    } while (lVar7 != ((ulong)uVar5 + 1) * 0x18);
  }
  if (local_70 != local_60) {
    free(local_70);
  }
  return;
}

