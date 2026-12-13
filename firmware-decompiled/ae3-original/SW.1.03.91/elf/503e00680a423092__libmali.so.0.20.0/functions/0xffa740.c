// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_00ffa740
// address: 0xffa740
// body: available
// range: 0xffa740-0xffbdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xffb7e0 to 0x2093e0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ffbbfc) */
/* WARNING: Removing unreachable block (ram,0x00ffbc40) */
/* WARNING: Removing unreachable block (ram,0x00ffba04) */
/* WARNING: Removing unreachable block (ram,0x00ffbd58) */
/* WARNING: Removing unreachable block (ram,0x00ffbc50) */
/* WARNING: Removing unreachable block (ram,0x00ffbd48) */
/* WARNING: Removing unreachable block (ram,0x00ffb148) */
/* WARNING: Removing unreachable block (ram,0x00ffb688) */
/* WARNING: Removing unreachable block (ram,0x00ffb940) */
/* WARNING: Removing unreachable block (ram,0x00ffb690) */
/* WARNING: Removing unreachable block (ram,0x00ffb6a4) */
/* WARNING: Removing unreachable block (ram,0x00ffb6d0) */
/* WARNING: Removing unreachable block (ram,0x00ffb6c8) */
/* WARNING: Removing unreachable block (ram,0x00ffb6e4) */
/* WARNING: Removing unreachable block (ram,0x00ffb150) */
/* WARNING: Removing unreachable block (ram,0x00ffb154) */
/* WARNING: Removing unreachable block (ram,0x00ffb63c) */
/* WARNING: Removing unreachable block (ram,0x00ffb9a8) */
/* WARNING: Removing unreachable block (ram,0x00ffb648) */
/* WARNING: Removing unreachable block (ram,0x00ffb658) */
/* WARNING: Removing unreachable block (ram,0x00ffbcd8) */
/* WARNING: Removing unreachable block (ram,0x00ffbcec) */
/* WARNING: Removing unreachable block (ram,0x00ffb67c) */
/* WARNING: Removing unreachable block (ram,0x00ffb15c) */
/* WARNING: Removing unreachable block (ram,0x00ffb164) */
/* WARNING: Removing unreachable block (ram,0x00ffb998) */
/* WARNING: Removing unreachable block (ram,0x00ffb16c) */
/* WARNING: Removing unreachable block (ram,0x00ffb17c) */
/* WARNING: Removing unreachable block (ram,0x00ffbd30) */
/* WARNING: Removing unreachable block (ram,0x00ffbd44) */
/* WARNING: Removing unreachable block (ram,0x00ffb7e4) */
/* WARNING: Removing unreachable block (ram,0x00ffba14) */
/* WARNING: Removing unreachable block (ram,0x00ffba24) */
/* WARNING: Removing unreachable block (ram,0x00ffb9e4) */
/* WARNING: Removing unreachable block (ram,0x00ffadcc) */
/* WARNING: Removing unreachable block (ram,0x00ffb978) */
/* WARNING: Removing unreachable block (ram,0x00ffb98c) */
/* WARNING: Removing unreachable block (ram,0x00ffadd0) */
/* WARNING: Removing unreachable block (ram,0x00ffb958) */
/* WARNING: Removing unreachable block (ram,0x00ffb96c) */
/* WARNING: Removing unreachable block (ram,0x00ffade4) */
/* WARNING: Removing unreachable block (ram,0x00ffadf8) */
/* WARNING: Removing unreachable block (ram,0x00ffae0c) */
/* WARNING: Removing unreachable block (ram,0x00ffaf68) */
/* WARNING: Removing unreachable block (ram,0x00ffbda8) */
/* WARNING: Removing unreachable block (ram,0x00ffbd68) */
/* WARNING: Removing unreachable block (ram,0x00ffbbec) */
/* WARNING: Removing unreachable block (ram,0x00ffb9f4) */
/* WARNING: Removing unreachable block (ram,0x00ffaf88) */
/* WARNING: Removing unreachable block (ram,0x00ffaf98) */
/* WARNING: Removing unreachable block (ram,0x00ffbd98) */
/* WARNING: Removing unreachable block (ram,0x00ffaf78) */
/* WARNING: Removing unreachable block (ram,0x00ffaf58) */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00ffa740(__pid_t *param_1,char *param_2,ulong param_3,undefined8 *param_4,long param_5,
            undefined8 *param_6,undefined8 *param_7,long param_8,uint param_9,string *param_10)

