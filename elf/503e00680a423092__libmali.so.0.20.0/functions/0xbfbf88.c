// 功能：功能未能确认；可见返回表达式 bVar4 == 0xb。
// rea decompile_all
// name: FUN_00bfbf88
// address: 0xbfbf88
// body: available
// range: 0xbfbf88-0xbfc213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bfbf88(long param_1,long param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  
  if (param_3 == param_2) {
    return true;
  }
  if ((*(char *)(param_2 + 8) == '\v') && (*(char *)(param_3 + 8) == '\v')) {
    return false;
  }
  lVar5 = FUN_005c7e10(param_1,param_3);
  lVar6 = FUN_005c7e10(param_1,param_2);
  if (lVar5 != lVar6) {
    return false;
  }
  bVar4 = *(byte *)(param_3 + 8);
  if (((5 < (byte)(bVar4 - 1)) && ((bVar4 & 0xfd) != 9)) && (1 < (byte)(bVar4 - 0xf))) {
    return false;
  }
  cVar3 = FUN_00bfbf4c(param_2);
  if (cVar3 == '\0') {
    return false;
  }
  cVar3 = *(char *)(param_2 + 8);
  if (cVar3 == '\x10') {
    param_2 = **(long **)(param_2 + 0x10);
    cVar3 = *(char *)(param_2 + 8);
  }
  if (bVar4 == 0x10) {
    param_3 = **(long **)(param_3 + 0x10);
    bVar4 = *(byte *)(param_3 + 8);
  }
  if (bVar4 == 0xf) {
    if (cVar3 == '\x0f') {
      return *(uint *)(param_3 + 8) >> 8 == *(uint *)(param_2 + 8) >> 8;
    }
    if (cVar3 == '\v') {
      bVar4 = FUN_009b6d84(param_1,param_3);
      return (bool)(bVar4 ^ 1);
    }
    goto LAB_00bfc114;
  }
  if (cVar3 != '\x0f') {
    return true;
  }
  puVar7 = *(uint **)(param_1 + 0x180);
  lVar5 = (long)((ulong)*(uint *)(param_1 + 0x188) * 4) >> 4;
  puVar1 = puVar7 + *(uint *)(param_1 + 0x188);
  uVar2 = *(uint *)(param_2 + 8) >> 8;
  if (lVar5 == 0) {
LAB_00bfc188:
    lVar5 = (long)puVar1 - (long)puVar7 >> 2;
    if (lVar5 == 2) {
LAB_00bfc1e0:
      if (uVar2 == *puVar7) goto LAB_00bfc10c;
      puVar7 = puVar7 + 1;
    }
    else {
      if (lVar5 == 3) {
        if (uVar2 == *puVar7) goto LAB_00bfc10c;
        puVar7 = puVar7 + 1;
        goto LAB_00bfc1e0;
      }
      if (lVar5 != 1) goto LAB_00bfc114;
    }
    if (uVar2 != *puVar7) goto LAB_00bfc114;
  }
  else if (uVar2 != *puVar7) {
    if (uVar2 == puVar7[1]) {
      puVar7 = puVar7 + 1;
    }
    else if (uVar2 == puVar7[2]) {
      puVar7 = puVar7 + 2;
    }
    else {
      puVar8 = puVar7;
      if (uVar2 != puVar7[3]) {
        while( true ) {
          lVar5 = lVar5 + -1;
          puVar7 = puVar8 + 4;
          if (lVar5 == 0) break;
          if (uVar2 == puVar8[4]) goto LAB_00bfc10c;
          if (uVar2 == puVar8[5]) {
            puVar7 = puVar8 + 5;
            goto LAB_00bfc10c;
          }
          if (uVar2 == puVar8[6]) {
            puVar7 = puVar8 + 6;
            goto LAB_00bfc10c;
          }
          if (uVar2 == puVar8[7]) {
            puVar7 = puVar8 + 7;
            goto LAB_00bfc10c;
          }
          puVar8 = puVar7;
        }
        goto LAB_00bfc188;
      }
      puVar7 = puVar7 + 3;
    }
  }
LAB_00bfc10c:
  if (puVar1 != puVar7) {
    return false;
  }
LAB_00bfc114:
  return bVar4 == 0xb;
}

