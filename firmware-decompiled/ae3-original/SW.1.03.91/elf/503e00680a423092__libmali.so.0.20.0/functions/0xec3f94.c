// 功能：功能未能确认；可见对 std::string::_Rep::_S_create、memcpy 的调用。
// rea decompile_all
// name: FUN_00ec3f94
// address: 0xec3f94
// body: available
// range: 0xec3f94-0xec4b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec48b0) */
/* WARNING: Removing unreachable block (ram,0x00ec4890) */
/* WARNING: Removing unreachable block (ram,0x00ec459c) */
/* WARNING: Removing unreachable block (ram,0x00ec4648) */
/* WARNING: Removing unreachable block (ram,0x00ec4614) */
/* WARNING: Removing unreachable block (ram,0x00ec4628) */
/* WARNING: Removing unreachable block (ram,0x00ec4630) */
/* WARNING: Removing unreachable block (ram,0x00ec4644) */
/* WARNING: Removing unreachable block (ram,0x00ec46cc) */
/* WARNING: Removing unreachable block (ram,0x00ec475c) */
/* WARNING: Removing unreachable block (ram,0x00ec4734) */
/* WARNING: Removing unreachable block (ram,0x00ec4748) */
/* WARNING: Removing unreachable block (ram,0x00ec4750) */
/* WARNING: Removing unreachable block (ram,0x00ec44e0) */
/* WARNING: Removing unreachable block (ram,0x00ec44f0) */
/* WARNING: Removing unreachable block (ram,0x00ec4500) */
/* WARNING: Removing unreachable block (ram,0x00ec48a0) */
/* WARNING: Removing unreachable block (ram,0x00ec44d0) */

