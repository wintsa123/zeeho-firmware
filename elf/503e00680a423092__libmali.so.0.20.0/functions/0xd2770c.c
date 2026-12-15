// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d2770c
// address: 0xd2770c
// body: available
// range: 0xd2770c-0xd27eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d2770c(long param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 uStack_69;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  void *local_50;
  uint local_48;
  undefined1 local_44;
  undefined1 local_40 [16];
  long local_30;
  long *local_20;
  long local_18;
  undefined1 local_10;
  undefined1 local_f;
  
  lVar11 = param_2[-3];
  lVar13 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  lVar18 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
  if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xd277e8);
    (*pcVar3)();
  }
  local_68 = *(undefined8 *)(lVar11 + 0x70);
  uVar7 = FUN_00ecdb60(param_2);
  local_60 = *param_2;
  if (((((*(char *)(lVar13 + 0x10) == 'O') && (*(long *)(lVar13 + 8) != 0)) &&
       (*(long *)(*(long *)(lVar13 + 8) + 8) == 0)) &&
      ((cVar4 = FUN_00ecdf84(lVar13), cVar4 != '\0' &&
       (cVar4 = FUN_00ecdf84(param_2), cVar4 != '\0')))) &&
     ((*(long *)(lVar13 + -0x18) != 0 && (*(char *)(*(long *)(lVar13 + -0x18) + 0x10) == '\0')))) {
    puVar14 = *(undefined8 **)(param_1 + 0x18);
    auVar20 = FUN_00f0c9c8();
    cVar4 = FUN_00e331ec(*puVar14,auVar20._0_8_,auVar20._8_8_,&local_58);
    if (cVar4 != '\0') {
      plVar8 = *(long **)(param_1 + 0x18);
      uVar2 = (uint)local_58 + 3;
      if (-1 < (int)(uint)local_58) {
        uVar2 = (uint)local_58;
      }
      if (((int)(uint)*(byte *)(*plVar8 + (long)((int)uVar2 >> 2)) >> ((uint)local_58 & 3) * 2 & 3U)
          != 0) {
        local_40._0_8_ = 0;
        local_40._8_8_ = 0;
        switch((uint)local_58) {
        case 0xb4:
        case 0xbb:
        case 0xbc:
          uVar16 = 0xbc;
          uVar12 = 0xb4;
          uVar9 = 0xbb;
          local_40 = FUN_00d1ea90(plVar8,0xb4);
          uVar17 = 0x36;
          break;
        default:
          return 0;
        case 0xb8:
        case 0xb9:
        case 0xba:
          uVar16 = 0xba;
          uVar12 = 0xb8;
          uVar9 = 0xb9;
          local_40 = FUN_00d1ea90(plVar8,0xb8);
          uVar17 = 0x37;
        }
        local_20 = (long *)0x12c3030;
        local_10 = 3;
        local_f = 1;
        local_50 = (void *)FUN_00d22fa0(param_3,*(undefined8 *)
                                                 (lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) &
                                                           0xfffffff) * -0x18),lVar18,&local_20,0);
        cVar4 = FUN_007f8f8c(lVar13,0x24);
        if (cVar4 == '\0') {
          local_20 = *(long **)(lVar13 + 0x38);
          uVar7 = FUN_00cbd670(local_50,*(undefined8 *)(param_1 + 0x18),uVar12,uVar9,uVar16,param_3,
                               &local_20);
        }
        else {
          lVar11 = FUN_00ec6cdc(uVar7,uVar17,&local_60,1);
          local_f = 1;
          local_20 = (long *)local_40;
          local_10 = 5;
          uVar7 = FUN_00d1eddc(param_3,*(undefined8 *)(lVar11 + 0x18),lVar11,&local_50,1,&local_20);
        }
        FUN_00f11284(lVar13);
        (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48),lVar13);
        return uVar7;
      }
    }
  }
  plVar8 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  if (*(byte *)(plVar8 + 2) != 0xe) {
    if (*(char *)(*plVar8 + 8) != '\x10') {
      return 0;
    }
    if (0x10 < *(byte *)(plVar8 + 2)) {
      return 0;
    }
    plVar8 = (long *)FUN_00e99134();
    if (plVar8 == (long *)0x0) {
      return 0;
    }
    if ((char)plVar8[2] != '\x0e') {
      return 0;
    }
  }
  cVar4 = FUN_00cbabbc(*(undefined8 *)(param_1 + 0x18),local_60,0xb8,0xb9,0xba);
  if (cVar4 == '\0') goto LAB_00d27a24;
  plVar15 = (long *)local_40;
  FUN_00fd1da8(0x3ff0000000000000,&local_20);
  uVar9 = FUN_00fcdbf8();
  FUN_00fd5fac(local_40 + 8,&local_20,uVar9);
  FUN_00fce240(&local_20);
  FUN_00fd6248(plVar15,plVar8[4],3,&uStack_69);
  uVar9 = local_40._8_8_;
  lVar11 = FUN_00fcdc28();
  if (uVar9 == lVar11) {
    FUN_00fd3790(&local_18,local_40 + 8);
  }
  else {
    FUN_00fce17c();
  }
  if (local_18 == lVar11) {
    FUN_00fd4ae4(&local_18,plVar8 + 4,0);
  }
  else {
    FUN_00fcf4d0(&local_18,plVar8 + 4,0);
  }
  if (local_40._8_8_ == lVar11) {
    if (lVar11 != local_18) goto LAB_00d27bc4;
    if (local_30 != 0) {
      for (lVar10 = local_30 + *(long *)(local_30 + -8) * 0x20; local_30 != lVar10;
          lVar10 = lVar10 + -0x20) {
        FUN_005deeac(lVar10 + -0x18);
      }
      operator_delete__((void *)(local_30 + -8));
    }
    FUN_00fd3800(local_40 + 8,&local_18);
LAB_00d279ac:
    FUN_005deeac(&local_18);
    if (lVar11 != plVar8[4]) goto LAB_00d279c0;
LAB_00d27c04:
    cVar4 = FUN_00fd5850(plVar8 + 4);
    if (local_40._8_8_ == lVar11) goto LAB_00d27c20;
LAB_00d279dc:
    cVar5 = FUN_00fd06c0(local_40 + 8);
    if (cVar5 == '\0') goto LAB_00d279f8;
LAB_00d27c3c:
    local_48 = 0x40;
    local_50 = (void *)0x0;
    FUN_00620e88(&local_50);
LAB_00d27c50:
    local_44 = 0;
    iVar6 = FUN_00fd65c4(plVar15,&local_50,3,&uStack_69);
    if ((iVar6 != 0) || (cVar4 = FUN_00d1f4bc(&local_50,1), uVar2 = local_48, cVar4 == '\0'))
    goto LAB_00d27a14;
    if (0x40 < local_48) {
      iVar6 = FUN_00fda1f4(&local_50);
      if (iVar6 == 1) {
        iVar6 = FUN_00fd9f6c(&local_50);
        goto LAB_00d27ce0;
      }
      goto LAB_00d27e10;
    }
    if ((local_50 != (void *)0x0) && (((long)local_50 - 1U & (ulong)local_50) == 0)) {
      iVar6 = (int)LZCOUNT(local_50) - (0x40 - local_48);
LAB_00d27ce0:
      dVar19 = -1.0;
      if (cVar5 == '\0') {
        dVar19 = 1.0;
      }
      uVar9 = FUN_00e991d0((double)((uVar2 - 1) - iVar6) * dVar19,local_60);
      local_20 = (long *)0x12c3030;
      local_f = 1;
      local_10 = 3;
      local_58 = FUN_00d22fa0(param_3,lVar18,uVar9,&local_20,0);
      cVar4 = FUN_007f8f8c(param_2,0x24);
      if (cVar4 == '\0') {
        uVar7 = FUN_00cbd670(local_58,*(undefined8 *)(param_1 + 0x18),0xb8,0xb9,0xba,param_3,
                             &local_68);
      }
      else {
        lVar11 = FUN_00ec6cdc(uVar7,0x37,&local_60,1);
        local_f = 1;
        local_10 = 3;
        local_20 = (long *)0x128cb00;
        uVar7 = FUN_00d1eddc(param_3,*(undefined8 *)(lVar11 + 0x18),lVar11,&local_58,1,&local_20);
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      FUN_005deeac(local_40 + 8);
      return uVar7;
    }
  }
  else {
    if (lVar11 != local_18) {
      FUN_00fcdf0c(local_40 + 8,&local_18);
      goto LAB_00d279ac;
    }
LAB_00d27bc4:
    puVar1 = local_40 + 8;
    FUN_005deeac(puVar1);
    if (lVar11 == local_18) {
      FUN_00fd3800(puVar1,&local_18);
      goto LAB_00d279ac;
    }
    FUN_00fce1f4(puVar1,&local_18);
    FUN_005deeac(&local_18);
    if (lVar11 == plVar8[4]) goto LAB_00d27c04;
LAB_00d279c0:
    cVar4 = FUN_00fd06c0(plVar8 + 4);
    if (local_40._8_8_ != lVar11) goto LAB_00d279dc;
LAB_00d27c20:
    cVar5 = FUN_00fd5850(local_40 + 8);
    if (cVar5 != '\0') goto LAB_00d27c3c;
LAB_00d279f8:
    local_48 = 0x40;
    local_50 = (void *)0x0;
    FUN_00620e88(&local_50);
    local_44 = 0;
    plVar15 = plVar8 + 3;
    if (cVar4 != '\0') goto LAB_00d27c50;
LAB_00d27a14:
    if (0x40 < local_48) {
LAB_00d27e10:
      if (local_50 != (void *)0x0) {
        operator_delete__(local_50);
      }
    }
  }
  FUN_005deeac(local_40 + 8);
LAB_00d27a24:
  local_20 = (long *)0x4024000000000000;
  cVar4 = FUN_00d2762c(&local_20,lVar13);
  if ((cVar4 == '\0') ||
     (cVar4 = FUN_00cbabbc(*(undefined8 *)(param_1 + 0x18),local_60,0xb5,0xb6,0xb7), cVar4 == '\0'))
  {
    return 0;
  }
  uVar7 = FUN_00cbd670(lVar18,*(undefined8 *)(param_1 + 0x18),0xb5,0xb6,0xb7,param_3,&local_68);
  return uVar7;
}

