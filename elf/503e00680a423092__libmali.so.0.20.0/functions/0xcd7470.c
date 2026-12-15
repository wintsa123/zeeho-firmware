// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00cd7470
// address: 0xcd7470
// body: available
// range: 0xcd7470-0xcd795b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cd77a4) */
/* WARNING: Removing unreachable block (ram,0x00cd782c) */
/* WARNING: Removing unreachable block (ram,0x00cd7838) */
/* WARNING: Removing unreachable block (ram,0x00cd783c) */
/* WARNING: Removing unreachable block (ram,0x00cd7808) */
/* WARNING: Removing unreachable block (ram,0x00cd781c) */
/* WARNING: Removing unreachable block (ram,0x00cd7824) */
/* WARNING: Removing unreachable block (ram,0x00cd7850) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00cd7470(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long **pplVar8;
  char *pcVar9;
  code *pcVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  allocator *paVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  int *piVar18;
  long *plVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  long *plVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  undefined1 auVar27 [16];
  undefined1 local_a8 [16];
  undefined8 *local_98 [2];
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_80 [16];
  long alStack_70 [4];
  long **local_50;
  char *local_48;
  undefined1 local_40;
  undefined1 uStack_3f;
  
  lVar25 = *(long *)(param_1 + 0x28);
  local_80 = FUN_00f0c9c8();
  local_40 = 5;
  uStack_3f = 3;
  local_48 = ".noexc";
  local_50 = (long **)local_80;
  lVar11 = FUN_00e7e470(lVar25,param_1 + 0x18,&local_50);
  plVar23 = *(long **)(lVar25 + 0x28);
  plVar17 = plVar23 + -3;
  FUN_00e7cf38((undefined8 *)(lVar25 + 0x28),plVar17);
  if (plVar17 != (long *)0x0) {
    plVar19 = (long *)plVar23[1];
    lVar16 = *plVar23;
    *plVar19 = lVar16;
    *(long **)(lVar16 + 8) = plVar19;
    *plVar23 = 0;
    plVar23[1] = 0;
    FUN_00f100ec(plVar17);
    uVar2 = *(uint *)(param_1 + 0x14);
    lVar16 = -0x48;
    if (*(char *)(param_1 + 0x10) != '\x1d') {
      lVar16 = -0x18;
    }
    if (*(char *)(param_1 + 0x17) < '\0') {
      lVar13 = FUN_00f0bbd4(param_1);
      if (*(char *)(param_1 + 0x17) < '\0') {
        auVar27 = FUN_00f0bbd4(param_1);
        lVar15 = auVar27._0_8_ + auVar27._8_8_;
      }
      else {
        lVar15 = 0;
      }
      if ((int)(lVar15 - lVar13 >> 4) != 0) {
        if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1000,0xcd78e4);
          (*pcVar10)();
        }
        lVar13 = FUN_00f0bbd4(param_1);
        iVar20 = *(int *)(lVar13 + 8);
        if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1000,0xcd7944);
          (*pcVar10)();
        }
        auVar27 = FUN_00f0bbd4(param_1);
        lVar16 = lVar16 + (ulong)(uint)(*(int *)(auVar27._0_8_ + auVar27._8_8_ + -4) - iVar20) *
                          -0x18;
      }
    }
    puVar1 = (undefined8 *)(param_1 + lVar16);
    local_50 = (long **)&local_40;
    puVar24 = (undefined8 *)(param_1 + ((ulong)uVar2 & 0xfffffff) * -0x18);
    local_48 = (char *)0x800000000;
    uVar26 = ((long)puVar1 - (long)puVar24 >> 3) * -0x5555555555555555;
    if (uVar26 < 9) {
      uVar21 = 0;
      lVar16 = 0;
    }
    else {
      FUN_00ffe354(&local_50,local_50,uVar26,8);
      uVar21 = (ulong)local_48 & 0xffffffff;
      lVar16 = uVar21 << 3;
    }
    iVar20 = (int)uVar21;
    puVar12 = (undefined8 *)((long)local_50 + lVar16);
    if (puVar24 != puVar1) {
      do {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = *puVar24;
        }
        puVar24 = puVar24 + 3;
        puVar12 = puVar12 + 1;
      } while (puVar1 != puVar24);
      iVar20 = (int)local_48;
    }
    local_80._0_8_ = alStack_70;
    local_48 = (char *)CONCAT44(local_48._4_4_,iVar20 + (int)uVar26);
    local_80._8_8_ = 0x100000000;
    FUN_00c41c38(param_1,local_80);
    pcVar9 = local_48;
    pplVar8 = local_50;
    uVar7 = local_80._8_8_;
    uVar5 = local_80._0_8_;
    uVar6 = local_80._8_4_;
    plVar23 = *(long **)(param_1 + -0x18);
    iVar20 = (int)local_48;
    local_a8 = FUN_00f0c9c8(param_1);
    local_98[0] = (undefined8 *)local_a8;
    local_87 = 1;
    local_88 = 5;
    lVar16 = *(long *)(*plVar23 + 0x18);
    if ((long *)uVar5 == (long *)(uVar5 + (uVar7 & 0xffffffff) * 4 * 8)) {
      iVar22 = 0;
    }
    else {
      iVar22 = 0;
      plVar17 = (long *)uVar5;
      do {
        plVar19 = plVar17 + 4;
        iVar22 = iVar22 + (int)(plVar17[2] - plVar17[1] >> 3);
        plVar17 = plVar19;
      } while ((long *)(uVar5 + (uVar7 & 0xffffffff) * 4 * 8) != plVar19);
    }
    iVar22 = iVar20 + 3 + iVar22;
    lVar13 = FUN_00f0bc48(0x48,iVar22,uVar6 << 4);
    FUN_00ecdab0(lVar13,**(undefined8 **)(lVar16 + 0x10),5,lVar13 + (long)iVar22 * -0x18,iVar22,
                 lVar25);
    *(undefined8 *)(lVar13 + 0x38) = 0;
    FUN_00ed1cb4(lVar13,lVar16,plVar23,lVar11,param_2,pplVar8,(ulong)pcVar9 & 0xffffffff,uVar5,uVar5
                 ,uVar7 & 0xffffffff,local_98);
    local_98[0] = *(undefined8 **)(param_1 + 0x30);
    if (local_98[0] != (undefined8 *)0x0) {
      FUN_00ef4498(local_98,local_98[0],2);
    }
    FUN_008c080c(lVar13 + 0x30,local_98);
    if (local_98[0] != (undefined8 *)0x0) {
      FUN_00ef1b74(local_98);
    }
    *(ushort *)(lVar13 + 0x12) =
         *(ushort *)(lVar13 + 0x12) & 3 | (*(ushort *)(param_1 + 0x12) >> 2 & 0x1fff) << 2 |
         *(ushort *)(lVar13 + 0x12) & 0x8000;
    *(undefined8 *)(lVar13 + 0x38) = *(undefined8 *)(param_1 + 0x38);
    FUN_00f11284(param_1,lVar13);
    plVar23 = *(long **)(lVar11 + 0x30);
    plVar17 = plVar23 + -3;
    FUN_00e7cf38(lVar11 + 0x28,plVar17);
    if (plVar17 != (long *)0x0) {
      plVar19 = (long *)plVar23[1];
      lVar25 = *plVar23;
      *plVar19 = lVar25;
      *(long **)(lVar25 + 8) = plVar19;
      *plVar23 = 0;
      plVar23[1] = 0;
      FUN_00f100ec(plVar17);
      uVar5 = local_80._0_8_;
      plVar23 = (long *)(local_80._0_8_ + (local_80._8_8_ & 0xffffffff) * 4 * 8);
      if ((long *)local_80._0_8_ != plVar23) {
        do {
          plVar17 = plVar23 + -4;
          if ((void *)plVar23[-3] != (void *)0x0) {
            operator_delete((void *)plVar23[-3]);
          }
          paVar14 = (allocator *)(*plVar17 + -0x18);
          if (paVar14 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar18 = (int *)(*plVar17 + -8);
            do {
              iVar20 = *piVar18;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar18,0x10);
              if (bVar4) {
                *piVar18 = iVar20 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar20 < 1) {
              std::string::_Rep::_M_destroy(paVar14);
            }
          }
          plVar23 = plVar17;
        } while ((long *)uVar5 != plVar17);
      }
      if ((long *)local_80._0_8_ != alStack_70) {
        free((void *)local_80._0_8_);
      }
      if (local_50 != (long **)&local_40) {
        free(local_50);
      }
      return lVar11;
    }
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1000,0xcd7808);
  (*pcVar10)();
}

