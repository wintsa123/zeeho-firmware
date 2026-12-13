// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0101f9e0
// address: 0x101f9e0
// body: available
// range: 0x101f9e0-0x101fbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0101f9e0(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  uint uVar5;
  code *pcVar6;
  ulong uVar7;
  ulong __maxlen;
  char *local_90;
  uint local_88;
  uint local_84;
  char local_80 [128];
  
  pcVar3 = *(char **)(param_1 + 0x18);
  uVar7 = *(long *)(param_1 + 0x10) - (long)pcVar3;
  if (uVar7 < 4) {
    __maxlen = 0x7f;
  }
  else {
    if (*(code **)(*param_2 + 8) == (code *)&LAB_00a76d5c) {
      uVar2 = snprintf(pcVar3,uVar7 & 0xffffffff,(char *)param_2[1],(ulong)*(byte *)(param_2 + 2));
    }
    else {
      uVar2 = (**(code **)(*param_2 + 8))(param_2,pcVar3,uVar7 & 0xffffffff);
    }
    uVar1 = (uint)uVar7 * 2;
    if (-1 < (int)uVar2) {
      if ((uint)uVar7 <= uVar2) {
        uVar2 = uVar2 + 1;
      }
      uVar1 = uVar2;
    }
    __maxlen = (ulong)uVar1;
    if (__maxlen <= uVar7) {
      *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + __maxlen;
      return param_1;
    }
  }
  local_88 = 0;
  local_84 = 0x80;
  local_90 = local_80;
  do {
    uVar7 = (ulong)local_88;
    uVar2 = (uint)__maxlen;
    if (__maxlen < uVar7) {
LAB_0101fa44:
      pcVar6 = *(code **)(*param_2 + 8);
      local_88 = uVar2;
      if (pcVar6 != (code *)&LAB_00a76d5c) goto LAB_0101fab0;
LAB_0101fa54:
      uVar1 = snprintf(local_90,__maxlen,(char *)param_2[1],(ulong)*(byte *)(param_2 + 2));
    }
    else {
      if (uVar7 < __maxlen) {
        if (local_84 < __maxlen) {
          FUN_00ffe354(&local_90,local_80,__maxlen,1);
          uVar7 = (ulong)local_88;
        }
        for (pcVar3 = local_90 + uVar7; pcVar3 != local_90 + __maxlen; pcVar3 = pcVar3 + 1) {
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
        }
        goto LAB_0101fa44;
      }
      pcVar6 = *(code **)(*param_2 + 8);
      if (pcVar6 == (code *)&LAB_00a76d5c) goto LAB_0101fa54;
LAB_0101fab0:
      uVar1 = (*pcVar6)(param_2,local_90,__maxlen);
    }
    uVar5 = uVar2 * 2;
    if (-1 < (int)uVar1) {
      if (uVar2 <= uVar1) {
        uVar1 = uVar1 + 1;
      }
      uVar5 = uVar1;
    }
    if (uVar5 <= __maxlen) {
      lVar4 = FUN_0101f278(param_1,local_90);
      if (local_90 != local_80) {
        free(local_90);
      }
      return lVar4;
    }
    __maxlen = (ulong)uVar5;
  } while( true );
}

