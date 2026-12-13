// 功能：功能未能确认；可见对 builtin_strncpy、std::string::reserve 的调用。
// rea decompile_all
// name: FUN_00f5a224
// address: 0xf5a224
// body: available
// range: 0xf5a224-0xf5a52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f5a224(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 byte *param_5,long param_6,int param_7)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  uVar6 = FUN_00f6d34c(*(undefined8 *)(param_1 + 8));
  cVar5 = FUN_00f67fd0(uVar6,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (cVar5 == '\0') {
    return '\0';
  }
  lVar8 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar8 + 0x10) - (long)*(char **)(lVar8 + 0x18)) < 10) {
    lVar8 = FUN_0101f278(lVar8,"\t.cv_file\t",10);
  }
  else {
    builtin_strncpy(*(char **)(lVar8 + 0x18),"\t.cv_file\t",10);
    *(long *)(lVar8 + 0x18) = *(long *)(lVar8 + 0x18) + 10;
  }
  lVar8 = FUN_0101f034(lVar8,param_2);
  puVar7 = *(undefined1 **)(lVar8 + 0x18);
  if (puVar7 < *(undefined1 **)(lVar8 + 0x10)) {
    *(undefined1 **)(lVar8 + 0x18) = puVar7 + 1;
    *puVar7 = 0x20;
  }
  else {
    FUN_0101f140(lVar8,0x20);
  }
  FUN_00f56320(param_3,param_4,*(undefined8 *)(param_1 + 0x108));
  if (param_7 != 0) {
    lVar8 = *(long *)(param_1 + 0x108);
    puVar7 = *(undefined1 **)(lVar8 + 0x18);
    if (puVar7 < *(undefined1 **)(lVar8 + 0x10)) {
      *(undefined1 **)(lVar8 + 0x18) = puVar7 + 1;
      *puVar7 = 0x20;
    }
    else {
      FUN_0101f140(lVar8,0x20);
    }
    local_8 = &DAT_0140e830;
    std::string::reserve((string *)&local_8,param_6 * 2);
    if (param_6 != 0) {
      pbVar2 = param_5 + param_6;
      do {
        bVar3 = *param_5;
        lVar8 = *(long *)(local_8 + -0x18);
        uVar1 = lVar8 + 1;
        cVar4 = "0123456789ABCDEF"[bVar3 >> 4];
        if ((*(ulong *)(local_8 + -0x10) < uVar1) || (0 < *(int *)(local_8 + -8))) {
          std::string::reserve((string *)&local_8,uVar1);
          lVar8 = *(long *)(local_8 + -0x18);
        }
        local_8[lVar8] = cVar4;
        if (local_8 != &DAT_0140e830) {
          *(undefined4 *)(local_8 + -8) = 0;
          *(ulong *)(local_8 + -0x18) = uVar1;
          local_8[uVar1] = 0;
        }
        lVar8 = *(long *)(local_8 + -0x18);
        uVar1 = lVar8 + 1;
        cVar4 = "0123456789ABCDEF"[(ulong)bVar3 & 0xf];
        if ((*(ulong *)(local_8 + -0x10) < uVar1) || (0 < *(int *)(local_8 + -8))) {
          std::string::reserve((string *)&local_8,uVar1);
          lVar8 = *(long *)(local_8 + -0x18);
        }
        local_8[lVar8] = cVar4;
        if (local_8 != &DAT_0140e830) {
          *(undefined4 *)(local_8 + -8) = 0;
          *(ulong *)(local_8 + -0x18) = uVar1;
          local_8[uVar1] = 0;
        }
        param_5 = param_5 + 1;
      } while (param_5 != pbVar2);
    }
    FUN_00f56320(local_8,*(undefined8 *)(local_8 + -0x18),*(undefined8 *)(param_1 + 0x108));
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00f56018(local_8 + -0x18,auStack_10);
    }
    lVar8 = *(long *)(param_1 + 0x108);
    puVar7 = *(undefined1 **)(lVar8 + 0x18);
    if (puVar7 < *(undefined1 **)(lVar8 + 0x10)) {
      *(undefined1 **)(lVar8 + 0x18) = puVar7 + 1;
      *puVar7 = 0x20;
    }
    else {
      lVar8 = FUN_0101f140(lVar8,0x20);
    }
    FUN_0101f034(lVar8,param_7);
  }
  FUN_00f56abc(param_1);
  return cVar5;
}

