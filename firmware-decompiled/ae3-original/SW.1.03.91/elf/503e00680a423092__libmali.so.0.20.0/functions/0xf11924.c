// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、memcpy 的调用。
// rea decompile_all
// name: FUN_00f11924
// address: 0xf11924
// body: available
// range: 0xf11924-0xf11d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f11cf8) */

long FUN_00f11924(long *param_1,size_t param_2,long *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  size_t *psVar11;
  size_t *__dest;
  int *piVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long local_160 [2];
  undefined1 local_150;
  undefined1 local_14f;
  undefined **local_148;
  undefined8 local_140;
  char *local_138;
  char *local_130;
  undefined4 local_128;
  long *local_120;
  undefined1 *local_118;
  uint local_110;
  undefined4 local_10c;
  undefined1 auStack_108 [256];
  size_t local_8;
  
  uVar3 = *(uint *)(param_3 + 1);
  uVar15 = (ulong)uVar3;
  uVar6 = uVar3;
  do {
    uVar10 = (ulong)uVar6;
    if (uVar15 < uVar10) {
LAB_00f11b2c:
      *(uint *)(param_3 + 1) = uVar3;
    }
    else if (uVar10 < uVar15) {
      if (*(uint *)((long)param_3 + 0xc) < uVar15) {
        FUN_00ffe354(param_3,param_3 + 2,uVar15,1);
        uVar10 = (ulong)*(uint *)(param_3 + 1);
      }
      lVar8 = *param_3;
      for (puVar1 = (undefined1 *)(lVar8 + uVar10); puVar1 != (undefined1 *)(lVar8 + uVar15);
          puVar1 = puVar1 + 1) {
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 0;
        }
      }
      goto LAB_00f11b2c;
    }
    local_130 = (char *)0x0;
    local_128 = 1;
    local_138 = (char *)0x0;
    local_140 = 0;
    local_148 = &PTR_LAB_013968c0;
    local_120 = param_3;
    FUN_0101efd8(&local_148,0,0,0);
    if (*(byte *)(param_2 + 0x10) < 4) {
      if (*(long *)(param_2 + 0x28) != 0) {
        local_160[0] = *(long *)(param_2 + 0x28) + 0xa8;
        local_14f = 1;
        local_150 = 4;
        FUN_0100e744(&local_118,local_160);
        uVar6 = local_110;
        if ((allocator *)(local_118 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar12 = (int *)(local_118 + -8);
          do {
            iVar2 = *piVar12;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar5) {
              *piVar12 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_118 + -0x18));
          }
        }
        if (uVar6 - 0x21 < 2) goto LAB_00f11a98;
      }
      if (local_138 == local_130) {
        FUN_0101f278(&local_148,".",1);
      }
      else {
        *local_130 = '.';
        local_130 = local_130 + 1;
      }
    }
LAB_00f11a98:
    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
    FUN_0101f034(&local_148);
    uVar6 = *(uint *)(param_3 + 1);
    local_118 = auStack_108;
    local_110 = 0;
    local_10c = 0x100;
    if (uVar6 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (ulong)uVar6;
      if (uVar10 < 0x101) {
        uVar7 = uVar10;
      }
      else {
        FUN_00ffe354(&local_118,auStack_108,uVar10,1);
        uVar7 = (ulong)*(uint *)(param_3 + 1);
      }
      if (uVar7 != 0) {
        memcpy(local_118,(void *)*param_3,uVar7);
      }
      local_110 = uVar6;
    }
    puVar1 = local_118;
    local_8 = param_2;
    uVar7 = FUN_010054c4(param_1,local_118,uVar10);
    uVar7 = uVar7 & 0xffffffff;
    lVar8 = *param_1;
    lVar9 = *(long *)(lVar8 + uVar7 * 8);
    if ((lVar9 == 0) || (lVar9 == -8)) {
      if (lVar9 == -8) {
        *(int *)(param_1 + 2) = (int)param_1[2] + -1;
      }
      psVar11 = malloc(uVar10 + 0x11);
      if (psVar11 == (size_t *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      else {
        *psVar11 = uVar10;
        psVar11[1] = param_2;
      }
      __dest = psVar11 + 2;
      if (uVar10 != 0) {
        __dest = memcpy(__dest,puVar1,uVar10);
      }
      *(undefined1 *)((long)__dest + uVar10) = 0;
      *(size_t **)(lVar8 + uVar7 * 8) = psVar11;
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
      uVar15 = FUN_01005994(param_1,uVar7);
      plVar13 = (long *)(*param_1 + (uVar15 & 0xffffffff) * 8);
      lVar8 = *(long *)(*param_1 + (uVar15 & 0xffffffff) * 8);
      plVar14 = plVar13;
      if (lVar8 == 0) goto LAB_00f11c0c;
      bVar5 = lVar8 == -8;
      do {
        plVar14 = plVar13;
        if (!bVar5) {
          if (local_118 != auStack_108) {
            free(local_118);
          }
          lVar8 = *plVar13;
          local_148 = (undefined **)&DAT_013b0710;
          FUN_0101eec8(&local_148);
          return lVar8;
        }
LAB_00f11c0c:
        do {
          plVar13 = plVar14 + 1;
          bVar5 = *plVar13 == -8;
          if (*plVar13 != 0) break;
          plVar13 = plVar14 + 2;
          bVar5 = *plVar13 == -8;
          plVar14 = plVar13;
        } while (*plVar13 == 0);
      } while( true );
    }
    if (local_118 != auStack_108) {
      free(local_118);
    }
    local_148 = (undefined **)&DAT_013b0710;
    FUN_0101eec8(&local_148);
    uVar6 = *(uint *)(param_3 + 1);
  } while( true );
}