{
  ulong uVar1;
  int iVar2;
  bool bVar3;
  undefined8 __argv;
  char cVar4;
  int iVar5;
  __pid_t _Var6;
  undefined8 *puVar7;
  long *plVar8;
  allocator *paVar9;
  int *piVar10;
  string *psVar11;
  size_t sVar12;
  undefined8 *puVar14;
  undefined8 *puVar13;
  posix_spawn_file_actions_t *__file_actions;
  undefined8 uVar15;
  char **ppcVar16;
  char **__envp;
  char *local_130;
  ulong local_128;
  allocator aaStack_120 [16];
  allocator *local_110;
  pid_t local_108;
  undefined4 uStack_104;
  long local_100;
  char *local_f8;
  char *local_f0;
  undefined1 *local_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  string *local_d0;
  undefined1 **local_c8;
  undefined1 **local_c0;
  undefined1 local_b8 [16];
  __spawn_action *local_a8;
  char **local_68;
  undefined8 local_60;
  undefined8 *local_58;
  uint local_50;
  undefined4 local_4c;
  undefined8 auStack_48 [4];
  undefined8 *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  local_68 = &local_130;
  local_58 = (undefined8 *)CONCAT62(local_58._2_6_,0x105);
  local_130 = param_2;
  local_128 = param_3;
  iVar5 = FUN_00ff7824((allocator *)&local_68,0);
  if (iVar5 != 0) {
    if (param_10 != (string *)0x0) {
      std::string::string((string *)&local_f0,"Executable \"",(allocator *)&local_108);
      if (local_130 == (char *)0x0) {
        local_e8 = &DAT_0140e830;
      }
      else {
        std::string::string((string *)&local_e8,local_130,local_128,(allocator *)&local_68);
      }
      uVar1 = *(ulong *)(local_f0 + -0x18) + *(long *)(local_e8 + -0x18);
      if ((*(ulong *)(local_f0 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_e8 + -0x10))) {
        puVar7 = (undefined8 *)
                 std::string::insert((string *)&local_e8,0,local_f0,*(ulong *)(local_f0 + -0x18));
      }
      else {
        puVar7 = (undefined8 *)std::string::append((string *)&local_f0,(string *)&local_e8);
      }
      local_d0 = (string *)*puVar7;
      *puVar7 = &DAT_0140e830;
      std::string::string((string *)local_b8,"\" doesn\'t exist!",(allocator *)&local_100);
      uVar1 = *(ulong *)(local_d0 + -0x18) + *(long *)(local_b8._0_8_ - 0x18);
      if ((*(ulong *)(local_d0 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_b8._0_8_ - 0x10))) {
        plVar8 = (long *)std::string::insert((string *)local_b8,0,(char *)local_d0,
                                             *(ulong *)(local_d0 + -0x18));
      }
      else {
        plVar8 = (long *)std::string::append((string *)&local_d0,(string *)local_b8);
      }
      local_68 = (char **)*plVar8;
      *plVar8 = (long)&DAT_0140e830;
      std::string::swap(param_10,(string *)&local_68);
      if ((allocator *)((long)local_68 + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)((long)local_68 + -8);
        do {
          iVar5 = *piVar10;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((long)local_68 + -0x18));
        }
      }
      if ((allocator *)(local_b8._0_8_ - 0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(local_b8._0_8_ - 8);
        do {
          iVar5 = *piVar10;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_b8._0_8_ - 0x18));
        }
      }
      if ((allocator *)(local_d0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        psVar11 = local_d0 + -8;
        do {
          iVar5 = *(int *)psVar11;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(psVar11,0x10);
          if (bVar3) {
            *(int *)psVar11 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_d0 + -0x18));
        }
      }
      if ((allocator *)(local_e8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_e8 + -8);
        do {
          iVar5 = *piVar10;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_e8 + -0x18));
        }
      }
      if ((allocator *)(local_f0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_f0 + -8);
        do {
          iVar5 = *piVar10;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_f0 + -0x18));
        }
      }
    }
    return 0;
  }
  puVar7 = param_4 + param_5 * 2;
  local_58 = auStack_48;
  local_28 = &local_18;
  local_68 = (char **)0x0;
  local_60 = 0;
  local_50 = 0;
  local_4c = 4;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = 1;
  local_b8._0_8_ = (char **)0x0;
  local_b8._8_8_ = (__spawn_action *)0x0;
  local_a8 = (__spawn_action *)0x0;
  local_110 = (allocator *)&local_68;
  if (param_4 == puVar7) {
LAB_00ffb308:
    local_d0 = (string *)0x0;
    std::vector<char_const*,std::allocator<char_const*>>::_M_emplace_back_aux<char_const*>
              ((vector<char_const*,std::allocator<char_const*>> *)local_b8,(char **)&local_d0);
  }
  else {
    do {
      local_d0 = (string *)FUN_01007474(&local_110,*param_4,param_4[1]);
      if ((__spawn_action *)local_b8._8_8_ == local_a8) {
        std::vector<char_const*,std::allocator<char_const*>>::_M_emplace_back_aux<char_const*>
                  ((vector<char_const*,std::allocator<char_const*>> *)local_b8,(char **)&local_d0);
      }
      else {
        if ((__spawn_action *)local_b8._8_8_ != (__spawn_action *)0x0) {
          *(string **)local_b8._8_8_ = local_d0;
        }
        local_b8._8_8_ = local_b8._8_8_ + 8;
      }
      param_4 = param_4 + 2;
    } while (puVar7 != param_4);
    local_d0 = (string *)0x0;
    if ((__spawn_action *)local_b8._8_8_ == local_a8) goto LAB_00ffb308;
    if ((__spawn_action *)local_b8._8_8_ != (__spawn_action *)0x0) {
      *(undefined8 *)local_b8._8_8_ = 0;
    }
  }
  __argv = local_b8._0_8_;
  if (*(char *)(param_6 + 2) == '\0') {
    __envp = (char **)0x0;
  }
  else {
    puVar7 = (undefined8 *)*param_6;
    local_b8._0_8_ = (char **)0x0;
    puVar13 = puVar7 + param_6[1] * 2;
    local_b8._8_8_ = (__spawn_action *)0x0;
    local_a8 = (__spawn_action *)0x0;
    if (puVar7 != puVar13) {
      do {
        local_d0 = (string *)FUN_01007474(&local_110,*puVar7,puVar7[1]);
        if ((__spawn_action *)local_b8._8_8_ == local_a8) {
          std::vector<char_const*,std::allocator<char_const*>>::_M_emplace_back_aux<char_const*>
                    ((vector<char_const*,std::allocator<char_const*>> *)local_b8,(char **)&local_d0)
          ;
        }
        else {
          if ((__spawn_action *)local_b8._8_8_ != (__spawn_action *)0x0) {
            *(string **)local_b8._8_8_ = local_d0;
          }
          local_b8._8_8_ = local_b8._8_8_ + 8;
        }
        puVar7 = puVar7 + 2;
      } while (puVar13 != puVar7);
      local_d0 = (string *)0x0;
      if ((__spawn_action *)local_b8._8_8_ != local_a8) {
        if ((__spawn_action *)local_b8._8_8_ != (__spawn_action *)0x0) {
          *(undefined8 *)local_b8._8_8_ = 0;
        }
        __envp = (char **)local_b8._0_8_;
        goto LAB_00ffa9f8;
      }
    }
    local_d0 = (string *)0x0;
    std::vector<char_const*,std::allocator<char_const*>>::_M_emplace_back_aux<char_const*>
              ((vector<char_const*,std::allocator<char_const*>> *)local_b8,(char **)&local_d0);
    __envp = (char **)local_b8._0_8_;
  }
