// 功能：功能未能确认；可见对 std::string::_Rep::_S_create、memcpy 的调用。
// rea decompile_all
// name: FUN_01004394
// address: 0x1004394
// body: available
// range: 0x1004394-0x1004a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01004a24) */
/* WARNING: Removing unreachable block (ram,0x010048f0) */
/* WARNING: Removing unreachable block (ram,0x01004a14) */

void FUN_01004394(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  ulong *puVar5;
  size_t sVar6;
  ulong *__dest;
  void *pvVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined2 *puVar11;
  undefined **ppuVar12;
  int *piVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  char *__src;
  long lVar22;
  string *local_70;
  allocator *local_60;
  allocator aaStack_50 [8];
  allocator aaStack_48 [16];
  long local_38;
  undefined **local_30;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  undefined1 auStack_3 [3];
  
  if (DAT_013fb248 == (long *)0x0) {
    FUN_00ff43a4(&DAT_013fb248,FUN_0100250c,FUN_01005030);
  }
  plVar4 = DAT_013fb248;
  lVar22 = *DAT_013fb248;
  lVar20 = DAT_013fb248[1];
  lVar9 = lVar20 - lVar22 >> 3;
  if (lVar9 == 0) {
    uVar18 = 0;
    uVar19 = 0;
  }
  else {
    lVar21 = 0;
    uVar18 = 0;
    uVar19 = 0;
    lVar20 = 0;
    pcVar17 = (char *)((long)&local_20 + 5);
    do {
      uVar14 = (ulong)*(uint *)(*(long *)(lVar22 + lVar21) + 0x18);
      if (uVar14 == 0) {
        local_20._0_5_ = CONCAT14(0x30,(undefined4)local_20);
        __src = (char *)((long)&local_20 + 4);
LAB_0100442c:
        local_60 = (allocator *)&local_38;
        uVar14 = (long)pcVar17 - (long)__src;
        puVar5 = (ulong *)std::string::_Rep::_S_create(uVar14,0,local_60);
        __dest = puVar5 + 3;
        if (uVar14 == 1) {
          *(char *)(puVar5 + 3) = *__src;
        }
        else {
          __dest = memcpy(__dest,__src,uVar14);
        }
        if (puVar5 != &std::string::_Rep::_S_empty_rep_storage) {
          *(undefined4 *)(puVar5 + 2) = 0;
          *puVar5 = uVar14;
          *(undefined1 *)((long)puVar5 + uVar14 + 0x18) = 0;
        }
        if (uVar18 < (uint)__dest[-3]) {
          uVar18 = (uint)__dest[-3];
        }
        if ((allocator *)(__dest + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          puVar5 = __dest + -1;
          do {
            uVar14 = *puVar5;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar5,0x10);
            if (bVar3) {
              *(int *)puVar5 = (int)uVar14 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)uVar14 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(__dest + -3));
          }
        }
      }
      else {
        __src = pcVar17;
        do {
          uVar10 = uVar14 / 10;
          __src = __src + -1;
          *__src = (char)uVar14 + (char)uVar10 * -10 + '0';
          uVar14 = uVar10;
        } while (uVar10 != 0);
        if (__src != pcVar17) goto LAB_0100442c;
        if (uVar18 < (uint)std::string::_Rep::_S_empty_rep_storage) {
          uVar18 = (uint)std::string::_Rep::_S_empty_rep_storage;
        }
      }
      lVar22 = *plVar4;
      lVar20 = lVar20 + 1;
      puVar15 = (undefined8 *)(lVar22 + lVar21);
      lVar21 = lVar21 + 8;
      sVar6 = strlen(*(char **)*puVar15);
      if (uVar19 < (uint)sVar6) {
        uVar19 = (uint)sVar6;
      }
    } while (lVar20 != lVar9);
    lVar20 = plVar4[1];
    lVar9 = lVar20 - lVar22 >> 3;
    if (0 < lVar9) {
      do {
        pvVar7 = operator_new(lVar9 << 3,(nothrow_t *)&std::nothrow);
        if (pvVar7 != (void *)0x0) {
          FUN_01003f10(lVar22,lVar20,pvVar7,lVar9,0);
          operator_delete(pvVar7,(nothrow_t *)&std::nothrow);
          puVar11 = *(undefined2 **)(param_1 + 0x18);
          uVar14 = *(long *)(param_1 + 0x10) - (long)puVar11;
          goto joined_r0x01004610;
        }
        lVar9 = lVar9 >> 1;
      } while (lVar9 != 0);
    }
  }
  FUN_010032c4(lVar22,lVar20,0);
  operator_delete((void *)0x0,(nothrow_t *)&std::nothrow);
  puVar11 = *(undefined2 **)(param_1 + 0x18);
  uVar14 = *(long *)(param_1 + 0x10) - (long)puVar11;
