// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_00f48b54
// address: 0xf48b54
// body: available
// range: 0xf48b54-0xf49223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f49204) */
/* WARNING: Removing unreachable block (ram,0x00f49214) */
/* WARNING: Removing unreachable block (ram,0x00f48fe8) */

undefined1 FUN_00f48b54(long param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  char *__s;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  size_t __n;
  void *pvVar8;
  int *piVar9;
  ulong uVar10;
  undefined8 uVar11;
  code *pcVar12;
  char *__s_00;
  undefined1 auVar13 [16];
  undefined1 uStack_a9;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 *local_a0;
  long local_98;
  char *local_90;
  ulong local_88;
  void *local_80;
  long local_78;
  void *local_70;
  long local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  char **local_48;
  undefined1 local_40;
  undefined1 local_3f;
  char **local_38;
  char *local_30;
  undefined1 local_28;
  undefined1 local_27;
  long *local_20;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  __s = (char *)FUN_00f4ff44();
  local_90 = (char *)0x0;
  local_88 = 0;
  cVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_90);
  if (cVar2 != '\0') {
    local_20 = (long *)0x1305968;
    local_10 = CONCAT22(local_10._2_2_,0x100);
    local_10 = CONCAT31(local_10._1_3_,3);
    uVar3 = FUN_00f5035c(*(undefined8 *)(param_1 + 8),__s,&local_20,0,0);
    return uVar3;
  }
  lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar5 + 8) != 0x19) {
    local_20 = (long *)0x1305998;
    local_10 = CONCAT22(local_10._2_2_,0x100);
    local_10 = CONCAT31(local_10._1_3_,3);
    uVar3 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_20,0,0);
    return uVar3;
  }
  if (local_90 == (char *)0x0) {
    local_a0 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_a0,local_90,local_88,(allocator *)&local_20);
  }
  std::string::append((string *)&local_a0,",",1);
  plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  auVar13 = (**(code **)(*plVar6 + 0x18))();
  std::string::replace
            ((string *)&local_a0,*(ulong *)(local_a0 + -0x18),0,auVar13._0_8_,auVar13._8_8_);
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar5 + 8) != 9) {
    local_20 = (long *)0x1305998;
    local_10 = CONCAT22(local_10._2_2_,0x100);
    local_10 = CONCAT31(local_10._1_3_,3);
    uVar3 = FUN_00f50948(*(undefined8 *)(param_1 + 8),(string *)&local_20,0,0);
    goto LAB_00f48d14;
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  local_80 = (void *)0x0;
  local_78 = 0;
  local_70 = (void *)0x0;
  local_68 = 0;
  FUN_00f92d70(&local_98,local_a0,*(undefined8 *)(local_a0 + -0x18),&local_80,&local_70,&local_a4,
               &uStack_a9,&local_a8);
  if (*(long *)(local_98 + -0x18) == 0) {
    lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
    lVar5 = *(long *)(lVar5 + 0x20);
    std::string::string((string *)&local_20,(string *)(lVar5 + 0x2a8));
    pvVar8 = local_70;
    local_18 = *(int *)(lVar5 + 0x2b0);
    local_14 = *(undefined4 *)(lVar5 + 0x2b4);
    local_10 = *(undefined4 *)(lVar5 + 0x2b8);
    local_c = *(undefined4 *)(lVar5 + 700);
    local_8 = *(undefined4 *)(lVar5 + 0x2c0);
    local_4 = *(undefined4 *)(lVar5 + 0x2c4);
    if (1 < local_18 - 0xfU) {
      if (local_68 == 0xd) {
        iVar4 = memcmp(local_70,"__textcoal_nt",0xd);
        if (iVar4 == 0) {
          local_58 = 6;
          local_60 = "__text";
        }
        else {
          iVar4 = memcmp(pvVar8,"__datacoal_nt",0xd);
          if (iVar4 != 0) goto LAB_00f48e74;
          local_58 = 6;
          local_60 = "__data";
        }
      }
      else {
        if ((local_68 != 0xc) || (iVar4 = memcmp(local_70,"__const_coal",0xc), iVar4 != 0))
        goto LAB_00f48e74;
        local_58 = 7;
        local_60 = "__const";
      }
      __n = 0;
      if (((__s == (char *)0x0) || (__n = strlen(__s), __n == 0)) ||
         (pvVar8 = memchr(__s,0x2c,__n), pvVar8 == (void *)0x0)) {
        uVar10 = 0;
LAB_00f49174:
        __s_00 = __s + uVar10;
        lVar5 = -1;
        if (uVar10 < __n) {
          pvVar8 = memchr(__s_00,0x2c,__n - uVar10);
          lVar5 = (long)pvVar8 - (long)__s;
          if (pvVar8 == (void *)0x0) {
            lVar5 = -1;
          }
        }
      }
      else {
        uVar10 = (long)pvVar8 + (1 - (long)__s);
        if (uVar10 <= __n) goto LAB_00f49174;
        __s_00 = __s + uVar10;
        lVar5 = -1;
      }
      local_3f = 5;
      local_50 = "section \"";
      local_30 = "\" is deprecated";
      local_28 = 2;
      local_40 = 3;
      local_27 = 3;
      local_48 = &local_70;
      local_38 = &local_50;
      (**(code **)(**(long **)(param_1 + 8) + 0x78))
                (*(long **)(param_1 + 8),__s,&local_38,__s_00,__s + lVar5);
      local_48 = &local_60;
      local_40 = 3;
      local_3f = 5;
      local_50 = "change section name to \"";
      local_30 = "\"";
      local_28 = 2;
      local_27 = 3;
      local_38 = &local_50;
      (**(code **)(**(long **)(param_1 + 8) + 0x70))
                (*(long **)(param_1 + 8),__s,&local_38,__s_00,__s + lVar5);
    }
LAB_00f48e74:
    if ((local_78 == 6) && (iVar4 = memcmp(local_80,"__TEXT",6), iVar4 == 0)) {
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
      pcVar12 = *(code **)(*plVar6 + 0xa0);
      uVar7 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
      uVar11 = 1;
    }
    else {
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
      pcVar12 = *(code **)(*plVar6 + 0xa0);
      uVar7 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
      uVar11 = 0x11;
    }
    uVar7 = FUN_00f71448(uVar7,local_80,local_78,local_70,local_68,local_a4,local_a8,uVar11,0);
    (*pcVar12)(plVar6,uVar7,0);
    uVar3 = 0;
    if ((allocator *)(local_20 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      plVar6 = local_20 + -1;
      do {
        lVar5 = *plVar6;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(plVar6,0x10);
        if (bVar1) {
          *(int *)plVar6 = (int)lVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((int)lVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20 + -3));
      }
    }
  }
  else {
    local_10 = CONCAT22(local_10._2_2_,0x104);
    local_20 = &local_98;
    uVar3 = FUN_00f5035c(*(undefined8 *)(param_1 + 8),__s,(string *)&local_20,0,0);
  }
  if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_98 + -8);
    do {
      iVar4 = *piVar9;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar1) {
        *piVar9 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
    }
  }
LAB_00f48d14:
  if ((allocator *)(local_a0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_a0 + -8);
    do {
      iVar4 = *piVar9;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar1) {
        *piVar9 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_a0 + -0x18));
    }
  }
  return uVar3;
}

