// 功能：功能未能确认；可见对 posix_spawn_file_actions_addopen、std::string::string 的调用。
// rea decompile_all
// name: FUN_00ff8ed0
// address: 0xff8ed0
// body: available
// range: 0xff8ed0-0xff9197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ff9188) */
/* WARNING: Removing unreachable block (ram,0x00ff9168) */
/* WARNING: Removing unreachable block (ram,0x00ff9178) */
/* WARNING: Removing unreachable block (ram,0x00ff9158) */

undefined8
FUN_00ff8ed0(long *param_1,int param_2,string *param_3,posix_spawn_file_actions_t *param_4)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  int *piVar6;
  char *__path;
  allocator aaStack_30 [16];
  long local_20;
  long local_18;
  char *local_10;
  long local_8;
  
  if (param_1 != (long *)0x0) {
    __path = (char *)*param_1;
    if (*(long *)(__path + -0x18) == 0) {
      __path = "/dev/null";
    }
    iVar4 = 0x41;
    if (param_2 == 0) {
      iVar4 = 0;
    }
    iVar4 = posix_spawn_file_actions_addopen(param_4,param_2,__path,iVar4,0x1b6);
    if (iVar4 != 0) {
      std::string::string((string *)&local_20,"Cannot dup2",aaStack_30);
      if (param_3 != (string *)0x0) {
        if (iVar4 == -1) {
          piVar6 = __errno_location();
          iVar4 = *piVar6;
        }
        std::string::string((string *)&local_10,(string *)&local_20);
        std::string::append((string *)&local_10,": ",2);
        FUN_0102b880((string *)&local_18,iVar4);
        uVar1 = *(ulong *)(local_10 + -0x18) + *(long *)(local_18 + -0x18);
        if ((*(ulong *)(local_10 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_18 + -0x10))) {
          plVar5 = (long *)std::string::insert((string *)&local_18,0,local_10,
                                               *(ulong *)(local_10 + -0x18));
        }
        else {
          plVar5 = (long *)std::string::append((string *)&local_10,(string *)&local_18);
        }
        local_8 = *plVar5;
        *plVar5 = (long)&DAT_0140e830;
        std::string::swap(param_3,(string *)&local_8);
        if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
        {
          piVar6 = (int *)(local_8 + -8);
          do {
            iVar4 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
          }
        }
        if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar6 = (int *)(local_18 + -8);
          do {
            iVar4 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
          }
        }
        if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar6 = (int *)(local_10 + -8);
          do {
            iVar4 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar4 + -1;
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
        piVar6 = (int *)(local_20 + -8);
        do {
          iVar4 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
        }
      }
      return 1;
    }
  }
  return 0;
}

