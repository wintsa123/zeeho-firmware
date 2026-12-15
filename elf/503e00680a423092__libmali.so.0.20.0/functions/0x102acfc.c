// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0102acfc
// address: 0x102acfc
// body: available
// range: 0x102acfc-0x102af7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0102acfc(void *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  void *local_10;
  ulong local_8;
  
  pvVar6 = param_1;
  uVar4 = param_2;
  local_10 = param_1;
  local_8 = param_2;
  if (param_2 < 5) {
    if ((2 < param_2) && (iVar2 = memcmp(param_1,&DAT_012c2530,3), iVar2 == 0)) {
LAB_0102ae54:
      uVar5 = 3;
      goto LAB_0102ad44;
    }
LAB_0102add8:
    uVar5 = 0xffffffffffffffff;
LAB_0102addc:
    pvVar6 = local_10;
    uVar7 = uVar4;
    if (uVar4 < 2) goto joined_r0x0102ae14;
    uVar7 = uVar4 - 2;
    iVar2 = memcmp((void *)((long)local_10 + uVar7),&DAT_0130fd18,2);
    if (iVar2 == 0) {
      local_8 = uVar7;
      pvVar6 = local_10;
      if (uVar4 < uVar7) {
        uVar7 = uVar4;
        local_8 = uVar4;
      }
      goto joined_r0x0102ae14;
    }
    if (uVar5 == 0xffffffffffffffff) goto LAB_0102ae1c;
  }
  else {
    iVar2 = memcmp(param_1,"arm64",5);
    if (iVar2 != 0) {
      iVar2 = memcmp(param_1,&DAT_012c2530,3);
      if (iVar2 == 0) goto LAB_0102ae54;
      iVar2 = memcmp(param_1,"thumb",5);
      if (iVar2 != 0) {
        if ((param_2 < 7) || (iVar2 = memcmp(param_1,"aarch64",7), iVar2 != 0)) goto LAB_0102add8;
        lVar3 = FUN_01005e14(&local_10,&DAT_0130fd18,2,0);
        uVar4 = local_8;
        pvVar6 = local_10;
        if (lVar3 != -1) goto LAB_0102adb0;
        if (local_8 < 7) {
          uVar5 = 7;
        }
        else if (local_8 - 7 < 3) {
          uVar5 = 7;
        }
        else {
          iVar2 = memcmp((void *)((long)local_10 + 7),&DAT_0130fd20,3);
          uVar5 = 10;
          if (iVar2 != 0) {
            uVar5 = 7;
          }
        }
        goto LAB_0102ad44;
      }
    }
    uVar5 = 5;
LAB_0102ad44:
    uVar7 = uVar5;
    if (uVar4 < uVar5) {
      uVar7 = uVar4;
    }
    if (uVar4 - uVar7 < 2) goto LAB_0102addc;
    iVar2 = memcmp((void *)((long)pvVar6 + uVar7),&DAT_0130fd18,2);
    if (iVar2 != 0) goto LAB_0102addc;
    uVar5 = uVar5 + 2;
    uVar7 = uVar4;
    pvVar6 = local_10;
joined_r0x0102ae14:
    uVar4 = uVar7;
    if (uVar5 == 0xffffffffffffffff) {
      local_10 = pvVar6;
      if (uVar4 == 0) goto LAB_0102ae5c;
      goto LAB_0102ae1c;
    }
  }
  uVar7 = uVar4;
  if (uVar5 < uVar4) {
    uVar7 = uVar5;
  }
  local_10 = (void *)((long)pvVar6 + uVar7);
  local_8 = uVar4 - uVar7;
  if (local_8 == 0) {
LAB_0102ae5c:
    auVar8._8_8_ = param_2;
    auVar8._0_8_ = param_1;
    return auVar8;
  }
  if (((local_8 != 1) &&
      ((*(char *)((long)pvVar6 + uVar7) != 'v' || (9 < *(byte *)((long)local_10 + 1) - 0x30)))) ||
     (lVar3 = FUN_01005e14(&local_10,&DAT_0130fd18,2,0), lVar3 != -1)) {
LAB_0102adb0:
    return ZEXT816(0x1295138);
  }
LAB_0102ae1c:
  auVar1._8_8_ = local_8;
  auVar1._0_8_ = local_10;
  return auVar1;
}

