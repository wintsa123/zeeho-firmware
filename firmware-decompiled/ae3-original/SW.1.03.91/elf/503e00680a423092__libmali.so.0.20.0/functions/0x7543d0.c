// 功能：功能未能确认；可见对 LZCOUNT、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_007543d0
// address: 0x7543d0
// body: available
// range: 0x7543d0-0x754a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00754a44) */
/* WARNING: Removing unreachable block (ram,0x00754a34) */

void FUN_007543d0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,ulong param_4)

{
  long *plVar1;
  ushort *puVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  long *plVar8;
  bool bVar9;
  long lVar10;
  undefined **ppuVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined ***pppuVar14;
  undefined1 *puVar15;
  undefined **ppuVar16;
  int *piVar17;
  undefined8 uVar18;
  long lVar19;
  uint unaff_w19;
  undefined8 uVar20;
  long lVar21;
  uint unaff_w22;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  undefined1 *local_88;
  undefined **local_80;
  undefined8 local_78;
  long local_70;
  char *local_68;
  undefined4 local_60;
  undefined1 **local_58;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  param_4 = param_4 & 0xffffffff;
  plVar23 = (long *)*param_3;
  uVar22 = (ulong)*(uint *)(param_3 + 1) * 8;
  plVar13 = plVar23 + *(uint *)(param_3 + 1);
  if (plVar23 != plVar13) {
    FUN_0074f6cc(plVar23,plVar13,(0x3f - LZCOUNT((long)uVar22 >> 3)) * 2);
    if (uVar22 < 0x88) {
      FUN_0074e8f8(plVar23,plVar13,param_4);
    }
    else {
      plVar1 = plVar23 + 0x10;
      FUN_0074e8f8(plVar23,plVar1,param_4);
      lVar19 = param_4 * 4;
      for (; plVar13 != plVar1; plVar1 = plVar1 + 1) {
        lVar10 = *plVar1;
        puVar2 = (ushort *)(lVar10 + 8 + lVar19);
        plVar23 = plVar1;
        while( true ) {
          while( true ) {
            bVar4 = (byte)puVar2[1];
            lVar21 = plVar23[-1];
            if (bVar4 != 0) {
              unaff_w22 = (uint)*puVar2;
            }
            bVar5 = *(byte *)(lVar21 + 8 + lVar19 + 2);
            if (bVar5 != 0) {
              unaff_w19 = (uint)*(ushort *)(lVar21 + 8 + lVar19);
            }
            if (bVar5 <= bVar4) break;
            *plVar23 = lVar21;
            plVar23 = plVar23 + -1;
          }
          if (((bVar5 < bVar4) || (bVar4 == 0)) || (unaff_w19 <= unaff_w22)) break;
          *plVar23 = lVar21;
          plVar23 = plVar23 + -1;
        }
        *plVar23 = lVar10;
      }
    }
    plVar23 = (long *)*param_3;
  }
  local_44 = 8;
  local_48 = 0;
  local_50 = auStack_40;
  local_60 = 1;
  local_88 = &DAT_0140e830;
  local_58 = &local_88;
  local_80 = &PTR_FUN_01396850;
  local_68 = (char *)0x0;
  local_70 = 0;
  local_78 = 0;
  uVar20 = *(undefined8 *)*plVar23;
  FUN_007101e8(uVar20);
  lVar19 = FUN_007101d4(uVar20);
  if ((ulong)(local_70 - (long)local_68) < 0xe) {
    pppuVar14 = (undefined ***)FUN_0101f278(&local_80,"CstCoordScope:",0xe);
  }
  else {
    pppuVar14 = &local_80;
    builtin_strncpy(local_68,"CstCoordScope:",0xe);
    local_68 = local_68 + 0xe;
  }
  lVar10 = FUN_0101f034(pppuVar14,*(undefined4 *)(*(long *)(lVar19 + 0xb0) + 0xc));
  puVar15 = *(undefined1 **)(lVar10 + 0x18);
  if (puVar15 < *(undefined1 **)(lVar10 + 0x10)) {
    *(undefined1 **)(lVar10 + 0x18) = puVar15 + 1;
    *puVar15 = 0x3a;
  }
  else {
    lVar10 = FUN_0101f140(lVar10,0x3a);
  }
  lVar19 = FUN_0101f034(lVar10,*(undefined4 *)(lVar19 + 0x18));
  puVar15 = *(undefined1 **)(lVar19 + 0x18);
  if (puVar15 < *(undefined1 **)(lVar19 + 0x10)) {
    *(undefined1 **)(lVar19 + 0x18) = puVar15 + 1;
    *puVar15 = 0x3a;
  }
  else {
    lVar19 = FUN_0101f140(lVar19,0x3a);
  }
  FUN_0101f034(lVar19,param_4);
  FUN_0101eb04(&local_80);
  uVar20 = FUN_00eec62c(param_2,local_88,*(undefined8 *)(local_88 + -0x18));
  if ((allocator *)(local_88 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar17 = (int *)(local_88 + -8);
    do {
      iVar3 = *piVar17;
      cVar6 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar9) {
        *piVar17 = iVar3 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_88 + -0x18));
    }
  }
  plVar23 = (long *)*param_3;
  plVar1 = plVar23 + *(uint *)(param_3 + 1);
  plVar13 = plVar23;
  if (plVar23 != plVar1) {
    lVar19 = param_4 * 4;
    do {
      plVar13 = plVar13 + 1;
      if (plVar1 == plVar13) break;
      cVar6 = *(char *)(*plVar13 + 8 + lVar19 + 2);
      if (cVar6 == '\0') {
        cVar7 = *(char *)(*plVar23 + lVar19 + 10);
LAB_0075492c:
        bVar9 = cVar6 == cVar7;
      }
      else {
        cVar7 = '\0';
        if (*(char *)(*plVar23 + 8 + lVar19 + 2) == '\0') goto LAB_0075492c;
        bVar9 = *(short *)(*plVar23 + 8 + lVar19) == *(short *)(*plVar13 + 8 + lVar19);
      }
    } while (bVar9);
  }
  lVar19 = param_4 * 4;
  do {
    do {
      plVar8 = plVar13;
      if (plVar23 == plVar1) {
        if (local_50 != auStack_40) {
          free(local_50);
        }
        return;
      }
      if (*(char *)(*plVar23 + 8 + lVar19 + 2) != '\0') {
        __gnu_cxx::__to_xstring<std::string,char>
                  (vsnprintf,0x10,"%d",&local_80,(ulong)*(ushort *)(*plVar23 + 8 + lVar19));
        ppuVar11 = (undefined **)FUN_00eec660(param_2,local_80,local_80[-3],uVar20);
        if ((allocator *)(local_80 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          ppuVar16 = local_80 + -1;
          do {
            iVar3 = *(int *)ppuVar16;
            cVar6 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(ppuVar16,0x10);
            if (bVar9) {
              *(int *)ppuVar16 = iVar3 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_80 + -3));
          }
        }
        local_80 = ppuVar11;
        uVar12 = FUN_00ef5c94(*param_1,&local_80,1,0,1);
        if (local_48 == 0) goto joined_r0x00754730;
        lVar10 = FUN_00ef5c94(*param_1,local_50,local_48,0,1);
        if (plVar8 != plVar23) {
          if (lVar10 == 0) {
            do {
              lVar10 = *(long *)(*plVar23 + 0x20);
              if ((*(long *)(lVar10 + 0x30) != 0) || (uVar18 = 0, *(short *)(lVar10 + 0x12) < 0)) {
                uVar18 = FUN_00efc268(lVar10,7);
              }
              uVar18 = FUN_00efb020(uVar18,uVar12);
              FUN_00efbf54(lVar10,7,uVar18);
              plVar23 = plVar23 + 1;
joined_r0x00754730:
            } while (plVar8 != plVar23);
          }
          else {
            do {
              lVar21 = *plVar23;
              lVar24 = *(long *)(lVar21 + 0x20);
              if ((*(long *)(lVar24 + 0x30) != 0) || (uVar18 = 0, *(short *)(lVar24 + 0x12) < 0)) {
                uVar18 = FUN_00efc268(lVar24,7);
              }
              uVar18 = FUN_00efb020(uVar18,uVar12);
              FUN_00efbf54(lVar24,7,uVar18);
              lVar21 = *(long *)(lVar21 + 0x20);
              if ((*(long *)(lVar21 + 0x30) != 0) || (uVar18 = 0, *(short *)(lVar21 + 0x12) < 0)) {
                uVar18 = FUN_00efc268(lVar21,8);
              }
              plVar23 = plVar23 + 1;
              uVar18 = FUN_00efb020(uVar18,lVar10);
              FUN_00efbf54(lVar21,8,uVar18);
            } while (plVar8 != plVar23);
          }
        }
        if (ppuVar11 != (undefined **)0x0) {
          local_80 = ppuVar11;
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,auStack_40,0,8);
          }
          *(undefined ***)(local_50 + (ulong)local_48 * 8) = local_80;
          local_48 = local_48 + 1;
        }
      }
      plVar13 = plVar8;
      plVar23 = plVar8;
    } while (plVar8 == plVar1);
    do {
      plVar13 = plVar13 + 1;
      if (plVar1 == plVar13) break;
      cVar6 = *(char *)(*plVar13 + 8 + lVar19 + 2);
      if (cVar6 == '\0') {
        cVar7 = *(char *)(*plVar8 + lVar19 + 10);
LAB_00754914:
        bVar9 = cVar6 == cVar7;
      }
      else {
        cVar7 = '\0';
        if (*(char *)(*plVar8 + 8 + lVar19 + 2) == '\0') goto LAB_00754914;
        bVar9 = *(short *)(*plVar8 + 8 + lVar19) == *(short *)(*plVar13 + 8 + lVar19);
      }
    } while (bVar9);
  } while( true );
}

