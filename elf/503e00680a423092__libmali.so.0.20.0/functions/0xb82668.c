// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b82668
// address: 0xb82668
// body: available
// range: 0xb82668-0xb8305f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b82e80) */
/* WARNING: Removing unreachable block (ram,0x00b82e90) */
/* WARNING: Removing unreachable block (ram,0x00b82e70) */
/* WARNING: Removing unreachable block (ram,0x00b83040) */
/* WARNING: Removing unreachable block (ram,0x00b83020) */
/* WARNING: Removing unreachable block (ram,0x00b83010) */
/* WARNING: Removing unreachable block (ram,0x00b83030) */
/* WARNING: Removing unreachable block (ram,0x00b83050) */
/* WARNING: Removing unreachable block (ram,0x00b83000) */
/* WARNING: Removing unreachable block (ram,0x00b82e60) */
/* WARNING: Removing unreachable block (ram,0x00b82e50) */
/* WARNING: Removing unreachable block (ram,0x00b82cf4) */
/* WARNING: Removing unreachable block (ram,0x00b82e04) */
/* WARNING: Removing unreachable block (ram,0x00b82dcc) */
/* WARNING: Removing unreachable block (ram,0x00b82de0) */
/* WARNING: Removing unreachable block (ram,0x00b82de8) */
/* WARNING: Removing unreachable block (ram,0x00b82e1c) */
/* WARNING: Removing unreachable block (ram,0x00b82e30) */
/* WARNING: Removing unreachable block (ram,0x00b82e44) */
/* WARNING: Removing unreachable block (ram,0x00b82dfc) */

