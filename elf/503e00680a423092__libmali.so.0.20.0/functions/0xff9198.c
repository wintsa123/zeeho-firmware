// 功能：功能未能确认；可见对 std::string::assign、std::string::string 的调用。
// rea decompile_all
// name: FUN_00ff9198
// address: 0xff9198
// body: available
// range: 0xff9198-0xff997f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ff9940) */
/* WARNING: Removing unreachable block (ram,0x00ff9970) */
/* WARNING: Removing unreachable block (ram,0x00ff98f0) */
/* WARNING: Removing unreachable block (ram,0x00ff9900) */
/* WARNING: Removing unreachable block (ram,0x00ff9930) */
/* WARNING: Removing unreachable block (ram,0x00ff9724) */
/* WARNING: Removing unreachable block (ram,0x00ff9910) */
/* WARNING: Removing unreachable block (ram,0x00ff9920) */
/* WARNING: Removing unreachable block (ram,0x00ff98e0) */
/* WARNING: Removing unreachable block (ram,0x00ff9950) */
/* WARNING: Removing unreachable block (ram,0x00ff9960) */
/* WARNING: Removing unreachable block (ram,0x00ff9748) */

undefined8 FUN_00ff9198(undefined8 *param_1,int param_2,string *param_3)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  size_t sVar8;
  int *piVar9;
  undefined8 uVar10;
  char *__s;
  char *local_38;
  undefined1 *local_30;
  long local_28;
  long local_20;
  long local_18;
  char *local_10;
  undefined1 *local_8;
  
  local_38 = &DAT_0140e830;
  if (param_1[1] == 0) {
    std::string::assign((string *)&local_38,"/dev/null",9);
  }
  else {
    if ((char *)*param_1 == (char *)0x0) {
      local_8 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_8,(char *)*param_1,param_1[1],(allocator *)&local_10);
    }
    std::string::swap((string *)&local_38,(string *)&local_8);
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_8 + -8);
      do {
        iVar4 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
  }
  if (param_2 == 0) {
    iVar4 = open(local_38,0,0x1b6);
    if (iVar4 == -1) {
      local_30 = &DAT_0140e830;
      std::string::reserve((string *)&local_30,*(long *)(local_38 + -0x18) + 0x12);
      std::string::append((string *)&local_30,"Cannot open file \'",0x12);
      std::string::append((string *)&local_30,(string *)&local_38);
      plVar7 = (long *)std::string::append((string *)&local_30,"\' for ",6);
      local_28 = *plVar7;
      __s = "input";
      *plVar7 = (long)&DAT_0140e830;
LAB_00ff951c:
      sVar8 = strlen(__s);
      plVar7 = (long *)std::string::append((string *)&local_28,__s,sVar8);
      local_20 = *plVar7;
      *plVar7 = (long)&DAT_0140e830;
      if (param_3 != (string *)0x0) {
        piVar9 = __errno_location();
        iVar4 = *piVar9;
        std::string::string((string *)&local_10,(string *)&local_20);
        std::string::append((string *)&local_10,": ",2);
        FUN_0102b880((string *)&local_18,iVar4);
        uVar1 = *(ulong *)(local_10 + -0x18) + *(long *)(local_18 + -0x18);
        if ((*(ulong *)(local_10 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_18 + -0x10))) {
          puVar6 = (undefined8 *)
                   std::string::insert((string *)&local_18,0,local_10,*(ulong *)(local_10 + -0x18));
        }
        else {
          puVar6 = (undefined8 *)std::string::append((string *)&local_10,(string *)&local_18);
        }
        local_8 = (undefined1 *)*puVar6;
        *puVar6 = &DAT_0140e830;
        std::string::swap(param_3,(string *)&local_8);
        if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
        {
          piVar9 = (int *)(local_8 + -8);
          do {
            iVar4 = *piVar9;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar3) {
              *piVar9 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
          }
        }
        if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar9 = (int *)(local_18 + -8);
          do {
            iVar4 = *piVar9;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar3) {
              *piVar9 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
          }
        }
        if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar9 = (int *)(local_10 + -8);
          do {
            iVar4 = *piVar9;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar3) {
              *piVar9 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
          }
        }
      }
      if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar9 = (int *)(local_20 + -8);
        do {
          iVar4 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
        }
      }
      if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar9 = (int *)(local_28 + -8);
        do {
          iVar4 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
        }
      }
      if ((allocator *)(local_30 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar9 = (int *)(local_30 + -8);
        do {
          iVar4 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
          uVar10 = 1;
          std::string::_Rep::_M_destroy((allocator *)(local_30 + -0x18));
          goto joined_r0x00ff9468;
        }
      }
      uVar10 = 1;
      goto joined_r0x00ff9468;
    }
  }
  else {
    iVar4 = open(local_38,0x41,0x1b6);
    if (iVar4 == -1) {
      local_30 = &DAT_0140e830;
      std::string::reserve((string *)&local_30,*(long *)(local_38 + -0x18) + 0x12);
      std::string::append((string *)&local_30,"Cannot open file \'",0x12);
      std::string::append((string *)&local_30,(string *)&local_38);
      plVar7 = (long *)std::string::append((string *)&local_30,"\' for ",6);
      local_28 = *plVar7;
      __s = "output";
      *plVar7 = (long)&DAT_0140e830;
      goto LAB_00ff951c;
    }
  }
  iVar5 = dup2(iVar4,param_2);
  if (iVar5 == -1) {
    std::string::string((string *)&local_20,"Cannot dup2",(allocator *)&local_30);
    if (param_3 != (string *)0x0) {
      piVar9 = __errno_location();
      iVar5 = *piVar9;
      std::string::string((string *)&local_10,(string *)&local_20);
      std::string::append((string *)&local_10,": ",2);
      FUN_0102b880((string *)&local_18,iVar5);
      uVar1 = *(ulong *)(local_10 + -0x18) + *(long *)(local_18 + -0x18);
      if ((*(ulong *)(local_10 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_18 + -0x10))) {
        puVar6 = (undefined8 *)
                 std::string::insert((string *)&local_18,0,local_10,*(ulong *)(local_10 + -0x18));
      }
      else {
        puVar6 = (undefined8 *)std::string::append((string *)&local_10,(string *)&local_18);
      }
      local_8 = (undefined1 *)*puVar6;
      *puVar6 = &DAT_0140e830;
      std::string::swap(param_3,(string *)&local_8);
      if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar9 = (int *)(local_8 + -8);
        do {
          iVar5 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        }
      }
      if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar9 = (int *)(local_18 + -8);
        do {
          iVar5 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
        }
      }
      if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar9 = (int *)(local_10 + -8);
        do {
          iVar5 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
        }
      }
    }
    if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_20 + -8);
      do {
        iVar5 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
      }
    }
    uVar10 = 1;
    close(iVar4);
  }
  else {
    uVar10 = 0;
    close(iVar4);
  }
joined_r0x00ff9468:
  if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_38 + -8);
    do {
      iVar4 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
    }
  }
  return uVar10;
}