string * FUN_00ec3f94(string *param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  long *plVar5;
  allocator *paVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_38 [8];
  undefined8 *local_30;
  char *local_28;
  long local_20;
  long local_18 [2];
  char local_4 [4];
  
  *(undefined1 **)param_1 = &DAT_0140e830;
  cVar2 = *(char *)(param_2 + 8);
  if (cVar2 != '\x0f') {
    if (cVar2 == '\x0e') {
      if (*(ulong *)(param_2 + 0x20) == 0) {
        pcVar11 = local_4;
        local_4[0] = '0';
LAB_00ec4218:
        pcVar12 = local_4 + (1 - (long)pcVar11);
        puVar4 = (undefined8 *)std::string::_Rep::_S_create((ulong)pcVar12,0,(allocator *)&local_20)
        ;
        local_30 = puVar4 + 3;
        if (pcVar12 == (char *)0x1) {
          *(char *)(puVar4 + 3) = *pcVar11;
        }
        else {
          local_30 = memcpy(local_30,pcVar11,(size_t)pcVar12);
        }
        if (puVar4 != &std::string::_Rep::_S_empty_rep_storage) {
          *(undefined4 *)(puVar4 + 2) = 0;
          *puVar4 = pcVar12;
          *(char *)((long)puVar4 + (long)(pcVar12 + 0x18)) = '\0';
        }
      }
      else {
        pcVar11 = local_4 + 1;
        uVar10 = *(ulong *)(param_2 + 0x20);
        do {
          uVar7 = uVar10 / 10;
          pcVar11 = pcVar11 + -1;
          *pcVar11 = (char)uVar10 + (char)uVar7 * -10 + '0';
          uVar10 = uVar7;
        } while (uVar7 != 0);
        if (pcVar11 != local_4 + 1) goto LAB_00ec4218;
        local_30 = (undefined8 *)&DAT_0140e830;
      }
      puVar4 = (undefined8 *)std::string::insert((string *)&local_30,0,"a",1);
      local_28 = (char *)*puVar4;
      *puVar4 = &DAT_0140e830;
      FUN_00ec3f94((string *)&local_20,*(undefined8 *)(param_2 + 0x18));
      uVar10 = *(ulong *)(local_28 + -0x18) + *(long *)(local_20 + -0x18);
      if ((*(ulong *)(local_28 + -0x10) < uVar10) && (uVar10 <= *(ulong *)(local_20 + -0x10))) {
        plVar5 = (long *)std::string::insert((string *)&local_20,0,local_28,
                                             *(ulong *)(local_28 + -0x18));
      }
      else {
        plVar5 = (long *)std::string::append((string *)&local_28,(string *)&local_20);
      }
      local_18[0] = *plVar5;
      *plVar5 = (long)&DAT_0140e830;
      std::string::append(param_1,(string *)local_18);
      if ((allocator *)(local_18[0] + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar8 = (int *)(local_18[0] + -8);
        do {
          iVar9 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18[0] + -0x18));
        }
      }
      if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar8 = (int *)(local_20 + -8);
        do {
          iVar9 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
        }
      }
      if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar8 = (int *)(local_28 + -8);
        do {
          iVar9 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar9 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
        }
      }
      paVar6 = (allocator *)(local_30 + -3);
      if (paVar6 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        return param_1;
      }
      piVar8 = (int *)(local_30 + -1);
      do {
        iVar9 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar9 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00ec43b0;
    }
    if (cVar2 == '\r') {
      if ((*(uint *)(param_2 + 8) >> 10 & 1) == 0) {
        std::string::append(param_1,"s_",2);
        auVar13 = FUN_00f056ac(param_2);
        std::string::append(param_1,auVar13._0_8_,auVar13._8_8_);
      }
      else {
        std::string::append(param_1,"sl_",3);
        puVar4 = *(undefined8 **)(param_2 + 0x10);
        puVar1 = puVar4 + *(uint *)(param_2 + 0xc);
        if (puVar4 != puVar1) {
          do {
            FUN_00ec3f94((string *)local_18,*puVar4);
            std::string::append(param_1,(string *)local_18);
            if ((allocator *)(local_18[0] + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar8 = (int *)(local_18[0] + -8);
              do {
                iVar9 = *piVar8;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
                if (bVar3) {
                  *piVar8 = iVar9 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar9 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_18[0] + -0x18));
              }
            }
            puVar4 = puVar4 + 1;
          } while (puVar1 != puVar4);
        }
      }
      std::string::append(param_1,"s",1);
      return param_1;
    }
    if (cVar2 == '\f') {
      FUN_00ec3f94((string *)&local_20,**(undefined8 **)(param_2 + 0x10));
      plVar5 = (long *)std::string::insert((string *)&local_20,0,"f_",2);
      local_18[0] = *plVar5;
      *plVar5 = (long)&DAT_0140e830;
      std::string::append(param_1,(string *)local_18);
      if ((undefined8 *)(local_18[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00ec32b0((undefined8 *)(local_18[0] + -0x18),&local_28);
      }
      if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00ec32b0((undefined8 *)(local_20 + -0x18),(string *)local_18);
      }
      if (*(int *)(param_2 + 0xc) != 1) {
        uVar10 = 1;
        while( true ) {
          FUN_00ec3f94((string *)local_18,
                       *(undefined8 *)(*(long *)(param_2 + 0x10) + (uVar10 & 0xffffffff) * 8));
          std::string::append(param_1,(string *)local_18);
          if ((allocator *)(local_18[0] + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar8 = (int *)(local_18[0] + -8);
            do {
              iVar9 = *piVar8;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar3) {
                *piVar8 = iVar9 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar9 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_18[0] + -0x18));
            }
          }
          if (*(int *)(param_2 + 0xc) - 1 <= uVar10) break;
          uVar10 = uVar10 + 1;
        }
      }
      if (*(uint *)(param_2 + 8) >> 8 != 0) {
        std::string::append(param_1,"vararg",6);
      }
      std::string::append(param_1,"f",1);
      return param_1;
    }
    if (cVar2 == '\x10') {
      FUN_0091cfc0((string *)&local_30,*(undefined4 *)(param_2 + 0x20),0);
      puVar4 = (undefined8 *)std::string::insert((string *)&local_30,0,"v",1);
      local_28 = (char *)*puVar4;
      *puVar4 = &DAT_0140e830;
      FUN_00ec3f94((string *)&local_20,**(undefined8 **)(param_2 + 0x10));
      uVar10 = *(ulong *)(local_28 + -0x18) + *(long *)(local_20 + -0x18);
      if ((*(ulong *)(local_28 + -0x10) < uVar10) && (uVar10 <= *(ulong *)(local_20 + -0x10))) {
        plVar5 = (long *)std::string::insert((string *)&local_20,0,local_28,
                                             *(ulong *)(local_28 + -0x18));
      }
      else {
        plVar5 = (long *)std::string::append((string *)&local_28,(string *)&local_20);
      }
      local_18[0] = *plVar5;
      *plVar5 = (long)&DAT_0140e830;
      std::string::append(param_1,(string *)local_18);
      if ((undefined8 *)(local_18[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00ec32b0((undefined8 *)(local_18[0] + -0x18),auStack_38);
      }
      if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00ec32b0((undefined8 *)(local_20 + -0x18),(string *)local_18);
      }
      if (local_28 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
        FUN_00ec32b0(local_28 + -0x18,(string *)local_18);
      }
      local_30 = (undefined8 *)((long)local_30 + -0x18);
      if (local_30 == &std::string::_Rep::_S_empty_rep_storage) {
        return param_1;
      }
LAB_00ec49d0:
      FUN_00ec32b0(local_30,local_18);
      return param_1;
    }
    switch(cVar2) {
    case '\0':
      std::string::append(param_1,"isVoid");
      return param_1;
    case '\x01':
      std::string::append(param_1,"f16");
      return param_1;
    case '\x02':
      std::string::append(param_1,"f32");
      return param_1;
    case '\x03':
      std::string::append(param_1,"f64");
      return param_1;
    case '\x04':
      std::string::append(param_1,"f80");
      return param_1;
    case '\x05':
      std::string::append(param_1,"f128");
      return param_1;
    case '\x06':
      std::string::append(param_1,"ppcf128");
      return param_1;
    case '\b':
      std::string::append(param_1,"Metadata");
      return param_1;
    case '\t':
      std::string::append(param_1,"x86mmx");
      return param_1;
    case '\v':
      FUN_0091cfc0((string *)&local_20,*(uint *)(param_2 + 8) >> 8,0);
      plVar5 = (long *)std::string::insert((string *)&local_20,0,"i",1);
      local_18[0] = *plVar5;
      *plVar5 = (long)&DAT_0140e830;
      std::string::append(param_1,(string *)local_18);
      if ((undefined8 *)(local_18[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00ec32b0((undefined8 *)(local_18[0] + -0x18),&local_28);
      }
      local_30 = (undefined8 *)(local_20 + -0x18);
      if (local_30 == &std::string::_Rep::_S_empty_rep_storage) {
        return param_1;
      }
      goto LAB_00ec49d0;
    }
  }
  uVar10 = (ulong)(*(uint *)(param_2 + 8) >> 8);
  if (uVar10 == 0) {
    pcVar11 = local_4;
    local_4[0] = '0';
LAB_00ec4040:
    pcVar12 = local_4 + (1 - (long)pcVar11);
    puVar4 = (undefined8 *)std::string::_Rep::_S_create((ulong)pcVar12,0,(allocator *)&local_20);
    local_30 = puVar4 + 3;
    if (pcVar12 == (char *)0x1) {
      *(char *)(puVar4 + 3) = *pcVar11;
    }
    else {
      local_30 = memcpy(local_30,pcVar11,(size_t)pcVar12);
    }
    if (puVar4 != &std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(puVar4 + 2) = 0;
      *puVar4 = pcVar12;
      *(char *)((long)puVar4 + (long)(pcVar12 + 0x18)) = '\0';
    }
  }
  else {
    pcVar11 = local_4 + 1;
    do {
      uVar7 = uVar10 / 10;
      pcVar11 = pcVar11 + -1;
      *pcVar11 = (char)uVar10 + (char)uVar7 * -10 + '0';
      uVar10 = uVar7;
    } while (uVar7 != 0);
    if (pcVar11 != local_4 + 1) goto LAB_00ec4040;
    local_30 = (undefined8 *)&DAT_0140e830;
  }
  puVar4 = (undefined8 *)std::string::insert((string *)&local_30,0,"p",1);
  local_28 = (char *)*puVar4;
  *puVar4 = &DAT_0140e830;
  FUN_00ec3f94((string *)&local_20,*(undefined8 *)(param_2 + 0x18));
  uVar10 = *(ulong *)(local_28 + -0x18) + *(long *)(local_20 + -0x18);
  if ((*(ulong *)(local_28 + -0x10) < uVar10) && (uVar10 <= *(ulong *)(local_20 + -0x10))) {
    plVar5 = (long *)std::string::insert((string *)&local_20,0,local_28,*(ulong *)(local_28 + -0x18)
                                        );
  }
  else {
    plVar5 = (long *)std::string::append((string *)&local_28,(string *)&local_20);
  }
  local_18[0] = *plVar5;
  *plVar5 = (long)&DAT_0140e830;
  std::string::append(param_1,(string *)local_18);
  if ((allocator *)(local_18[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_18[0] + -8);
    do {
      iVar9 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18[0] + -0x18));
    }
  }
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_20 + -8);
    do {
      iVar9 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_28 + -8);
    do {
      iVar9 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  paVar6 = (allocator *)(local_30 + -3);
  if (paVar6 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  piVar8 = (int *)(local_30 + -1);
  do {
    iVar9 = *piVar8;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
    if (bVar3) {
      *piVar8 = iVar9 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_00ec43b0:
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy(paVar6);
  }
  return param_1;
}

