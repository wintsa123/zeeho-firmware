// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00397c40
// address: 0x397c40
// body: available
// range: 0x397c40-0x397eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00397c40(uint *param_1,ulong param_2,ulong param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  ulong local_28;
  uint auStack_20 [2];
  ulong local_18;
  uint local_10;
  uint local_c;
  
  puVar6 = param_1 + 4;
  puVar7 = param_1 + 1;
  local_28 = param_2;
  FUN_00392820(param_2,param_4,param_3,puVar6,(long)param_1 + 0x12);
  uVar4 = FUN_00396320(&local_28,param_4,puVar7);
  *param_1 = uVar4;
  param_1[7] = 1;
  param_1[8] = 1;
  param_1[5] = 1;
  param_1[6] = 1;
  if (((uint)param_3 >> 3 & 1) != 0) {
    FUN_00397620(&local_28,&local_10);
    uVar4 = param_1[5];
    uVar5 = 0;
    if (local_10 != 0) {
      uVar5 = uVar4 / local_10;
    }
    if (uVar4 != uVar5 * local_10) {
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = local_10 / uVar4;
      }
      if (local_10 == uVar5 * uVar4) {
        uVar4 = local_10;
      }
      else {
        uVar4 = uVar4 * local_10;
      }
    }
    uVar5 = param_1[6];
    param_1[5] = uVar4;
    uVar4 = 0;
    if (local_c != 0) {
      uVar4 = uVar5 / local_c;
    }
    if (uVar5 != uVar4 * local_c) {
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = local_c / uVar5;
      }
      if (local_c == uVar4 * uVar5) {
        param_1[6] = local_c;
        goto LAB_00397cb0;
      }
      uVar5 = uVar5 * local_c;
    }
    param_1[6] = uVar5;
  }
LAB_00397cb0:
  if ((param_3 & 1) == 0) {
    if (((uint)(local_28 >> 0x17) & 0xf) != 0xc) goto LAB_00397cc8;
  }
  else {
    FUN_003976e0(&local_28,&local_10);
    uVar4 = param_1[7];
    uVar5 = 0;
    if (local_10 != 0) {
      uVar5 = uVar4 / local_10;
    }
    if (uVar4 != uVar5 * local_10) {
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = local_10 / uVar4;
      }
      if (local_10 == uVar5 * uVar4) {
        uVar4 = local_10;
      }
      else {
        uVar4 = uVar4 * local_10;
      }
    }
    uVar5 = param_1[8];
    param_1[7] = uVar4;
    uVar4 = 0;
    if (local_c != 0) {
      uVar4 = uVar5 / local_c;
    }
    if (uVar5 != uVar4 * local_c) {
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = local_c / uVar5;
      }
      if (local_c == uVar4 * uVar5) {
        uVar5 = local_c;
      }
      else {
        uVar5 = uVar5 * local_c;
      }
    }
    param_1[8] = uVar5;
    if (((uint)(local_28 >> 0x17) & 0xf) != 0xc) goto LAB_00397d7c;
  }
  if (((uint)param_3 >> 7 & 1) != 0) {
    local_18 = local_28;
    cVar3 = FUN_00397380(&local_18,param_4);
    if (cVar3 == '\0') {
      puVar7 = &local_10;
      puVar6 = auStack_20;
      uVar4 = FUN_00396320(&local_18,0);
      FUN_00392820(local_18,0,param_3 & 0xffffffff,puVar6,0);
    }
    else {
      uVar4 = *param_1;
    }
    uVar4 = uVar4 >> 3;
    uVar5 = (uint)(1L << ((ulong)*(byte *)((long)puVar6 + 1) & 0x3f));
    if (uVar4 < uVar5) {
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = uVar5 / uVar4;
      }
      uVar4 = param_1[5];
      uVar2 = uVar2 * *puVar7;
      uVar5 = 0;
      if (uVar2 != 0) {
        uVar5 = uVar4 / uVar2;
      }
      if (uVar4 == uVar5 * uVar2) {
        param_1[5] = uVar4;
      }
      else {
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = uVar2 / uVar4;
        }
        uVar1 = uVar2 * uVar4;
        if (uVar2 == uVar5 * uVar4) {
          uVar1 = uVar2;
        }
        param_1[5] = uVar1;
      }
    }
    else {
      param_1[5] = param_1[5];
    }
  }
  uVar4 = param_1[6];
  if ((uVar4 & 0xf) != 0) {
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = 0x10 / uVar4;
    }
    if (uVar5 * uVar4 == 0x10) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = uVar4 << 4;
    }
  }
  param_1[6] = uVar4;
  if ((param_3 & 1) != 0) {
LAB_00397d7c:
    uVar4 = FUN_003977a0(&local_28,param_4);
    param_1[9] = uVar4;
    return;
  }
LAB_00397cc8:
  param_1[9] = 0;
  return;
}

