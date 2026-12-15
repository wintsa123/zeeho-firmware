// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0021144c
// address: 0x21144c
// body: available
// range: 0x21144c-0x211a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021144c(long param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  ulong local_1a8;
  long local_180;
  int local_170;
  int local_138;
  int local_134;
  undefined1 auStack_110 [24];
  undefined1 *local_f8;
  int local_f0;
  undefined4 local_ec;
  undefined1 auStack_e8 [32];
  long *local_c8;
  undefined1 *local_c0;
  int local_b8 [2];
  undefined1 auStack_b0 [32];
  long *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uVar1 = *(uint *)(param_3 + 8);
  lVar17 = *(long *)(param_3 + 0x10);
  lVar18 = *(long *)(param_3 + 0x20);
  iVar2 = *(int *)(param_3 + 0x18);
  FUN_007808e4(&local_90,param_2,0,0);
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    plVar13 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar13 = (long *)param_2[-1];
  }
  lVar23 = plVar13[6];
  uVar19 = 1;
  plVar14 = *(long **)(param_3 + 0x28);
  plVar13 = (long *)FUN_0078098c(param_2);
  local_f8 = auStack_e8;
  uVar3 = *(uint *)(*plVar13 + 0x20);
  local_f0 = 0;
  local_48 = (long *)0x0;
  local_ec = 4;
  FUN_00781b14(&local_f8,*(int *)(param_3 + 0x18) + *(int *)(param_3 + 8),&local_48);
  if (*(char *)(**(long **)*plVar14 + 8) == '\x10') {
    uVar19 = *(uint *)(**(long **)*plVar14 + 0x20);
  }
  local_138 = 1;
  if (*(char *)(lVar17 + 8) == '\x10') {
    local_138 = *(int *)(lVar17 + 0x20);
  }
  local_134 = 0;
  if ((iVar2 != 0) && (local_134 = 1, *(char *)(lVar18 + 8) == '\x10')) {
    local_134 = *(int *)(lVar18 + 0x20);
  }
  lVar15 = *param_2;
  if (*(char *)(lVar15 + 8) == '\x10') {
    lVar15 = **(long **)(lVar15 + 0x10);
  }
  uVar24 = 0;
  uVar9 = FUN_00e939c8(lVar15);
  local_1a8 = 0;
  do {
    if (local_1a8 == iVar2 + uVar1) {
      local_b8[1] = 4;
      local_b8[0] = 0;
      local_c0 = auStack_b0;
      local_c8 = param_2;
      if (local_f0 != 0) {
        FUN_0078328c(&local_c0,&local_f8);
      }
      local_48 = local_c8;
      local_38 = 0x400000000;
      local_40 = &local_30;
      if (local_b8[0] != 0) {
        FUN_0078328c(&local_40,&local_c0);
      }
      FUN_007846d4(auStack_110,param_1 + 0x28,&local_48,&local_40);
      if (local_40 != &local_30) {
        free(local_40);
      }
      if (local_c0 != auStack_b0) {
        free(local_c0);
      }
      if (local_f8 != auStack_e8) {
        free(local_f8);
      }
      if (local_90 != (long *)0x0) {
        FUN_00ef1b74(&local_90);
      }
      return;
    }
    if ((uint)local_1a8 < uVar1) {
      local_170 = local_138;
      local_180 = lVar17;
      if (uVar1 <= (uint)local_1a8) {
        goto LAB_00211660;
      }
    }
    else {
      local_170 = local_134;
LAB_00211660:
      local_180 = lVar18;
    }
    lVar15 = FUN_00e98888(lVar23,uVar24);
    if (*(char *)(lVar15 + 0x10) == '\t') {
      bVar6 = false;
      uVar20 = 0;
    }
    else {
      if (*(uint *)(lVar15 + 0x20) < 0x41) {
        uVar20 = (uint)*(undefined8 *)(lVar15 + 0x18);
      }
      else {
        uVar20 = (uint)**(undefined8 **)(lVar15 + 0x18);
      }
      bVar6 = true;
    }
    uVar8 = (uint)(uVar3 <= uVar20);
    iVar22 = 0;
    plVar13 = plVar14;
    if (uVar8 != 0) {
      plVar13 = plVar14 + 6;
    }
    uVar4 = 0;
    if (uVar19 != 0) {
      uVar4 = (uVar20 - uVar8 * uVar3) / uVar19;
    }
    if (local_180 != **(long **)(*plVar13 + (ulong)uVar4 * 8)) {
      bVar6 = false;
    }
    while (uVar24 + iVar22 < local_170 + uVar24) {
      if ((!bVar6) ||
         (lVar15 = FUN_00e98888(lVar23,uVar24 + iVar22), *(char *)(lVar15 + 0x10) == '\t'))
      goto LAB_0021179c;
      puVar10 = *(undefined8 **)(lVar15 + 0x18);
      if (0x40 < *(uint *)(lVar15 + 0x20)) {
        puVar10 = (undefined8 *)*puVar10;
      }
      uVar16 = (uint)(uVar3 <= (uint)puVar10);
      uVar8 = (uint)puVar10 - uVar16 * uVar3;
      uVar5 = 0;
      if (uVar19 != 0) {
        uVar5 = uVar8 / uVar19;
      }
      if ((uVar5 != uVar4 || uVar8 - uVar5 * uVar19 != iVar22) ||
         (iVar22 = iVar22 + 1, uVar16 != uVar3 <= uVar20)) goto LAB_0021179c;
    }
    if (bVar6) {
      *(undefined8 *)(local_f8 + local_1a8 * 8) = *(undefined8 *)(*plVar13 + (ulong)uVar4 * 8);
      goto LAB_0021193c;
    }
LAB_0021179c:
    lVar15 = 0;
    local_48 = (long *)0x0;
    local_c0 = (undefined1 *)0x400000000;
    local_c8 = (long *)local_b8;
    FUN_00781b14(&local_c8,local_170,&local_48);
    for (uVar20 = uVar24; plVar13 = local_c8, puVar7 = local_f8, uVar20 < local_170 + uVar24;
        uVar20 = uVar20 + 1) {
      lVar11 = FUN_00e98888(lVar23,uVar20);
      if (*(char *)(lVar11 + 0x10) == '\t') {
        *(undefined8 *)((long)local_c8 + lVar15) = uVar9;
      }
      else {
        puVar10 = *(undefined8 **)(lVar11 + 0x18);
        if (0x40 < *(uint *)(lVar11 + 0x20)) {
          puVar10 = (undefined8 *)*puVar10;
        }
        uVar8 = (uint)puVar10;
        if (uVar8 < uVar3) {
          plVar13 = plVar14;
        }
        else {
          uVar8 = uVar8 - uVar3;
          plVar13 = plVar14 + 6;
        }
        puVar10 = (undefined8 *)((long)local_c8 + lVar15);
        local_48 = local_90;
        uVar4 = 0;
        if (uVar19 != 0) {
          uVar4 = uVar8 / uVar19;
        }
        if (local_90 != (long *)0x0) {
          FUN_00ef4498(&local_48,local_90,2);
        }
        local_40 = local_88;
        local_38 = local_80;
        local_30 = local_78;
        local_28 = local_70;
        local_20 = local_68;
        local_18 = local_60;
        uStack_10 = uStack_58;
        plVar13 = *(long **)(*plVar13 + (ulong)uVar4 * 8);
        if (*(char *)(*plVar13 + 8) == '\x10') {
          uVar4 = 0;
          if (uVar19 != 0) {
            uVar4 = uVar8 / uVar19;
          }
          plVar13 = (long *)FUN_007812d0(&local_48,plVar13,uVar8 - uVar4 * uVar19,param_1 + 0xe8);
        }
        *puVar10 = plVar13;
        if (local_48 != (long *)0x0) {
          FUN_00ef1b74(&local_48);
        }
      }
      lVar15 = lVar15 + 8;
    }
    uVar21 = (ulong)local_c0 & 0xffffffff;
    lVar15 = FUN_00ecdb68(param_2);
    uVar12 = FUN_00efe4a4(*(undefined8 *)(lVar15 + 0x28));
    uVar12 = FUN_00781c64(&local_90,local_180,plVar13,uVar21,param_1 + 0xe8,uVar12);
    *(undefined8 *)(puVar7 + local_1a8 * 8) = uVar12;
    if (local_c8 != (long *)local_b8) {
      free(local_c8);
    }
LAB_0021193c:
    local_1a8 = local_1a8 + 1;
    uVar24 = uVar24 + local_138;
  } while( true );
}

