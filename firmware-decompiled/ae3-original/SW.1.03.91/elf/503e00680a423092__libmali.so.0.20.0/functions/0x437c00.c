// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00437c00
// address: 0x437c00
// body: available
// range: 0x437c00-0x437ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00437c00(undefined8 param_1,undefined8 param_2,int param_3,long param_4,long param_5,
                 long param_6,long *param_7,long *param_8,long *param_9)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined5 uStack_2d;
  undefined8 uStack_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined5 uStack_1d;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  lVar1 = FUN_004d1660(param_1,param_2,8,*(undefined4 *)(param_4 + 0x44),param_4);
  if (lVar1 == 0) {
    return false;
  }
  lVar2 = FUN_004d1660(param_1,param_2,8,*(undefined4 *)(param_5 + 0x44),param_5);
  if (lVar2 == 0) {
    return false;
  }
  lVar3 = FUN_004d1660(param_1,param_2,8,*(undefined4 *)(param_6 + 0x44),param_6);
  if (lVar3 == 0) {
    return false;
  }
  FUN_004cd4c0(&local_30);
  FUN_004cd620(&local_20);
  switch(param_3) {
  case 1:
  case 2:
    local_30 = 2;
    uStack_2f = 1;
    uStack_2e = 0;
    if (param_3 == 1) {
      local_20 = 1;
      uStack_1f = 1;
      uStack_1e = 0;
      goto LAB_00437d3c;
    }
    break;
  case 3:
  case 4:
    local_30 = 0;
    uStack_2f = 2;
    uStack_2e = 1;
    if (param_3 == 3) {
      local_20 = 0;
      uStack_1f = 0;
      uStack_1e = 0;
      goto LAB_00437d3c;
    }
    break;
  default:
    local_30 = 0;
    uStack_2f = 1;
    uStack_2e = 2;
    if (param_3 == 5) {
      local_20 = 0;
      uStack_1f = 1;
      uStack_1e = 0;
    }
    else {
      local_20 = 1;
      uStack_1f = 1;
      uStack_1e = 1;
    }
    goto LAB_00437d3c;
  }
  local_20 = 0;
  uStack_1f = 1;
  uStack_1e = 1;
LAB_00437d3c:
  lVar4 = thunk_FUN_004d1400(param_1,param_2,*(undefined4 *)(param_4 + 0x44),
                             CONCAT53(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))),
                             uStack_28,param_4);
  if ((((lVar4 != 0) &&
       (lVar1 = thunk_FUN_004d1400(param_1,param_2,*(undefined4 *)(lVar4 + 0x44),
                                   CONCAT53(uStack_2d,
                                            CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))),
                                   uStack_28,lVar1), lVar1 != 0)) &&
      (lVar5 = thunk_FUN_004d1400(param_1,param_2,*(undefined4 *)(param_5 + 0x44),
                                  CONCAT53(uStack_2d,
                                           CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))),
                                  uStack_28,param_5), lVar5 != 0)) &&
     (((lVar2 = thunk_FUN_004d1400(param_1,param_2,*(undefined4 *)(lVar5 + 0x44),
                                   CONCAT53(uStack_2d,
                                            CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))),
                                   uStack_28,lVar2), lVar2 != 0 &&
       (lVar6 = thunk_FUN_004d1400(param_1,param_2,*(undefined4 *)(param_6 + 0x44),
                                   CONCAT53(uStack_2d,
                                            CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))),
                                   uStack_28,param_6), lVar6 != 0)) &&
      (lVar3 = thunk_FUN_004d1400(param_1,param_2,*(undefined4 *)(lVar6 + 0x44),
                                  CONCAT53(uStack_2d,
                                           CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))),
                                  uStack_28,lVar3), lVar3 != 0)))) {
    local_10 = lVar4;
    local_8 = lVar1;
    lVar1 = FUN_004d0fa0(param_1,param_2,*(undefined4 *)(lVar4 + 0x44),
                         CONCAT53(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))),
                         uStack_18,2,&local_10);
    *param_7 = lVar1;
    if (lVar1 != 0) {
      local_10 = lVar5;
      local_8 = lVar2;
      lVar1 = FUN_004d0fa0(param_1,param_2,*(undefined4 *)(lVar5 + 0x44),
                           CONCAT53(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))),
                           uStack_18,2,&local_10);
      *param_8 = lVar1;
      if (lVar1 != 0) {
        local_10 = lVar6;
        local_8 = lVar3;
        lVar1 = FUN_004d0fa0(param_1,param_2,*(undefined4 *)(lVar6 + 0x44),
                             CONCAT53(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))),
                             uStack_18,2,&local_10);
        *param_9 = lVar1;
        return lVar1 != 0;
      }
    }
  }
  return false;
}