LAB_00ffa9f8:
  if (param_9 != 0) {
    _Var6 = fork();
    if (_Var6 == -1) {
      std::string::string((string *)&local_f0,"Couldn\'t fork",(allocator *)&local_100);
      if (param_10 != (string *)0x0) {
        piVar10 = __errno_location();
        iVar5 = *piVar10;
        std::string::string((string *)&local_d0,(string *)&local_f0);
        std::string::append((string *)&local_d0,": ",2);
        FUN_0102b880((string *)&local_e8,iVar5);
        uVar1 = *(ulong *)(local_d0 + -0x18) + *(long *)(local_e8 + -0x18);
        if ((*(ulong *)(local_d0 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_e8 + -0x10))) {
          puVar7 = (undefined8 *)
                   std::string::insert((string *)&local_e8,0,(char *)local_d0,
                                       *(ulong *)(local_d0 + -0x18));
        }
        else {
          puVar7 = (undefined8 *)std::string::append((string *)&local_d0,(string *)&local_e8);
        }
        local_b8._0_8_ = *puVar7;
        *puVar7 = &DAT_0140e830;
        std::string::swap(param_10,(string *)local_b8);
        if ((allocator *)(local_b8._0_8_ + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          ppcVar16 = (char **)(local_b8._0_8_ + -8);
          do {
            iVar5 = *(int *)ppcVar16;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(ppcVar16,0x10);
            if (bVar3) {
              *(int *)ppcVar16 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_b8._0_8_ + -0x18));
          }
        }
        if ((allocator *)(local_e8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar10 = (int *)(local_e8 + -8);
          do {
            iVar5 = *piVar10;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_e8 + -0x18));
          }
        }
        if ((allocator *)(local_d0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          psVar11 = local_d0 + -8;
          do {
            iVar5 = *(int *)psVar11;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(psVar11,0x10);
            if (bVar3) {
              *(int *)psVar11 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_d0 + -0x18));
          }
        }
      }
      if ((allocator *)(local_f0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_f0 + -8);
        do {
          iVar5 = *piVar10;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          uVar15 = 0;
          std::string::_Rep::_M_destroy((allocator *)(local_f0 + -0x18));
          goto LAB_00ffab7c;
        }
      }
    }
    else {
      if (_Var6 != 0) {
        *param_1 = _Var6;
        uVar15 = 1;
        param_1[1] = _Var6;
        goto LAB_00ffab7c;
      }
      if (param_8 == 0) goto LAB_00ffb75c;
      local_a8 = (__spawn_action *)CONCAT71(local_a8._1_7_,*(char *)(param_7 + 2));
      if (*(char *)(param_7 + 2) != '\0') {
        local_b8._0_8_ = *param_7;
        local_b8._8_8_ = param_7[1];
        cVar4 = FUN_00ff9198(local_b8,0,param_10);
        if (cVar4 != '\0') goto LAB_00ffadc4;
      }
      local_a8 = (__spawn_action *)CONCAT71(local_a8._1_7_,*(char *)(param_7 + 5));
      if (*(char *)(param_7 + 5) != '\0') {
        local_b8._0_8_ = param_7[3];
        local_b8._8_8_ = param_7[4];
        cVar4 = FUN_00ff9198(local_b8,1,param_10);
        if (cVar4 != '\0') goto LAB_00ffadc4;
      }
      if (*(char *)(param_7 + 5) == '\0') {
        local_a8 = (__spawn_action *)CONCAT71(local_a8._1_7_,*(char *)(param_7 + 8));
        if (*(char *)(param_7 + 8) == '\0') goto LAB_00ffb75c;
      }
      else {
        if (*(char *)(param_7 + 8) == '\0') goto LAB_00ffb75c;
        sVar12 = param_7[7];
        if ((sVar12 == param_7[4]) &&
           ((sVar12 == 0 ||
            (iVar5 = memcmp((void *)param_7[3],(void *)param_7[6],sVar12), iVar5 == 0)))) {
          iVar5 = dup2(1,2);
          if (iVar5 != -1) goto LAB_00ffb75c;
          std::string::string((string *)&local_f0,"Can\'t redirect stderr to stdout",
                              (allocator *)&local_100);
          if (param_10 != (string *)0x0) {
            piVar10 = __errno_location();
            iVar5 = *piVar10;
            std::string::string((string *)&local_d0,(string *)&local_f0);
            std::string::append((string *)&local_d0,": ",2);
            FUN_0102b880((string *)&local_e8,iVar5);
            uVar1 = *(ulong *)(local_d0 + -0x18) + *(long *)(local_e8 + -0x18);
            if ((*(ulong *)(local_d0 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_e8 + -0x10))) {
              puVar7 = (undefined8 *)
                       std::string::insert((string *)&local_e8,0,(char *)local_d0,
                                           *(ulong *)(local_d0 + -0x18));
            }
            else {
              puVar7 = (undefined8 *)std::string::append((string *)&local_d0,(string *)&local_e8);
            }
            local_b8._0_8_ = *puVar7;
            *puVar7 = &DAT_0140e830;
            std::string::swap(param_10,(string *)local_b8);
            if ((allocator *)(local_b8._0_8_ + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              ppcVar16 = (char **)(local_b8._0_8_ + -8);
              do {
                iVar5 = *(int *)ppcVar16;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(ppcVar16,0x10);
                if (bVar3) {
                  *(int *)ppcVar16 = iVar5 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_b8._0_8_ + -0x18));
              }
            }
            if ((allocator *)(local_e8 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar10 = (int *)(local_e8 + -8);
              do {
                iVar5 = *piVar10;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar3) {
                  *piVar10 = iVar5 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_e8 + -0x18));
              }
            }
            if ((allocator *)(local_d0 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              psVar11 = local_d0 + -8;
              do {
                iVar5 = *(int *)psVar11;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(psVar11,0x10);
                if (bVar3) {
                  *(int *)psVar11 = iVar5 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_d0 + -0x18));
              }
            }
          }
          if (local_f0 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
            uVar15 = 0;
            FUN_00ff8e88(local_f0 + -0x18,local_b8);
            goto LAB_00ffab7c;
          }
          goto LAB_00ffadc4;
        }
        local_a8 = (__spawn_action *)CONCAT71(local_a8._1_7_,1);
      }
      local_b8._0_8_ = param_7[6];
      local_b8._8_8_ = param_7[7];
      cVar4 = FUN_00ff9198(local_b8,2,param_10);
      if (cVar4 == '\0') {
LAB_00ffb75c:
        getrlimit(RLIMIT_DATA,(rlimit *)local_b8);
        local_b8._0_8_ = (char *)((ulong)param_9 << 0x14);
        setrlimit(RLIMIT_DATA,(rlimit *)local_b8);
        getrlimit(__RLIMIT_RSS,(rlimit *)local_b8);
        local_b8._0_8_ = (char *)((ulong)param_9 << 0x14);
        setrlimit(__RLIMIT_RSS,(rlimit *)local_b8);
        if (local_130 == (char *)0x0) {
          local_b8._0_8_ = &DAT_0140e830;
        }
        else {
          std::string::string((string *)local_b8,local_130,local_128,(allocator *)&local_d0);
        }
        if (__envp == (char **)0x0) {
          execv((char *)local_b8._0_8_,(char **)__argv);
        }
        else {
          execve((char *)local_b8._0_8_,(char **)__argv,__envp);
        }
        piVar10 = __errno_location();
        iVar5 = 0x7e;
        if (*piVar10 == 2) {
          iVar5 = 0x7f;
        }
                    /* WARNING: Subroutine does not return */
        _exit(iVar5);
      }
    }
