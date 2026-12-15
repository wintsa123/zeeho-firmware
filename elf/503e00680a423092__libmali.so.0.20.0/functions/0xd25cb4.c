// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d25cb4
// address: 0xd25cb4
// body: available
// range: 0xd25cb4-0xd25eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d25cb4(long param_1,long param_2,char param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  void *__s2;
  undefined8 uVar5;
  undefined8 uVar6;
  size_t __n;
  ulong uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_48;
  long local_40;
  long local_38;
  undefined4 local_28;
  undefined8 local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar4 = FUN_00d1e990(*(undefined8 *)
                        (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18));
  local_40 = lVar4;
  if (param_3 == '\0') {
    local_38 = 0;
  }
  else {
    lVar4 = FUN_00d1e990(*(undefined8 *)
                          (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18))
    ;
    local_38 = lVar4;
    if (local_40 == 0) {
      return 0;
    }
  }
  if (lVar4 == 0) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + -0x18);
  if ((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != '\0')) {
    FUN_00f0c9c8(0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xd25df0);
    (*pcVar1)();
  }
  auVar9 = FUN_00f0c9c8(lVar4);
  __n = auVar9._8_8_;
  __s2 = auVar9._0_8_;
  local_48 = *(undefined8 *)(lVar4 + 0x70);
  if ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0) {
    FUN_00ecdb68(param_1);
    auVar9 = FUN_00f0c9c8();
    uVar7 = auVar9._8_8_;
    if (((*(char *)((long)auVar9._0_8_ + (uVar7 - 1)) == 'f') && (uVar7 == __n + 1)) &&
       (__n <= uVar7)) {
      if (__n == 0) {
        return 0;
      }
      iVar3 = memcmp(auVar9._0_8_,__s2,__n);
      if (iVar3 == 0) {
        return 0;
      }
    }
  }
  local_28 = *(undefined4 *)(param_2 + 0x28);
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  uVar2 = FUN_00ecdfec(param_1);
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  if ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0) {
    if (param_3 == '\0') {
      uVar5 = FUN_00cbd4f8(local_40,__s2,__n,param_2,&local_48);
    }
    else {
      uVar5 = FUN_00cbd910(local_40,local_38,__s2,__n,param_2,&local_48);
    }
  }
  else {
    uVar5 = FUN_00ecdb60(param_1);
    uVar2 = *(undefined4 *)(lVar4 + 0x24);
    local_18[0] = FUN_00f04eb8(*(undefined8 *)(param_2 + 0x18));
    lVar4 = FUN_00ec6cdc(uVar5,uVar2,local_18,1);
    local_8 = 1;
    local_7 = 1;
    if (param_3 == '\0') {
      uVar5 = FUN_00d1eddc(param_2,*(undefined8 *)(lVar4 + 0x18),lVar4,&local_40,1,local_18);
    }
    else {
      uVar5 = FUN_00d1eddc(param_2,*(undefined8 *)(lVar4 + 0x18),lVar4,&local_40,2,local_18);
    }
  }
  uVar6 = FUN_00f04ec4(*(undefined8 *)(param_2 + 0x18));
  local_8 = 1;
  local_7 = 1;
  uVar5 = FUN_003c55a0(param_2,0x2d,uVar5,uVar6,local_18);
  *(undefined8 *)(param_2 + 0x20) = uVar8;
  *(undefined4 *)(param_2 + 0x28) = local_28;
  return uVar5;
}

