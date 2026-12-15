// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00cca5e8
// address: 0xcca5e8
// body: available
// range: 0xcca5e8-0xccab83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcca978 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ccab74) */

undefined8 ***** FUN_00cca5e8(long *param_1)

{
  bool bVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 ****ppppuVar9;
  long lVar10;
  undefined8 *****pppppuVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  char ****ppppcVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 ****local_138;
  undefined8 local_130;
  undefined1 local_128;
  undefined1 local_127;
  undefined1 *local_120;
  uint local_118;
  uint local_114;
  undefined1 auStack_110 [128];
  char ****local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 ****local_80;
  undefined8 uStack_78;
  
  if ((char)param_1[0xd] != '\0') {
    return (undefined8 *****)0x0;
  }
  lVar12 = param_1[3];
  lVar13 = param_1[2];
  while (lVar12 != lVar13) {
    lVar10 = *(long *)(lVar13 + 8);
    param_1[2] = lVar10;
    lVar6 = FUN_00e7d0bc(lVar13 + -0x18);
    if ((*(char *)(lVar6 + 0x10) == '\x19') || (lVar13 = lVar10, *(char *)(lVar6 + 0x10) == '\x1e'))
    {
      pppppuVar11 = (undefined8 *****)(param_1 + 4);
      param_1[5] = *(long *)(lVar6 + 0x28);
      param_1[6] = lVar6 + 0x18;
      local_90 = *(char *****)(lVar6 + 0x30);
      if (local_90 == (char ****)0x0) {
        if ((char *****)pppppuVar11 == &local_90) {
          return pppppuVar11;
        }
      }
      else {
        FUN_00ef4498(&local_90,local_90,2);
        if ((char *****)pppppuVar11 == &local_90) {
          if (local_90 == (char ****)0x0) {
            return pppppuVar11;
          }
          FUN_00ef1b74(pppppuVar11);
          return pppppuVar11;
        }
      }
      if (param_1[4] != 0) {
        FUN_00ef1b74(pppppuVar11);
      }
      param_1[4] = (long)local_90;
      if (local_90 == (char ****)0x0) {
        return pppppuVar11;
      }
      FUN_00ef4ba0(&local_90,local_90,pppppuVar11);
      return pppppuVar11;
    }
  }
  *(undefined1 *)(param_1 + 0xd) = 1;
  if (*(char *)((long)param_1 + 0x69) == '\0') {
    return (undefined8 *****)0x0;
  }
  cVar4 = FUN_00e78644(*param_1 + 0x70,0x1e);
  if (cVar4 != '\0') {
    return (undefined8 *****)0x0;
  }
  lVar13 = *param_1 + 0x48;
  lVar12 = *(long *)(*param_1 + 0x50);
  local_118 = 0;
  local_114 = 0x10;
  local_120 = auStack_110;
  if (lVar12 == lVar13) {
    pppppuVar11 = (undefined8 *****)0x0;
  }
  else {
    do {
      if (lVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcca838);
        (*pcVar3)();
      }
      for (lVar6 = *(long *)(lVar12 + 0x18); lVar12 + 0x10 != lVar6; lVar6 = *(long *)(lVar6 + 8)) {
        if (lVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xcca7d0);
          (*pcVar3)();
        }
        if (*(char *)(lVar6 + -8) == 'O') {
          ppppcVar15 = (char ****)(lVar6 + -0x18);
          cVar4 = FUN_00e784cc(lVar6 + 0x20,0xffffffff,0x1e);
          if ((cVar4 == '\0') && (cVar4 = FUN_00ed17cc(ppppcVar15,0x1e), cVar4 == '\0')) {
            local_90 = ppppcVar15;
            if (local_114 <= local_118) {
              FUN_00ffe354(&local_120,auStack_110,0,8);
            }
            *(char *****)(local_120 + (ulong)local_118 * 8) = local_90;
            local_118 = local_118 + 1;
          }
        }
      }
      lVar12 = *(long *)(lVar12 + 8);
    } while (lVar13 != lVar12);
    pppppuVar11 = (undefined8 *****)0x0;
    if (local_118 != 0) {
      uVar7 = FUN_00ec4f80(*param_1);
      local_80 = (undefined8 ****)CONCAT62(local_80._2_6_,0x101);
      if (*(char *)param_1[1] != '\0') {
        local_80 = (undefined8 ****)CONCAT71(local_80._1_7_,3);
        local_90 = (char ****)param_1[1];
      }
      lVar13 = *param_1;
      pvVar8 = operator_new(0x40);
      FUN_00e7e364(pvVar8,uVar7,&local_90,lVar13,0);
      ppppuVar9 = (undefined8 ****)FUN_00f09ad4(uVar7,0);
      local_130 = FUN_00f04f3c(uVar7);
      local_88 = 2;
      local_84 = 8;
      local_138 = ppppuVar9;
      local_90 = (char ****)&local_80;
      local_80 = ppppuVar9;
      uStack_78 = local_130;
      uVar7 = FUN_00f07ec8(*ppppuVar9,&local_80,2,0);
      if ((undefined8 *****)local_90 != &local_80) {
        free(local_90);
      }
      lVar13 = *param_1;
      if ((*(ushort *)(lVar13 + 0x12) >> 3 & 1) == 0) {
        puVar14 = *(undefined8 **)(lVar13 + 0x28);
        local_138 = (undefined8 ****)(puVar14 + 0x15);
        uVar16 = *puVar14;
        local_128 = 4;
        local_127 = 1;
        FUN_0100e744(&local_90,&local_138);
        FUN_00d89970(&local_90);
        auVar17 = FUN_00d89890();
        uVar16 = FUN_00f04f3c(uVar16);
        uVar16 = FUN_00f07954(uVar16,1);
        uVar16 = FUN_00efd6bc(puVar14,auVar17._0_8_,auVar17._8_8_,uVar16);
        if ((allocator *)(local_90 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          ppppcVar15 = local_90 + -1;
          do {
            iVar5 = *(int *)ppppcVar15;
            cVar4 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(ppppcVar15,0x10);
            if (bVar1) {
              *(int *)ppppcVar15 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_90 + -3));
          }
        }
        FUN_00ec7578(*param_1,uVar16);
        lVar13 = *param_1;
      }
      FUN_00ec7548(lVar13);
      iVar5 = FUN_00d89610();
      if ((6 < iVar5) && ((iVar5 < 0xb || (iVar5 == 0xc)))) {
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Scoped EH not supported",1);
      }
      local_90 = (char ****)0x12a7ba8;
      local_80 = (undefined8 ****)CONCAT62(local_80._2_6_,0x100);
      local_80 = (undefined8 ****)CONCAT71(local_80._1_7_,3);
      lVar13 = FUN_00ed1444(uVar7,1,&local_90,pvVar8);
      *(ushort *)(lVar13 + 0x12) = *(ushort *)(lVar13 + 0x12) & 0xfffe | 1;
      lVar12 = FUN_00f0bbf8(0x38);
      FUN_00ed1f68(lVar12,lVar13,pvVar8);
      local_88 = 0;
      local_84 = 0x10;
      local_90 = (char ****)&local_80;
      uVar2 = local_118;
      while (uVar2 != 0) {
        uVar2 = uVar2 - 1;
        FUN_00cd7470(*(undefined8 *)(local_120 + (ulong)uVar2 * 8),pvVar8);
      }
      pppppuVar11 = (undefined8 *****)(param_1 + 4);
      param_1[5] = *(long *)(lVar12 + 0x28);
      param_1[6] = lVar12 + 0x18;
      local_138 = *(undefined8 *****)(lVar12 + 0x30);
      if (local_138 == (undefined8 ****)0x0) {
        if (pppppuVar11 == &local_138) goto LAB_00cca6e4;
      }
      else {
        FUN_00ef4498(&local_138,local_138,2);
        if (pppppuVar11 == &local_138) {
          if (local_138 != (undefined8 ****)0x0) {
            FUN_00ef1b74(pppppuVar11);
          }
          goto LAB_00cca6e4;
        }
      }
      if (param_1[4] != 0) {
        FUN_00ef1b74(pppppuVar11);
      }
      param_1[4] = (long)local_138;
      if (local_138 != (undefined8 ****)0x0) {
        FUN_00ef4ba0(&local_138,local_138,pppppuVar11);
      }
    }
  }
LAB_00cca6e4:
  if (local_120 != auStack_110) {
    free(local_120);
  }
  return pppppuVar11;
}