joined_r0x01004610:
  if (uVar14 < 3) {
    lVar9 = FUN_0101f278(param_1,&DAT_0130d6a8,3);
  }
  else {
    *puVar11 = 0x3d3d;
    *(undefined1 *)(puVar11 + 1) = 0x3d;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 3;
    lVar9 = param_1;
  }
  local_60 = (allocator *)&local_38;
  local_70 = (string *)&local_30;
  std::string::string((string *)local_60,0x49,'-',aaStack_50);
  lVar9 = FUN_0101f278(lVar9,local_38,*(undefined8 *)(local_38 + -0x18));
  if ((ulong)(*(long *)(lVar9 + 0x10) - (long)*(undefined4 **)(lVar9 + 0x18)) < 4) {
    lVar9 = FUN_0101f278(lVar9,&DAT_0130d6b0,4);
    pcVar17 = *(char **)(lVar9 + 0x18);
  }
  else {
    **(undefined4 **)(lVar9 + 0x18) = 0xa3d3d3d;
    pcVar17 = (char *)(*(long *)(lVar9 + 0x18) + 4);
    *(char **)(lVar9 + 0x18) = pcVar17;
  }
  if ((ulong)(*(long *)(lVar9 + 0x10) - (long)pcVar17) < 0x37) {
    lVar9 = FUN_0101f278(lVar9,"                          ... Statistics Collected ...\n",0x37);
    puVar11 = *(undefined2 **)(lVar9 + 0x18);
  }
  else {
    builtin_strncpy(pcVar17,"                          ... Statistics Collected ...\n",0x37);
    puVar11 = (undefined2 *)(*(long *)(lVar9 + 0x18) + 0x37);
    *(undefined2 **)(lVar9 + 0x18) = puVar11;
  }
  if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar11) < 3) {
    lVar9 = FUN_0101f278(lVar9,&DAT_0130d6a8,3);
  }
  else {
    *puVar11 = 0x3d3d;
    *(undefined1 *)(puVar11 + 1) = 0x3d;
    *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 3;
  }
  std::string::string(local_70,0x49,'-',aaStack_48);
  lVar9 = FUN_0101f278(lVar9,local_30,local_30[-3]);
  puVar16 = *(undefined4 **)(lVar9 + 0x18);
  if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar16) < 5) {
    FUN_0101f278(lVar9,&DAT_0130d6f0,5);
  }
  else {
    *puVar16 = 0xa3d3d3d;
    *(undefined4 *)((long)puVar16 + 1) = 0xa0a3d3d;
    *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 5;
  }
  if ((allocator *)(local_30 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    ppuVar12 = local_30 + -1;
    do {
      iVar1 = *(int *)ppuVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppuVar12,0x10);
      if (bVar3) {
        *(int *)ppuVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -3));
    }
  }
  if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_38 + -8);
    do {
      iVar1 = *piVar13;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar3) {
        *piVar13 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
    }
  }
  lVar9 = *plVar4;
  lVar20 = plVar4[1] - lVar9 >> 3;
  if (lVar20 != 0) {
    lVar21 = 0;
    lVar22 = 0;
    while( true ) {
      puVar15 = *(undefined8 **)(lVar9 + lVar21);
      local_c = *(undefined4 *)(puVar15 + 3);
      local_18 = *puVar15;
      local_20 = puVar15[2];
      lVar22 = lVar22 + 1;
      lVar21 = lVar21 + 8;
      local_28 = "%*u %-*s - %s\n";
      local_30 = &PTR_LAB_013b05d0;
      local_10 = uVar19;
      local_8 = uVar18;
      FUN_0101f9e0(param_1,local_70);
      if (lVar22 == lVar20) break;
      lVar9 = *plVar4;
    }
  }
  puVar8 = *(undefined1 **)(param_1 + 0x18);
  if (puVar8 < *(undefined1 **)(param_1 + 0x10)) {
    *(undefined1 **)(param_1 + 0x18) = puVar8 + 1;
    *puVar8 = 10;
  }
  else {
    FUN_0101f140(param_1,10);
  }
  if (*(long *)(param_1 + 0x18) != *(long *)(param_1 + 8)) {
    FUN_0101f120(param_1);
  }
  return;
}

