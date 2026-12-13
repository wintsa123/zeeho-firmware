// 功能：功能未能确认；可见对 std::string::assign、std::string::string 的调用。
// rea decompile_all
// name: FUN_00ffecb0
// address: 0xffecb0
// body: available
// range: 0xffecb0-0xffeff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ffefd0) */
/* WARNING: Removing unreachable block (ram,0x00ffefc0) */

int FUN_00ffecb0(long *param_1,string *param_2,undefined8 param_3,string *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char *__s;
  size_t sVar5;
  undefined8 *puVar6;
  string *psVar7;
  long lVar8;
  long lVar9;
  long local_70;
  string *local_48;
  undefined8 local_40;
  byte local_38;
  string *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  string *local_18;
  undefined8 local_10;
  ulong local_8;
  
  std::string::assign(param_4,param_2);
  local_8 = CONCAT62(local_8._2_6_,0x100);
  local_8 = CONCAT71(local_8._1_7_,4);
  local_18 = param_4;
  FUN_00ff5074(&local_48,(string *)&local_18,0xffffffffffffffff,1,0);
  lVar8 = param_1[3];
  iVar4 = (int)(param_1[4] - lVar8 >> 3);
  if (iVar4 == 0) {
    if ((local_38 & 1) == 0) goto LAB_00ffee70;
  }
  else {
    if ((local_38 & 1) == 0) {
LAB_00ffee70:
      psVar7 = local_48;
      puVar6 = (undefined8 *)param_1[1];
      local_10 = 0;
      local_48 = (string *)0x0;
      local_18 = psVar7;
      local_8 = param_3;
      if (puVar6 == (undefined8 *)param_1[2]) {
        FUN_0095e630(param_1,(string *)&local_18);
        lVar8 = param_1[1];
      }
      else {
        lVar8 = 0;
        if (puVar6 != (undefined8 *)0x0) {
          local_18 = (string *)0x0;
          *puVar6 = psVar7;
          puVar6[1] = 0;
          puVar6[2] = param_3;
          lVar8 = param_1[1];
        }
        local_10 = 0;
        lVar8 = lVar8 + 0x18;
        param_1[1] = lVar8;
      }
      lVar9 = *param_1;
      FUN_00ffea44((string *)&local_18);
      if (((local_38 & 1) == 0) && (local_48 != (string *)0x0)) {
        (**(code **)(*(long *)local_48 + 8))();
      }
      return (int)(lVar8 - lVar9 >> 3) * -0x55555555;
    }
    local_70 = 0;
    while( true ) {
      __s = (char *)FUN_00ff6d20(2);
      std::string::string((string *)local_30,(string *)(lVar8 + local_70));
      sVar5 = strlen(__s);
      std::string::append((string *)local_30,__s,sVar5);
      puVar6 = (undefined8 *)std::string::append((string *)local_30,param_2);
      local_18 = (string *)*puVar6;
      *puVar6 = &DAT_0140e830;
      std::string::swap(param_4,(string *)&local_18);
      if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        psVar7 = local_18 + -8;
        do {
          iVar1 = *(int *)psVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(psVar7,0x10);
          if (bVar3) {
            *(int *)psVar7 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
        }
      }
      if ((allocator *)(local_30[0] + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        psVar7 = local_30[0] + -8;
        do {
          iVar1 = *(int *)psVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(psVar7,0x10);
          if (bVar3) {
            *(int *)psVar7 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_30[0] + -0x18));
        }
      }
      local_20 = 4;
      local_1f = 1;
      local_30[0] = param_4;
      FUN_00ff5074((string *)&local_18,(string *)local_30,0xffffffffffffffff,1,0);
      if (((local_38 & 1) == 0) && (local_48 != (string *)0x0)) {
        (**(code **)(*(long *)local_48 + 8))();
      }
      if ((local_8 & 1) == 0) {
        local_38 = local_38 & 0xfe;
        local_48 = local_18;
        goto LAB_00ffee70;
      }
      local_38 = local_38 | 1;
      local_48 = (string *)CONCAT44(local_48._4_4_,local_18._0_4_);
      local_40 = local_10;
      if (local_70 == (ulong)(iVar4 - 1) << 3) break;
      local_70 = local_70 + 8;
      lVar8 = param_1[3];
    }
  }
  return 0;
}

