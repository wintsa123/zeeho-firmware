// 功能：功能未能确认；可见对 memcmp、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00d2c234
// address: 0xd2c234
// body: available
// range: 0xd2c234-0xd2c74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd2c748 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d2c684) */
/* WARNING: Removing unreachable block (ram,0x00d2c664) */
/* WARNING: Removing unreachable block (ram,0x00d2c644) */
/* WARNING: Removing unreachable block (ram,0x00d2c654) */
/* WARNING: Removing unreachable block (ram,0x00d2c674) */

undefined1 FUN_00d2c234(long param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  int *piVar7;
  void **ppvVar8;
  void *pvVar9;
  size_t __n;
  allocator *paVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 *local_98;
  void *local_90;
  undefined1 local_88 [16];
  char *local_78;
  undefined1 *local_70;
  undefined1 local_68;
  undefined1 local_67;
  char **local_60;
  undefined4 *local_58;
  undefined1 local_50;
  undefined1 local_4f;
  char ***local_48;
  long local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined8 ***local_30;
  char *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 ****local_18;
  undefined1 **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar12 = *(long *)(param_2 + 0x30);
  if (lVar12 == param_2 + 0x28) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      if (lVar12 == 0) {
        lVar11 = 0;
      }
      else {
        lVar11 = lVar12 + -0x30;
      }
      local_98 = &DAT_0140e830;
      FUN_00ffc408((string *)&local_18,*(long *)(param_1 + 0x10),
                   *(undefined8 *)(*(long *)(param_1 + 0x10) + -0x18),0);
      lVar14 = *(long *)(param_1 + 0x18);
      uVar13 = *(undefined8 *)(lVar14 + -0x18);
      auVar15 = FUN_00f0c9c8(lVar11);
      FUN_00ffc790(&local_90,(string *)&local_18,lVar14,uVar13,auVar15._0_8_,auVar15._8_8_,&local_98
                  );
      FUN_00ffc498((string *)&local_18);
      if (*(long *)(local_98 + -0x18) != 0) {
        local_88 = FUN_00f0c9c8(lVar11);
        local_18 = &local_30;
        local_70 = local_88;
        local_60 = &local_78;
        local_48 = &local_60;
        local_30 = &local_48;
        local_68 = 3;
        local_67 = 5;
        local_78 = "unable to transforn ";
        local_58 = &DAT_01295468;
        local_50 = 2;
        local_4f = 3;
        local_38 = 2;
        local_37 = 4;
        local_28 = ": ";
        local_20 = 2;
        local_1f = 3;
        local_8 = 2;
        local_7 = 4;
        local_40 = param_2 + 0x98;
        local_10 = &local_98;
                    /* WARNING: Subroutine does not return */
        FUN_00fec1d0((string *)&local_18,1);
      }
      auVar15 = FUN_00f0c9c8(lVar11);
      pvVar9 = local_90;
      paVar10 = (allocator *)((long)local_90 + -0x18);
      __n = *(size_t *)((long)local_90 + -0x18);
      if ((auVar15._8_8_ == __n) &&
         ((__n == 0 || (iVar4 = memcmp(auVar15._0_8_,local_90,__n), iVar4 == 0)))) {
        if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar7 = (int *)((long)pvVar9 + -8);
          do {
            iVar4 = *piVar7;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = iVar4 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy(paVar10);
          }
        }
        if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar7 = (int *)(local_98 + -8);
          do {
            iVar4 = *piVar7;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = iVar4 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
          }
        }
      }
      else {
        if ((*(char *)(lVar11 + 0x10) == '\0') || (*(char *)(lVar11 + 0x10) == '\x03')) {
          auVar15 = FUN_00f0c9c8(lVar11);
          if (auVar15._0_8_ == (char *)0x0) {
            local_18 = (undefined8 ****)&DAT_0140e830;
          }
          else {
            std::string::string((string *)&local_18,auVar15._0_8_,auVar15._8_8_,
                                (allocator *)&local_30);
          }
          lVar14 = *(long *)(lVar11 + 0x30);
          if (lVar14 != 0) {
            lVar5 = FUN_00eff154(param_2,local_90,*(undefined8 *)((long)local_90 + -0x18));
            *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(lVar14 + 8);
            *(long *)(lVar11 + 0x30) = lVar5;
            iVar4 = FUN_010056b0(param_2 + 0x68,local_18,local_18[-3]);
            if (iVar4 == -1) {
              puVar6 = (undefined8 *)
                       (*(long *)(param_2 + 0x68) + (ulong)*(uint *)(param_2 + 0x70) * 8);
            }
            else {
              puVar6 = (undefined8 *)(*(long *)(param_2 + 0x68) + (long)iVar4 * 8);
            }
            pvVar9 = (void *)*puVar6;
            FUN_01005824(param_2 + 0x68,pvVar9);
            free(pvVar9);
          }
          paVar10 = (allocator *)(local_18 + -3);
          if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            ppvVar8 = local_18 + -1;
            do {
              iVar4 = *(int *)ppvVar8;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(ppvVar8,0x10);
              if (bVar2) {
                *(int *)ppvVar8 = iVar4 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy(paVar10);
            }
          }
          lVar14 = FUN_00efda64(param_2,local_90,*(undefined8 *)((long)local_90 + -0x18));
          if (lVar14 != 0) goto LAB_00d2c33c;
LAB_00d2c470:
          local_7 = 1;
          local_8 = 4;
          local_18 = &local_90;
          FUN_00f115ec(lVar11,(string *)&local_18);
          paVar10 = (allocator *)((long)local_90 + -0x18);
          if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00d2c4a4:
            piVar7 = (int *)((long)local_90 + -8);
            do {
              iVar4 = *piVar7;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar2) {
                *piVar7 = iVar4 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy(paVar10);
            }
          }
        }
        else {
          lVar14 = FUN_00efda64(param_2,pvVar9,__n);
          if (lVar14 == 0) goto LAB_00d2c470;
LAB_00d2c33c:
          uVar13 = FUN_00f0c32c();
          FUN_00f0c3c8(lVar11,uVar13);
          paVar10 = (allocator *)((long)local_90 + -0x18);
          if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00d2c4a4;
        }
        if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar7 = (int *)(local_98 + -8);
          do {
            iVar4 = *piVar7;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = iVar4 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
          }
        }
        uVar3 = 1;
      }
      lVar12 = *(long *)(lVar12 + 8);
    } while (param_2 + 0x28 != lVar12);
  }
  return uVar3;
}

