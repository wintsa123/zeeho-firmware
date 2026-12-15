// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00331aa0
// address: 0x331aa0
// body: available
// range: 0x331aa0-0x331c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00331aa0(long param_1,long *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                long *param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == 3) {
    uVar8 = *(undefined4 *)((long)param_2 + 0x1c);
    uVar7 = 10;
  }
  else {
    uVar7 = 2;
    uVar8 = 1;
  }
  local_48 = *(undefined8 *)(*param_2 + 0x58);
  local_50 = *(undefined8 *)(*param_2 + 0x50);
  local_40 = uVar8;
  switch(param_5) {
  case 0:
    FUN_003957a0(&local_50);
    break;
  case 1:
  case 3:
    FUN_00395640(&local_50);
    break;
  case 2:
    FUN_00395880(&local_50);
  }
  iVar5 = FUN_00390b60(&local_58,*(undefined8 *)(param_1 + 0x4a78),uVar7,&local_48,local_50,1);
  if (iVar5 == 0) {
    local_20 = *param_2;
    lVar6 = param_2[1];
    local_8 = (undefined4)param_2[3];
    local_18._0_4_ = (undefined4)lVar6;
    local_18._4_4_ = (undefined4)((ulong)lVar6 >> 0x20);
    local_10._4_4_ = (undefined4)((ulong)param_2[2] >> 0x20);
    local_38 = (undefined4)local_18;
    local_34 = local_18._4_4_;
    local_2c = local_10._4_4_;
    local_28 = local_8;
    local_30 = 0;
    local_24 = 1;
    local_18 = lVar6;
    local_10 = param_2[2];
    local_4 = uVar8;
    FUN_003913e0(local_58,1,&local_38);
    local_10 = CONCAT44((undefined4)local_48,(undefined4)local_10);
    _local_8 = CONCAT44(local_4,local_48._4_4_);
    local_18 = 0;
    FUN_00390dc0(local_58,0,&local_20);
    lVar6 = FUN_00390960(local_58);
    *param_6 = lVar6;
    if (lVar6 == 0) {
      iVar5 = 1;
    }
    else {
      FUN_00360a40(param_1,param_3,lVar6);
    }
    if (local_58 != (undefined8 *)0x0) {
      piVar1 = (int *)(local_58 + 1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*local_58)();
        return iVar5;
      }
    }
  }
  return iVar5;
}

