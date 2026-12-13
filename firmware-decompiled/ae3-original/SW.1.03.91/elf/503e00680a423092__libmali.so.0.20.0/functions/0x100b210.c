// 功能：功能未能确认；可见对 LZCOUNT、std::string::string 的调用。
// rea decompile_all
// name: FUN_0100b210
// address: 0x100b210
// body: available
// range: 0x100b210-0x100bb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0100bb34) */
/* WARNING: Removing unreachable block (ram,0x0100bb24) */
/* WARNING: Removing unreachable block (ram,0x0100b6bc) */
/* WARNING: Removing unreachable block (ram,0x0100b7f0) */
/* WARNING: Removing unreachable block (ram,0x0100b7b4) */
/* WARNING: Removing unreachable block (ram,0x0100b7c8) */
/* WARNING: Removing unreachable block (ram,0x0100b7d0) */
/* WARNING: Removing unreachable block (ram,0x0100b804) */
/* WARNING: Removing unreachable block (ram,0x0100b818) */
/* WARNING: Removing unreachable block (ram,0x0100b82c) */
/* WARNING: Removing unreachable block (ram,0x0100b7e4) */

void FUN_0100b210(long param_1,long param_2)

{
  double *pdVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  double *pdVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  allocator *paVar9;
  uint uVar10;
  undefined2 *puVar11;
  char *pcVar12;
  int *piVar13;
  long lVar14;
  undefined **ppuVar15;
  undefined1 *puVar16;
  long lVar17;
  long lVar18;
  double dVar19;
  allocator aaStack_50 [16];
  double local_40;
  double local_38;
  double local_30;
  long local_28;
  undefined **local_20;
  char *local_18;
  double local_10;
  double local_8;
  
  lVar18 = *(long *)(param_1 + 0x18);
  lVar17 = *(long *)(param_1 + 0x20);
  if (lVar18 == lVar17) {
    puVar11 = *(undefined2 **)(param_2 + 0x18);
    local_28 = 0;
    uVar6 = *(long *)(param_2 + 0x10) - (long)puVar11;
    local_40 = 0.0;
    local_38 = 0.0;
    local_30 = 0.0;
  }
  else {
    FUN_0100a270(lVar18,lVar17,(0x3f - LZCOUNT((lVar17 - lVar18 >> 4) * -0x5555555555555555)) * 2);
    if (lVar17 - lVar18 < 0x330) {
      FUN_01009d24(lVar18,lVar17,0);
    }
    else {
      lVar8 = lVar18 + 0x300;
      FUN_01009d24(lVar18,lVar8,0);
      for (; lVar17 != lVar8; lVar8 = lVar8 + 0x30) {
        FUN_0100807c(lVar8);
      }
    }
    dVar19 = 0.0;
    local_28 = 0;
    local_40 = 0.0;
    local_38 = 0.0;
    local_30 = 0.0;
    if (*(double **)(param_1 + 0x20) != *(double **)(param_1 + 0x18)) {
      local_38 = 0.0;
      local_28 = 0;
      local_40 = 0.0;
      pdVar5 = *(double **)(param_1 + 0x18);
      do {
        pdVar1 = pdVar5 + 6;
        local_40 = local_40 + *pdVar5;
        local_38 = local_38 + pdVar5[1];
        dVar19 = dVar19 + pdVar5[2];
        local_28 = local_28 + (long)pdVar5[3];
        pdVar5 = pdVar1;
        local_30 = dVar19;
      } while (*(double **)(param_1 + 0x20) != pdVar1);
    }
    puVar11 = *(undefined2 **)(param_2 + 0x18);
    uVar6 = *(long *)(param_2 + 0x10) - (long)puVar11;
  }
  if (uVar6 < 3) {
    lVar17 = FUN_0101f278(param_2,&DAT_0130d6a8,3);
  }
  else {
    *puVar11 = 0x3d3d;
    *(undefined1 *)(puVar11 + 1) = 0x3d;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
    lVar17 = param_2;
  }
  std::string::string((string *)&local_20,0x49,'-',aaStack_50);
  lVar17 = FUN_0101f278(lVar17,local_20,local_20[-3]);
  if ((ulong)(*(long *)(lVar17 + 0x10) - (long)*(undefined4 **)(lVar17 + 0x18)) < 4) {
    FUN_0101f278(lVar17,&DAT_0130d6b0,4);
  }
  else {
    **(undefined4 **)(lVar17 + 0x18) = 0xa3d3d3d;
    *(long *)(lVar17 + 0x18) = *(long *)(lVar17 + 0x18) + 4;
  }
  if ((allocator *)(local_20 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    ppuVar15 = local_20 + -1;
    do {
      iVar2 = *(int *)ppuVar15;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppuVar15,0x10);
      if (bVar4) {
        *(int *)ppuVar15 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -3));
    }
  }
  uVar10 = (uint)(0x50U - *(long *)(*(long *)(param_1 + 8) + -0x18) >> 1);
  if (0x50 < uVar10) {
    uVar10 = 0;
  }
  uVar7 = FUN_010208bc(param_2,uVar10);
  lVar17 = FUN_0101f278(uVar7,*(long *)(param_1 + 8),*(undefined8 *)(*(long *)(param_1 + 8) + -0x18)
                       );
  puVar16 = *(undefined1 **)(lVar17 + 0x18);
  if (puVar16 < *(undefined1 **)(lVar17 + 0x10)) {
    *(undefined1 **)(lVar17 + 0x18) = puVar16 + 1;
    *puVar16 = 10;
  }
  else {
    FUN_0101f140(lVar17,10);
  }
  puVar11 = *(undefined2 **)(param_2 + 0x18);
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar11) < 3) {
    lVar17 = FUN_0101f278(param_2,&DAT_0130d6a8,3);
  }
  else {
    *puVar11 = 0x3d3d;
    *(undefined1 *)(puVar11 + 1) = 0x3d;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
    lVar17 = param_2;
  }
  std::string::string((string *)&local_20,0x49,'-',aaStack_50);
  lVar17 = FUN_0101f278(lVar17,local_20,local_20[-3]);
  if ((ulong)(*(long *)(lVar17 + 0x10) - (long)*(undefined4 **)(lVar17 + 0x18)) < 4) {
    FUN_0101f278(lVar17,&DAT_0130d6b0,4);
  }
  else {
    **(undefined4 **)(lVar17 + 0x18) = 0xa3d3d3d;
    *(long *)(lVar17 + 0x18) = *(long *)(lVar17 + 0x18) + 4;
  }
  if ((allocator *)(local_20 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    ppuVar15 = local_20 + -1;
    do {
      iVar2 = *(int *)ppuVar15;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppuVar15,0x10);
      if (bVar4) {
        *(int *)ppuVar15 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -3));
    }
  }
  if (DAT_013fb280 == 0) {
    FUN_00ff43a4(&DAT_013fb280,FUN_01008220,FUN_0100bf9c);
  }
  if (param_1 != DAT_013fb280) {
    local_8 = local_38 + local_30;
    local_18 = "  Total Execution Time: %5.4f seconds (%5.4f wall clock)\n";
    local_20 = &PTR_LAB_013b0660;
    local_10 = local_40;
    FUN_0101f9e0(param_2,(string *)&local_20);
  }
  puVar16 = *(undefined1 **)(param_2 + 0x18);
  if (puVar16 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar16 + 1;
    *puVar16 = 10;
  }
  else {
    FUN_0101f140(param_2,10);
  }
  pcVar12 = *(char **)(param_2 + 0x18);
  if (local_38 != 0.0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar12) < 0x12) {
      FUN_0101f278(param_2,"   ---User Time---",0x12);
      pcVar12 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar12,"   ---User Time---",0x12);
      pcVar12 = (char *)(*(long *)(param_2 + 0x18) + 0x12);
      *(char **)(param_2 + 0x18) = pcVar12;
    }
  }
  if (local_30 != 0.0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar12) < 0x12) {
      FUN_0101f278(param_2,"   --System Time--",0x12);
      pcVar12 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar12,"   --System Time--",0x12);
      pcVar12 = (char *)(*(long *)(param_2 + 0x18) + 0x12);
      *(char **)(param_2 + 0x18) = pcVar12;
    }
  }
  if (local_30 + local_38 != 0.0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar12) < 0x12) {
      FUN_0101f278(param_2,"   --User+System--",0x12);
      pcVar12 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar12,"   --User+System--",0x12);
      pcVar12 = (char *)(*(long *)(param_2 + 0x18) + 0x12);
      *(char **)(param_2 + 0x18) = pcVar12;
    }
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar12) < 0x12) {
    FUN_0101f278(param_2,"   ---Wall Time---",0x12);
    pcVar12 = *(char **)(param_2 + 0x18);
  }
  else {
    builtin_strncpy(pcVar12,"   ---Wall Time---",0x12);
    pcVar12 = (char *)(*(long *)(param_2 + 0x18) + 0x12);
    *(char **)(param_2 + 0x18) = pcVar12;
  }
  if (local_28 != 0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar12) < 0xb) {
      FUN_0101f278(param_2,"  ---Mem---",0xb);
      pcVar12 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(pcVar12,"  ---Mem---",0xb);
      pcVar12 = (char *)(*(long *)(param_2 + 0x18) + 0xb);
      *(char **)(param_2 + 0x18) = pcVar12;
    }
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar12) < 0xf) {
    FUN_0101f278(param_2,"  --- Name ---\n",0xf);
  }
  else {
    builtin_strncpy(pcVar12,"  --- Name ---\n",0xf);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xf;
  }
  lVar17 = *(long *)(param_1 + 0x18);
  if (lVar17 != *(long *)(param_1 + 0x20)) {
    lVar18 = *(long *)(param_1 + 0x20) + -0x30;
    do {
      while( true ) {
        FUN_01008828(lVar18,&local_40,param_2);
        lVar8 = FUN_0101f278(param_2,*(long *)(lVar18 + 0x28),
                             *(undefined8 *)(*(long *)(lVar18 + 0x28) + -0x18));
        puVar16 = *(undefined1 **)(lVar8 + 0x18);
        if (puVar16 < *(undefined1 **)(lVar8 + 0x10)) break;
        FUN_0101f140(lVar8,10);
        bVar4 = lVar17 == lVar18;
        lVar18 = lVar18 + -0x30;
        if (bVar4) goto LAB_0100b640;
      }
      *(undefined1 **)(lVar8 + 0x18) = puVar16 + 1;
      bVar4 = lVar17 != lVar18;
      *puVar16 = 10;
      lVar18 = lVar18 + -0x30;
    } while (bVar4);
  }
