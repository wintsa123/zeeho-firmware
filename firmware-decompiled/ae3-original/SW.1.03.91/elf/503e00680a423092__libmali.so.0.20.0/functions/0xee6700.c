// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ee6700
// address: 0xee6700
// body: available
// range: 0xee6700-0xee6dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ee6b74) */
/* WARNING: Removing unreachable block (ram,0x00ee6c10) */
/* WARNING: Removing unreachable block (ram,0x00ee6bd8) */
/* WARNING: Removing unreachable block (ram,0x00ee6bec) */
/* WARNING: Removing unreachable block (ram,0x00ee6bf4) */
/* WARNING: Removing unreachable block (ram,0x00ee6d50) */
/* WARNING: Removing unreachable block (ram,0x00ee6d64) */
/* WARNING: Removing unreachable block (ram,0x00ee6c08) */

void FUN_00ee6700(undefined8 param_1,long *param_2,long param_3,long param_4,ulong param_5,
                 long *param_6,long param_7)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  allocator *paVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  undefined1 auVar19 [16];
  long local_188 [2];
  allocator aaStack_178 [8];
  undefined1 *local_170 [4];
  undefined1 *local_150 [4];
  long *local_130;
  long *local_128;
  long local_120;
  string *local_118;
  long *local_110;
  long *local_108;
  long local_100;
  string *psStack_f8;
  undefined **local_f0 [10];
  long *local_a0;
  uint local_98;
  long alStack_90 [18];
  
  local_188[0] = param_7;
  lVar8 = (**(code **)(*param_2 + 0x70))(param_2);
  lVar18 = local_188[0];
  if (lVar8 == 0) {
    bVar5 = local_188[0] != 0;
    if (bVar5) {
      uVar6 = FUN_00ec4f8c(local_188[0]);
      auVar19 = FUN_00f0c9c8(lVar18);
      iVar7 = FUN_010056b0(param_6,auVar19._0_8_,auVar19._8_8_);
      if ((iVar7 == -1) ||
         (lVar8 = *param_6, lVar8 + (long)iVar7 * 8 == lVar8 + (ulong)*(uint *)(param_6 + 1) * 8)) {
        auVar19 = FUN_00f0c9c8(lVar18);
        plVar13 = (long *)FUN_00ee60f4(param_6,auVar19._0_8_,auVar19._8_8_);
        lVar18 = *plVar13;
        *(undefined4 *)(lVar18 + 0xc) = uVar6;
        *(undefined4 *)(lVar18 + 8) = 0;
      }
      else {
        *(undefined4 *)(*(long *)(lVar8 + (long)iVar7 * 8) + 0xc) = uVar6;
      }
LAB_00ee681c:
      if (*(long *)(local_188[0] + 0x50) == 0) {
        lVar18 = 0;
      }
      else {
        lVar18 = *(long *)(local_188[0] + 0x50) + -0x18;
      }
      local_110 = (long *)0x0;
      local_108 = (long *)0x0;
      FUN_00eb3104(local_f0,"size-info","IRSizeChange",0xc,(allocator *)&local_110,lVar18);
      auVar19 = (**(code **)(*param_2 + 0x10))(param_2);
      FUN_00eb22c0((string *)local_170,"Pass",4,auVar19._0_8_,auVar19._8_8_);
      uVar9 = FUN_00ee5714(local_f0,(string *)local_170);
      FUN_00eb35e4(uVar9,": IR instruction count changed from ",0x24);
      FUN_00eb2784((string *)local_150,"IRInstrsBefore",0xe,param_5 & 0xffffffff);
      uVar9 = FUN_00ee5714(uVar9,(string *)local_150);
      FUN_00eb35e4(uVar9," to ",4);
      FUN_00eb256c(&local_130,"IRInstrsAfter",0xd,param_4 + (param_5 & 0xffffffff));
      uVar9 = FUN_00ee5714(uVar9,&local_130);
      FUN_00eb35e4(uVar9,"; Delta: ",9);
      FUN_00eb256c((allocator *)&local_110,"DeltaInstrCount",0xf,param_4);
      FUN_00ee5714(uVar9,(allocator *)&local_110);
      FUN_0082f304((allocator *)&local_110);
      FUN_0082f304(&local_130);
      FUN_0082f304((string *)local_150);
      FUN_0082f304((string *)local_170);
      uVar9 = FUN_00ec4f80(local_188[0]);
      FUN_00ed9884(uVar9,local_f0);
      auVar19 = (**(code **)(*param_2 + 0x10))(param_2);
      if (auVar19._0_8_ == (char *)0x0) {
        local_170[0] = &DAT_0140e830;
      }
      else {
        std::string::string((string *)local_170,auVar19._0_8_,auVar19._8_8_,(allocator *)&local_110)
        ;
      }
      local_128 = local_188;
      local_130 = param_6;
      local_120 = lVar18;
      local_118 = (string *)local_170;
      if (bVar5) {
        auVar19 = FUN_00f0c9c8(local_188[0]);
        if (auVar19._0_8_ == (char *)0x0) {
          local_110 = (long *)&DAT_0140e830;
        }
        else {
          std::string::string((string *)&local_110,auVar19._0_8_,auVar19._8_8_,
                              (allocator *)local_150);
        }
        FUN_00ee635c(&local_130,(allocator *)&local_110);
        if (local_110 + -3 != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00ee2d9c(local_110 + -3,(string *)local_150);
        }
      }
      else {
        uVar2 = *(uint *)(param_6 + 1);
        plVar10 = (long *)*param_6;
        plVar13 = plVar10;
        if (uVar2 == 0) {
          plVar17 = plVar10;
        }
        else if ((*plVar10 == 0) || (plVar17 = plVar10 + uVar2, *plVar10 == -8)) {
          do {
            do {
              plVar17 = plVar13 + 1;
              plVar13 = plVar13 + 1;
            } while (*plVar17 == 0);
          } while (*plVar17 == -8);
          plVar17 = plVar10 + uVar2;
          plVar10 = plVar10 + 1;
          do {
            do {
              plVar12 = plVar10 + 1;
              lVar8 = *plVar10;
              plVar10 = plVar12;
            } while (lVar8 == 0);
          } while (lVar8 == -8);
        }
        local_110 = param_6;
        local_108 = local_128;
        local_100 = lVar18;
        psStack_f8 = (string *)local_170;
        while (plVar13 != plVar17) {
          puVar1 = (ulong *)*plVar13 + 2;
          if (puVar1 == (ulong *)0x0) {
            local_150[0] = &DAT_0140e830;
          }
          else {
            std::string::string((string *)local_150,(char *)puVar1,*(ulong *)*plVar13,aaStack_178);
          }
          FUN_00ee635c((allocator *)&local_110,(string *)local_150);
          if ((undefined8 *)(local_150[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00ee2d9c(local_150[0] + -0x18,aaStack_178);
          }
          if ((plVar13[1] == 0) || (plVar13[1] == -8)) {
            plVar10 = plVar13 + 2;
            do {
              do {
                plVar13 = plVar10;
                plVar10 = plVar13 + 1;
              } while (*plVar13 == 0);
            } while (*plVar13 == -8);
          }
          else {
            plVar13 = plVar13 + 1;
          }
        }
      }
      if ((undefined8 *)(local_170[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00ee2d9c(local_170[0] + -0x18,(string *)local_150);
      }
      plVar10 = local_a0;
      plVar13 = local_a0 + (ulong)local_98 * 4;
      local_f0[0] = &PTR_LAB_013ad3b0;
      if (local_a0 != plVar13) {
        do {
          plVar17 = plVar13 + -4;
          paVar11 = (allocator *)(plVar13[-3] + -0x18);
          if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar15 = (int *)(plVar13[-3] + -8);
            do {
              iVar7 = *piVar15;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
              if (bVar5) {
                *piVar15 = iVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy(paVar11);
            }
          }
          paVar11 = (allocator *)(*plVar17 + -0x18);
          if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar15 = (int *)(*plVar17 + -8);
            do {
              iVar7 = *piVar15;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar15,0x10);
              if (bVar5) {
                *piVar15 = iVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy(paVar11);
            }
          }
          plVar13 = plVar17;
        } while (plVar10 != plVar17);
      }
      if (local_a0 != alStack_90) {
        free(local_a0);
        return;
      }
    }
    else {
      lVar8 = *(long *)(param_3 + 0x20);
      lVar18 = param_3 + 0x18;
      if (lVar18 != lVar8) {
        do {
          if (lVar8 == 0) {
            lVar16 = 0;
          }
          else {
            lVar16 = lVar8 + -0x38;
          }
          uVar6 = FUN_00ec4f8c(lVar16);
          auVar19 = FUN_00f0c9c8(lVar16);
          iVar7 = FUN_010056b0(param_6,auVar19._0_8_,auVar19._8_8_);
          if ((iVar7 == -1) ||
             (lVar14 = *param_6,
             lVar14 + (long)iVar7 * 8 == lVar14 + (ulong)*(uint *)(param_6 + 1) * 8)) {
            auVar19 = FUN_00f0c9c8(lVar16);
            plVar13 = (long *)FUN_00ee60f4(param_6,auVar19._0_8_,auVar19._8_8_);
            lVar16 = *plVar13;
            *(undefined4 *)(lVar16 + 8) = 0;
            *(undefined4 *)(lVar16 + 0xc) = uVar6;
          }
          else {
            *(undefined4 *)(*(long *)(lVar14 + (long)iVar7 * 8) + 0xc) = uVar6;
          }
          lVar8 = *(long *)(lVar8 + 8);
        } while (lVar18 != lVar8);
        for (lVar8 = *(long *)(param_3 + 0x20); lVar18 != lVar8; lVar8 = *(long *)(lVar8 + 8)) {
          if (lVar8 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xee6a94);
            (*pcVar4)();
          }
          if (*(long *)(lVar8 + 0x10) != lVar8 + 0x10) {
            if (lVar18 == lVar8) {
              return;
            }
            local_188[0] = lVar8 + -0x38;
            goto LAB_00ee681c;
          }
        }
      }
    }
  }
  return;
}