LAB_00ffadc4:
    uVar15 = 0;
    goto LAB_00ffab7c;
  }
  local_e8 = &DAT_0140e830;
  local_e0 = &DAT_0140e830;
  local_d8 = &DAT_0140e830;
  if (param_8 == 0) {
    __file_actions = (posix_spawn_file_actions_t *)0x0;
LAB_00ffaac0:
    ppcVar16 = __envp;
    if (__envp == (char **)0x0) {
      ppcVar16 = _environ;
    }
    local_108 = 0;
    if (local_130 == (char *)0x0) {
      local_d0 = (string *)&DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_d0,local_130,local_128,(allocator *)&local_f0);
    }
    iVar5 = posix_spawn(&local_108,(char *)local_d0,__file_actions,(posix_spawnattr_t *)0x0,
                        (char **)__argv,ppcVar16);
    paVar9 = (allocator *)(local_d0 + -0x18);
    if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      psVar11 = local_d0 + -8;
      do {
        iVar2 = *(int *)psVar11;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(psVar11,0x10);
        if (bVar3) {
          *(int *)psVar11 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar9);
      }
    }
    if (__file_actions != (posix_spawn_file_actions_t *)0x0) {
      posix_spawn_file_actions_destroy(__file_actions);
    }
    if (iVar5 == 0) {
      uVar15 = 1;
      *param_1 = local_108;
      param_1[1] = local_108;
    }
    else {
      std::string::string((string *)&local_100,"posix_spawn failed",aaStack_120);
      if (param_10 != (string *)0x0) {
        if (iVar5 == -1) {
          piVar10 = __errno_location();
          iVar5 = *piVar10;
        }
        std::string::string((string *)&local_f0,(string *)&local_100);
        std::string::append((string *)&local_f0,": ",2);
        FUN_0102b880((string *)&local_f8,iVar5);
        uVar1 = *(ulong *)(local_f0 + -0x18) + *(long *)(local_f8 + -0x18);
        if ((*(ulong *)(local_f0 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_f8 + -0x10))) {
          puVar7 = (undefined8 *)
                   std::string::insert((string *)&local_f8,0,local_f0,*(ulong *)(local_f0 + -0x18));
        }
        else {
          puVar7 = (undefined8 *)std::string::append((string *)&local_f0,(string *)&local_f8);
        }
        local_d0 = (string *)*puVar7;
        *puVar7 = &DAT_0140e830;
        std::string::swap(param_10,(string *)&local_d0);
        if ((allocator *)(local_d0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          psVar11 = local_d0 + -8;
          do {
            iVar5 = *(int *)psVar11;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(psVar11,0x10);
            if (bVar3) {
              *(int *)psVar11 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_d0 + -0x18));
          }
        }
        if ((allocator *)(local_f8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar10 = (int *)(local_f8 + -8);
          do {
            iVar5 = *piVar10;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_f8 + -0x18));
          }
        }
        if ((allocator *)(local_f0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar10 = (int *)(local_f0 + -8);
          do {
            iVar5 = *piVar10;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_f0 + -0x18));
          }
        }
      }
      if ((allocator *)(local_100 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar10 = (int *)(local_100 + -8);
        do {
          iVar5 = *piVar10;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          uVar15 = 0;
          std::string::_Rep::_M_destroy((allocator *)(local_100 + -0x18));
          goto LAB_00ffab38;
        }
      }
LAB_00ffaa74:
      uVar15 = 0;
    }
  }
  else {
    local_d0 = (string *)0x0;
    local_c8 = (undefined1 **)0x0;
    local_c0 = (undefined1 **)0x0;
    if (*(char *)(param_7 + 2) == '\0') {
    }
    else {
      if ((char *)*param_7 == (char *)0x0) {
        local_b8._0_8_ = &DAT_0140e830;
      }
      else {
        std::string::string((string *)local_b8,(char *)*param_7,param_7[1],(allocator *)&local_f0);
      }
      std::string::swap((string *)&local_e8,(string *)local_b8);
      if ((allocator *)(local_b8._0_8_ + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        ppcVar16 = (char **)(local_b8._0_8_ + -8);
        do {
          iVar5 = *(int *)ppcVar16;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(ppcVar16,0x10);
          if (bVar3) {
            *(int *)ppcVar16 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_b8._0_8_ + -0x18));
          local_d0 = (string *)&local_e8;
          goto LAB_00ffaa40;
        }
      }
      local_d0 = (string *)&local_e8;
    }
LAB_00ffaa40:
    if (*(char *)(param_7 + 5) != '\0') {
      if ((char *)param_7[3] == (char *)0x0) {
        local_b8._0_8_ = &DAT_0140e830;
      }
      else {
        std::string::string((string *)local_b8,(char *)param_7[3],param_7[4],(allocator *)&local_f0)
        ;
      }
      std::string::swap((string *)&local_e0,(string *)local_b8);
      if ((allocator *)(local_b8._0_8_ + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        ppcVar16 = (char **)(local_b8._0_8_ + -8);
        do {
          iVar5 = *(int *)ppcVar16;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(ppcVar16,0x10);
          if (bVar3) {
            *(int *)ppcVar16 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_b8._0_8_ + -0x18));
        }
      }
      local_c8 = &local_e0;
    }
    if (*(char *)(param_7 + 8) != '\0') {
      if ((char *)param_7[6] == (char *)0x0) {
        local_b8._0_8_ = &DAT_0140e830;
      }
      else {
        std::string::string((string *)local_b8,(char *)param_7[6],param_7[7],(allocator *)&local_f0)
        ;
      }
      std::string::swap((string *)&local_d8,(string *)local_b8);
      if ((allocator *)(local_b8._0_8_ + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        ppcVar16 = (char **)(local_b8._0_8_ + -8);
        do {
          iVar5 = *(int *)ppcVar16;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(ppcVar16,0x10);
          if (bVar3) {
            *(int *)ppcVar16 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_b8._0_8_ + -0x18));
        }
      }
      local_c0 = &local_d8;
    }
    __file_actions = (posix_spawn_file_actions_t *)local_b8;
    posix_spawn_file_actions_init(__file_actions);
    cVar4 = FUN_00ff8ed0(local_d0,0,param_10,__file_actions);
    if ((cVar4 != '\0') || (cVar4 = FUN_00ff8ed0(local_c8,1,param_10,__file_actions), cVar4 != '\0')
       ) goto LAB_00ffaa74;
    if ((*(char *)(param_7 + 5) == '\0') || (*(char *)(param_7 + 8) == '\0')) {
LAB_00ffaf24:
      cVar4 = FUN_00ff8ed0(local_c0,2,param_10,__file_actions);
      if (cVar4 == '\0') goto LAB_00ffaac0;
      uVar15 = 0;
    }
    else {
      sVar12 = param_7[4];
      if ((sVar12 != param_7[7]) ||
         ((sVar12 != 0 && (iVar5 = memcmp((void *)param_7[3],(void *)param_7[6],sVar12), iVar5 != 0)
          ))) goto LAB_00ffaf24;
      iVar5 = posix_spawn_file_actions_adddup2(__file_actions,1,2);
      if (iVar5 == 0) goto LAB_00ffaac0;
      std::string::string((string *)&local_108,"Can\'t redirect stderr to stdout",aaStack_120);
      if (param_10 != (string *)0x0) {
        if (iVar5 == -1) {
          piVar10 = __errno_location();
          iVar5 = *piVar10;
        }
        std::string::string((string *)&local_f8,(string *)&local_108);
        std::string::append((string *)&local_f8,": ",2);
        FUN_0102b880((string *)&local_100,iVar5);
        uVar1 = *(ulong *)(local_f8 + -0x18) + *(long *)(local_100 + -0x18);
        if ((*(ulong *)(local_f8 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_100 + -0x10))) {
          puVar7 = (undefined8 *)
                   std::string::insert((string *)&local_100,0,local_f8,*(ulong *)(local_f8 + -0x18))
          ;
        }
        else {
          puVar7 = (undefined8 *)std::string::append((string *)&local_f8,(string *)&local_100);
        }
        local_f0 = (char *)*puVar7;
        *puVar7 = &DAT_0140e830;
        std::string::swap(param_10,(string *)&local_f0);
        if ((allocator *)(local_f0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar10 = (int *)(local_f0 + -8);
          do {
            iVar5 = *piVar10;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_f0 + -0x18));
          }
        }
        if ((allocator *)(local_100 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)(local_100 + -8);
          do {
            iVar5 = *piVar10;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_100 + -0x18));
          }
        }
        if ((allocator *)(local_f8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar10 = (int *)(local_f8 + -8);
          do {
            iVar5 = *piVar10;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_f8 + -0x18));
          }
        }
      }
      puVar7 = (undefined8 *)(CONCAT44(uStack_104,local_108) + -0x18);
      if (puVar7 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00ffaa74;
      uVar15 = 0;
      FUN_00ff8e88(puVar7,&local_f0);
    }
  }
