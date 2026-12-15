// 功能：功能未能确认；可见对 sigemptyset、sigaction 的调用。
// rea decompile_all
// name: FUN_00ff9ca4
// address: 0xff9ca4
// body: available
// range: 0xff9ca4-0xffa64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ffa63c) */
/* WARNING: Removing unreachable block (ram,0x00ffa410) */
/* WARNING: Removing unreachable block (ram,0x00ffa3f0) */
/* WARNING: Removing unreachable block (ram,0x00ffa3e0) */
/* WARNING: Removing unreachable block (ram,0x00ffa51c) */
/* WARNING: Removing unreachable block (ram,0x00ffa584) */
/* WARNING: Removing unreachable block (ram,0x00ffa60c) */
/* WARNING: Removing unreachable block (ram,0x00ffa574) */
/* WARNING: Removing unreachable block (ram,0x00ffa52c) */
/* WARNING: Removing unreachable block (ram,0x00ffa61c) */
/* WARNING: Removing unreachable block (ram,0x00ffa62c) */
/* WARNING: Removing unreachable block (ram,0x00ffa400) */

int FUN_00ff9ca4(__pid_t *param_1,uint param_2,byte param_3,string *param_4)

{
  ulong uVar1;
  __pid_t __pid;
  char cVar2;
  bool bVar3;
  int iVar4;
  __pid_t _Var5;
  int *piVar6;
  undefined8 *puVar7;
  allocator *paVar8;
  char *__s;
  size_t sVar9;
  uint uVar10;
  int iVar11;
  allocator aaStack_168 [12];
  uint local_15c;
  long local_158;
  long local_150;
  char *local_148;
  int local_140;
  undefined4 uStack_13c;
  _union_1457 local_130;
  sigset_t sStack_128;
  undefined8 uStack_a8;
  undefined8 local_a0;
  sigaction sStack_98;
  
  __pid = *param_1;
  if (param_3 == 0) {
    iVar11 = 1;
    if (param_2 != 0) {
      sStack_128.__val[0] = 0;
      sStack_128.__val[1] = 0;
      sStack_128.__val[2] = 0;
      sStack_128.__val[3] = 0;
      sStack_128.__val[4] = 0;
      sStack_128.__val[5] = 0;
      sStack_128.__val[6] = 0;
      sStack_128.__val[7] = 0;
      sStack_128.__val[8] = 0;
      sStack_128.__val[9] = 0;
      sStack_128.__val[10] = 0;
      sStack_128.__val[0xb] = 0;
      sStack_128.__val[0xc] = 0;
      sStack_128.__val[0xd] = 0;
      sStack_128.__val[0xe] = 0;
      local_130.sa_handler = (__sighandler_t)&DAT_00ff8e84;
      iVar11 = 0;
      sStack_128.__val[0xf] = 0;
      uStack_a8 = 0;
      local_a0 = 0;
      sigemptyset(&sStack_128);
      sigaction(0xe,(sigaction *)&local_130,&sStack_98);
      alarm(param_2);
    }
  }
  else {
    iVar11 = 0;
    param_2 = 0;
  }
  while ((iVar4 = waitpid(__pid,(int *)&local_15c,iVar11), iVar4 == -1 && (param_3 != 0))) {
    piVar6 = __errno_location();
    if (*piVar6 != 4) {
      iVar4 = *param_1;
      if (iVar4 == -1) {
LAB_00ff9e6c:
        if ((local_15c & 0x7f) != 0) {
          if ((0 < (int)((long)((ulong)((local_15c & 0x7f) + 1) << 0x38) >> 0x39)) &&
             (param_4 != (string *)0x0)) {
            __s = strsignal(local_15c & 0x7f);
            sVar9 = strlen(__s);
            std::string::assign(param_4,__s,sVar9);
            if ((local_15c >> 7 & 1) != 0) {
              std::string::append(param_4," (core dumped)",0xe);
            }
          }
          return iVar4;
        }
        uVar10 = local_15c >> 8 & 0xff;
        if (uVar10 == 0x7f) {
          if (param_4 != (string *)0x0) {
            FUN_0102b880((string *)&local_140,2);
            std::string::swap(param_4,(string *)&local_140);
            paVar8 = (allocator *)(CONCAT44(uStack_13c,local_140) + -0x18);
            if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar6 = (int *)(CONCAT44(uStack_13c,local_140) + -8);
              do {
                iVar11 = *piVar6;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                if (bVar3) {
                  *piVar6 = iVar11 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar11 < 1) {
                std::string::_Rep::_M_destroy(paVar8);
              }
            }
          }
        }
        else {
          if (uVar10 != 0x7e) {
            return iVar4;
          }
          if (param_4 != (string *)0x0) {
            std::string::assign(param_4,"Program could not be executed",0x1d);
          }
        }
      }
      else {
        iVar4 = -1;
LAB_00ff9d20:
        std::string::string((string *)&local_158,"Error waiting for child process",aaStack_168);
        if (param_4 != (string *)0x0) {
          iVar11 = *piVar6;
          std::string::string((string *)&local_148,(string *)&local_158);
          std::string::append((string *)&local_148,": ",2);
          FUN_0102b880((string *)&local_150,iVar11);
          uVar1 = *(ulong *)(local_148 + -0x18) + *(long *)(local_150 + -0x18);
          if ((*(ulong *)(local_148 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_150 + -0x10))) {
            puVar7 = (undefined8 *)
                     std::string::insert((string *)&local_150,0,local_148,
                                         *(ulong *)(local_148 + -0x18));
          }
          else {
            puVar7 = (undefined8 *)std::string::append((string *)&local_148,(string *)&local_150);
          }
          local_140 = (int)*puVar7;
          uStack_13c = (undefined4)((ulong)*puVar7 >> 0x20);
          *puVar7 = &DAT_0140e830;
          std::string::swap(param_4,(string *)&local_140);
          paVar8 = (allocator *)(CONCAT44(uStack_13c,local_140) + -0x18);
          if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar6 = (int *)(CONCAT44(uStack_13c,local_140) + -8);
            do {
              iVar11 = *piVar6;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
              if (bVar3) {
                *piVar6 = iVar11 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar11 < 1) {
              std::string::_Rep::_M_destroy(paVar8);
            }
          }
          if ((allocator *)(local_150 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar6 = (int *)(local_150 + -8);
            do {
              iVar11 = *piVar6;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
              if (bVar3) {
                *piVar6 = iVar11 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar11 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_150 + -0x18));
            }
          }
          if ((allocator *)(local_148 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar6 = (int *)(local_148 + -8);
            do {
              iVar11 = *piVar6;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
              if (bVar3) {
                *piVar6 = iVar11 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar11 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_148 + -0x18));
            }
          }
        }
        if ((allocator *)(local_158 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(local_158 + -8);
          do {
            iVar11 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_158 + -0x18));
          }
        }
      }
      return iVar4;
    }
  }
  iVar11 = *param_1;
  if (iVar11 == iVar4) {
    if (param_3 < (param_2 != 0)) {
      alarm(0);
      sigaction(0xe,&sStack_98,(sigaction *)0x0);
    }
    goto LAB_00ff9e6c;
  }
  if (iVar4 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    piVar6 = __errno_location();
    if (*piVar6 != 4) goto LAB_00ff9d20;
    goto LAB_00ff9e6c;
  }
  piVar6 = __errno_location();
  if (*piVar6 == 4) {
    kill(iVar11,9);
    alarm(0);
    sigaction(0xe,&sStack_98,(sigaction *)0x0);
    _Var5 = wait(&local_15c);
    if (__pid == _Var5) {
      std::string::string((string *)&local_158,"Child timed out",aaStack_168);
      if (param_4 != (string *)0x0) {
        std::string::string((string *)&local_148,(string *)&local_158);
        std::string::append((string *)&local_148,": ",2);
        FUN_0102b880((string *)&local_150,0);
        uVar1 = *(ulong *)(local_148 + -0x18) + *(long *)(local_150 + -0x18);
        if ((*(ulong *)(local_148 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_150 + -0x10))) {
          puVar7 = (undefined8 *)
                   std::string::insert((string *)&local_150,0,local_148,
                                       *(ulong *)(local_148 + -0x18));
        }
        else {
          puVar7 = (undefined8 *)std::string::append((string *)&local_148,(string *)&local_150);
        }
        local_140 = (int)*puVar7;
        uStack_13c = (undefined4)((ulong)*puVar7 >> 0x20);
        *puVar7 = &DAT_0140e830;
        std::string::swap(param_4,(string *)&local_140);
        paVar8 = (allocator *)(CONCAT44(uStack_13c,local_140) + -0x18);
        if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(CONCAT44(uStack_13c,local_140) + -8);
          do {
            iVar11 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy(paVar8);
          }
        }
        if ((allocator *)(local_150 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(local_150 + -8);
          do {
            iVar11 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_150 + -0x18));
          }
        }
        if ((allocator *)(local_148 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(local_148 + -8);
          do {
            iVar11 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_148 + -0x18));
          }
        }
      }
      if ((undefined8 *)(local_158 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00ff8e88((undefined8 *)(local_158 + -0x18),&local_140);
      }
    }
    else {
      std::string::string((string *)&local_158,"Child timed out but wouldn\'t die",aaStack_168);
      if (param_4 != (string *)0x0) {
        iVar11 = *piVar6;
        std::string::string((string *)&local_148,(string *)&local_158);
        std::string::append((string *)&local_148,": ",2);
        FUN_0102b880((string *)&local_150,iVar11);
        uVar1 = *(ulong *)(local_148 + -0x18) + *(long *)(local_150 + -0x18);
        if ((*(ulong *)(local_148 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_150 + -0x10))) {
          puVar7 = (undefined8 *)
                   std::string::insert((string *)&local_150,0,local_148,
                                       *(ulong *)(local_148 + -0x18));
        }
        else {
          puVar7 = (undefined8 *)std::string::append((string *)&local_148,(string *)&local_150);
        }
        local_140 = (int)*puVar7;
        uStack_13c = (undefined4)((ulong)*puVar7 >> 0x20);
        *puVar7 = &DAT_0140e830;
        std::string::swap(param_4,(string *)&local_140);
        paVar8 = (allocator *)(CONCAT44(uStack_13c,local_140) + -0x18);
        if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(CONCAT44(uStack_13c,local_140) + -8);
          do {
            iVar11 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy(paVar8);
          }
        }
        if ((allocator *)(local_150 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(local_150 + -8);
          do {
            iVar11 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_150 + -0x18));
          }
        }
        if ((allocator *)(local_148 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(local_148 + -8);
          do {
            iVar11 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_148 + -0x18));
          }
        }
      }
      if ((allocator *)(local_158 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar6 = (int *)(local_158 + -8);
        do {
          iVar11 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar11 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_158 + -0x18));
        }
      }
    }
    return iVar4;
  }
  goto LAB_00ff9d20;
}

