// 功能：功能未能确认；可见对 std::system_category、std::generic_category 的调用。
// rea decompile_all
// name: FUN_00ff4c5c
// address: 0xff4c5c
// body: available
// range: 0xff4c5c-0xff5073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00ff4c5c(int *param_1,int param_2,undefined8 param_3,ulong param_4,size_t param_5,
                  ulong param_6,char param_7,char param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ssize_t sVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 extraout_x1;
  void *__buf;
  long lVar8;
  undefined8 local_68;
  undefined8 local_60;
  byte local_58;
  long *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  ulong local_30;
  int local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  
  if (((DAT_013faf18 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_013faf18), iVar2 != 0)) {
    DAT_013faf10 = FUN_00ff8a98();
    __cxa_guard_release(&DAT_013faf18);
  }
  if ((param_5 == 0xffffffffffffffff) && (param_5 = param_4, param_4 == 0xffffffffffffffff)) {
    local_50 = (long *)0x0;
    local_48 = 0;
    local_30 = 0;
    uStack_38 = 0;
    local_40 = 0;
    local_28 = 0;
    local_20 = 0;
    local_24 = 0xffff;
    local_18 = 0;
    local_10 = 0;
    iVar2 = FUN_00ff794c(param_2,&local_50);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      *(undefined8 *)(param_1 + 2) = extraout_x1;
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
      return param_1;
    }
    if ((local_28 != 5) && (local_28 != 2)) {
      FUN_00ff4ad0(&local_68,param_2,param_3);
      if ((local_58 & 1) == 0) {
        *(undefined8 *)param_1 = local_68;
        *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe;
        return param_1;
      }
      *(undefined8 *)(param_1 + 2) = local_60;
      *param_1 = (int)local_68;
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
      return param_1;
    }
    param_4 = local_30;
    param_5 = local_30;
  }
  else {
  }
  uVar1 = DAT_013faf10;
  if (((param_8 == '\0') && (0x3fff < param_5)) && (DAT_013faf10 <= param_5)) {
    if (param_7 == '\0') {
      param_4 = param_5 + param_6;
    }
    else {
      if (param_4 == 0xffffffffffffffff) {
        local_50 = (long *)0x0;
        local_48 = 0;
        local_30 = 0;
        uStack_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_24 = 0xffff;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        iVar2 = FUN_00ff794c(param_2,&local_50);
        if (iVar2 != 0) goto LAB_00ff4cf8;
        param_4 = local_30;
      }
      if ((param_5 + param_6 != param_4) || ((param_4 & (long)(int)(uVar1 - 1)) == 0))
      goto LAB_00ff4cf8;
    }
    local_50 = (long *)((ulong)local_50 & 0xffffffff00000000);
    local_48 = std::system_category();
    local_68 = param_3;
    plVar7 = (long *)FUN_00ff4684(0x30);
    *plVar7 = (long)&PTR_LAB_01396570;
    iVar2 = thunk_FUN_00ff8a98();
    iVar3 = thunk_FUN_00ff8a98();
    FUN_00ff7af8(plVar7 + 3,param_2,0,param_4 - ((long)-iVar2 & param_6),(long)-iVar3 & param_6,
                 &local_50);
    if ((int)local_50 == 0) {
      lVar8 = FUN_00ff7bd0(plVar7 + 3);
      iVar2 = thunk_FUN_00ff8a98();
      lVar8 = lVar8 + (param_6 & ((long)-iVar2 ^ 0xffffffffffffffffU));
      plVar7[1] = lVar8;
      plVar7[2] = lVar8 + param_5;
      if ((int)local_50 == 0) {
        *(long **)param_1 = plVar7;
        *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe;
        return param_1;
      }
    }
    (**(code **)(*plVar7 + 8))(plVar7);
    FUN_00ff490c(&local_50,param_5,param_3);
    if (local_50 == (long *)0x0) goto LAB_00ff4f8c;
    __buf = (void *)local_50[1];
  }
  else {
LAB_00ff4cf8:
    FUN_00ff490c(&local_50,param_5,param_3);
    if (local_50 == (long *)0x0) {
LAB_00ff4f8c:
      uVar6 = std::generic_category();
      *(undefined8 *)(param_1 + 2) = uVar6;
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
      *param_1 = 0xc;
      return param_1;
    }
    __buf = (void *)local_50[1];
    if (param_5 == 0) goto LAB_00ff4d6c;
  }
  lVar8 = param_5 + param_6;
  piVar4 = __errno_location();
  do {
    while( true ) {
      *piVar4 = 0;
      sVar5 = pread(param_2,__buf,param_5,lVar8 - param_5);
      if (sVar5 != -1) break;
      iVar2 = *piVar4;
      if (iVar2 != 4) {
        uVar6 = std::generic_category();
        *param_1 = iVar2;
        *(undefined8 *)(param_1 + 2) = uVar6;
        *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
        if (local_50 == (long *)0x0) {
          return param_1;
        }
        (**(code **)(*local_50 + 8))(local_50);
        return param_1;
      }
    }
    if (sVar5 == 0) {
      memset(__buf,0,param_5);
      break;
    }
    param_5 = param_5 - sVar5;
    __buf = (void *)((long)__buf + sVar5);
  } while (param_5 != 0);
LAB_00ff4d6c:
  *(long **)param_1 = local_50;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe;
  return param_1;
}