LAB_00ffab38:
  if ((allocator *)(local_d8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_d8 + -8);
    do {
      iVar5 = *piVar10;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_d8 + -0x18));
    }
  }
  if ((allocator *)(local_e0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_e0 + -8);
    do {
      iVar5 = *piVar10;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_e0 + -0x18));
    }
  }
  if ((allocator *)(local_e8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_e8 + -8);
    do {
      iVar5 = *piVar10;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_e8 + -0x18));
    }
  }
LAB_00ffab7c:
  if (__envp != (char **)0x0) {
    operator_delete(__envp);
  }
  if ((char **)__argv != (char **)0x0) {
    operator_delete((void *)__argv);
  }
  puVar7 = local_58 + local_50;
  for (puVar13 = local_58; puVar13 != puVar7; puVar13 = puVar13 + 1) {
    free((void *)*puVar13);
  }
  puVar7 = local_28 + (ulong)local_20 * 2;
  puVar13 = local_28;
  if (local_28 != puVar7) {
    do {
      puVar14 = puVar13 + 2;
      free((void *)*puVar13);
      puVar13 = puVar14;
    } while (puVar7 != puVar14);
  }
  if (local_28 != &local_18) {
    free(local_28);
  }
  if (local_58 == auStack_48) {
    return uVar15;
  }
  free(local_58);
  return uVar15;
}