LAB_0100b640:
  FUN_01008828(&local_40,&local_40,param_2);
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 7) {
    FUN_0101f278(param_2,"Total\n\n",7);
    lVar17 = *(long *)(param_2 + 0x18);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"Total\n\n",7);
    lVar17 = *(long *)(param_2 + 0x18) + 7;
    *(long *)(param_2 + 0x18) = lVar17;
  }
  if (lVar17 != *(long *)(param_2 + 8)) {
    FUN_0101f120(param_2);
  }
  lVar18 = *(long *)(param_1 + 0x18);
  lVar17 = *(long *)(param_1 + 0x20);
  if (lVar18 != lVar17) {
    lVar8 = lVar18;
LAB_0100b6e0:
    do {
      paVar9 = (allocator *)(*(long *)(lVar8 + 0x28) + -0x18);
      if (paVar9 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_0100b6c0:
        lVar14 = *(long *)(lVar8 + 0x20);
      }
      else {
        piVar13 = (int *)(*(long *)(lVar8 + 0x28) + -8);
        do {
          iVar2 = *piVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar2) goto LAB_0100b6c0;
        std::string::_Rep::_M_destroy(paVar9);
        lVar14 = *(long *)(lVar8 + 0x20);
      }
      if ((allocator *)(lVar14 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar13 = (int *)(lVar14 + -8);
        do {
          iVar2 = *piVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          lVar8 = lVar8 + 0x30;
          std::string::_Rep::_M_destroy((allocator *)(lVar14 + -0x18));
          if (lVar17 == lVar8) break;
          goto LAB_0100b6e0;
        }
      }
      lVar8 = lVar8 + 0x30;
    } while (lVar17 != lVar8);
  }
  *(long *)(param_1 + 0x20) = lVar18;
  return;
}