void FUN_00b82668(long *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  allocator *paVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  string *local_1d0;
  ulong local_190;
  long local_188;
  long local_180;
  undefined8 local_178;
  long local_170;
  string asStack_168 [8];
  undefined8 local_160;
  undefined8 uStack_158;
  char *local_150;
  ulong *local_148;
  undefined1 local_140;
  undefined1 uStack_13f;
  undefined8 uStack_138;
  long local_130;
  long local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  long local_110;
  long local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined8 local_e0;
  long local_d8;
  long lStack_d0;
  char *local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined1 local_a8;
  long *local_a0;
  uint local_98;
  undefined4 local_94;
  long alStack_90 [16];
  undefined1 local_10;
  undefined4 local_c;
  long local_8;
  
  local_178 = 0;
  local_180 = param_1[3];
  lVar12 = *(long *)(local_180 + 0x148);
  FUN_00a252a4((string *)&local_130,lVar12,*(undefined8 *)(lVar12 + 0x20));
  FUN_00eb1dc4((string *)&local_110,(string *)&local_130);
  local_e0 = **(undefined8 **)(lVar12 + 0x38);
  local_f0 = &PTR_LAB_013aa100;
  local_a0 = alStack_90;
  local_e8 = 0xe;
  local_e4 = 2;
  local_c8 = "machine-outliner";
  local_c0 = "OutlinedFunction";
  local_b8 = 0x10;
  local_a8 = 0;
  local_98 = 0;
  local_94 = 4;
  local_10 = 0;
  local_c = 0xffffffff;
  local_d8 = local_110;
  lStack_d0 = local_108;
  local_8 = lVar12;
  if (local_130 != 0) {
    FUN_00ef1b74((string *)&local_130);
  }
  FUN_00eb35e4(&local_f0,"Saved ",6);
  lVar12 = *param_1;
  iVar11 = 0;
  uVar2 = (int)param_1[4] * (int)(param_1[1] - lVar12 >> 7);
  for (; lVar12 != param_1[1]; lVar12 = lVar12 + 0x80) {
    iVar11 = iVar11 + *(int *)(lVar12 + 0x20);
  }
  uVar1 = (int)param_1[4] + *(int *)((long)param_1 + 0x24) + iVar11;
  iVar11 = uVar2 - uVar1;
  if (uVar2 < uVar1) {
    iVar11 = 0;
  }
  FUN_00eb2784((string *)&local_130,"OutliningBenefit",0x10,iVar11);
  std::string::string((string *)&local_110,(string *)&local_130);
  std::string::string((string *)&local_108,(string *)&local_128);
  local_100 = local_120;
  uStack_f8 = uStack_118;
  FUN_00eb3558(&local_f0,(string *)&local_110);
  if ((allocator *)(local_108 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_108 + -8);
    do {
      iVar11 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar11 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_108 + -0x18));
    }
  }
  if ((allocator *)(local_110 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_110 + -8);
    do {
      iVar11 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar11 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_110 + -0x18));
    }
  }
  FUN_00eb35e4(&local_f0," bytes by ",10);
  FUN_00eb35e4(&local_f0,"outlining ",10);
  FUN_00eb2784((string *)&local_150,"Length",6,*(undefined4 *)(*param_1 + 4));
  std::string::string((string *)&local_110,(string *)&local_150);
  std::string::string((string *)&local_108,(string *)&local_148);
  uStack_f8 = uStack_138;
  FUN_00eb3558(&local_f0,(string *)&local_110);
  if ((allocator *)(local_108 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_108 + -8);
    do {
      iVar11 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar11 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_108 + -0x18));
    }
  }
  local_1d0 = (string *)&local_170;
  if ((allocator *)(local_110 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_110 + -8);
    do {
      iVar11 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar11 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_110 + -0x18));
    }
  }
  FUN_00eb35e4(&local_f0," instructions ",0xe);
  FUN_00eb35e4(&local_f0,"from ",5);
  FUN_00eb2784(local_1d0,"NumOccurrences",0xe,(ulong)(param_1[1] - *param_1) >> 7);
  std::string::string((string *)&local_110,local_1d0);
  std::string::string((string *)&local_108,asStack_168);
  local_100 = local_160;
  uStack_f8 = uStack_158;
  FUN_00eb3558(&local_f0,(string *)&local_110);
  if ((allocator *)(local_108 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_108 + -8);
    do {
      iVar11 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar11 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_108 + -0x18));
    }
  }
  if ((allocator *)(local_110 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_110 + -8);
    do {
      iVar11 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar11 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_110 + -0x18));
    }
  }
  FUN_00eb35e4(&local_f0," locations. ",0xc);
  FUN_00eb35e4(&local_f0,"(Found at: ",0xb);
  FUN_0082f304(local_1d0);
  FUN_0082f304((string *)&local_150);
  FUN_0082f304((string *)&local_130);
  local_190 = 0;
  uVar7 = param_1[1] - *param_1 >> 7;
  if (uVar7 != 0) {
    do {
      local_150 = "StartLoc";
      local_140 = 3;
      uStack_13f = 0xb;
      local_148 = &local_190;
      FUN_01010fb4(local_1d0,(string *)&local_150);
      lVar12 = local_170;
      uVar14 = *(undefined8 *)(local_170 + -0x18);
      local_188 = *(long *)(*(long *)(*param_1 + local_190 * 0x80 + 8) + 0x48);
      if (local_188 != 0) {
        FUN_00ef4498(&local_188,local_188,2);
      }
      FUN_00eb2a00((string *)&local_130,lVar12,uVar14,&local_188);
      std::string::string((string *)&local_110,(string *)&local_130);
      std::string::string((string *)&local_108,(string *)&local_128);
      local_100 = local_120;
      uStack_f8 = uStack_118;
      FUN_00eb3558(&local_f0,(string *)&local_110);
      if ((allocator *)(local_108 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
LAB_00b82a0c:
        paVar9 = (allocator *)(local_110 + -0x18);
        if (paVar9 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b82a20;
LAB_00b82ba4:
        piVar10 = (int *)(local_110 + -8);
        do {
          iVar11 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar11 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar11) goto LAB_00b82a20;
        std::string::_Rep::_M_destroy(paVar9);
        paVar9 = (allocator *)(local_128 + -0x18);
        if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b82bec;
      }
      else {
        piVar10 = (int *)(local_108 + -8);
        do {
          iVar11 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar11 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar11) goto LAB_00b82a0c;
        std::string::_Rep::_M_destroy((allocator *)(local_108 + -0x18));
        paVar9 = (allocator *)(local_110 + -0x18);
        if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00b82ba4;
LAB_00b82a20:
        paVar9 = (allocator *)(local_128 + -0x18);
        if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b82bec:
          piVar10 = (int *)(local_128 + -8);
          do {
            iVar11 = *piVar10;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar4) {
              *piVar10 = iVar11 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy(paVar9);
          }
        }
      }
      if ((allocator *)(local_130 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_130 + -8);
        do {
          iVar11 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar11 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_130 + -0x18));
        }
      }
      if (local_188 != 0) {
        FUN_00ef1b74(&local_188);
      }
      if ((allocator *)(local_170 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_170 + -8);
        do {
          iVar11 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar11 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_170 + -0x18));
        }
      }
      uVar8 = uVar7 - 1;
      if (local_190 != uVar7 - 1) {
        FUN_00eb35e4(&local_f0,&DAT_011cf468,2);
        uVar8 = local_190;
      }
      local_190 = uVar8 + 1;
    } while (local_190 < uVar7);
  }
  FUN_00eb35e4(&local_f0,&DAT_0130d950,1);
  FUN_00a7d62c(&local_180,&local_f0);
  plVar6 = local_a0;
  local_f0 = &PTR_LAB_013ad3b0;
  plVar5 = local_a0 + (ulong)local_98 * 4;
  do {
    if (plVar6 == plVar5) {
      if (local_a0 != alStack_90) {
        free(local_a0);
      }
      return;
    }
    plVar13 = plVar5 + -4;
    paVar9 = (allocator *)(plVar5[-3] + -0x18);
    if (paVar9 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b82cf8:
      lVar12 = *plVar13;
    }
    else {
      piVar10 = (int *)(plVar5[-3] + -8);
      do {
        iVar11 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar11 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar11) goto LAB_00b82cf8;
      std::string::_Rep::_M_destroy(paVar9);
      lVar12 = *plVar13;
    }
    plVar5 = plVar13;
    if ((allocator *)(lVar12 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar10 = (int *)(lVar12 + -8);
      do {
        iVar11 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar11 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar11 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(lVar12 + -0x18));
      }
    }
  } while( true );
}

