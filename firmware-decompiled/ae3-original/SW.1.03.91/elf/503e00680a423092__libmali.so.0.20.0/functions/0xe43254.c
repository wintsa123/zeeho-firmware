// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e43254
// address: 0xe43254
// body: available
// range: 0xe43254-0xe43517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e43254(long param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  undefined1 **ppuVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 **local_50;
  undefined8 local_48;
  undefined8 *local_40;
  uint local_38;
  uint local_34;
  undefined8 local_30 [2];
  undefined1 *local_20;
  uint local_18;
  uint uStack_14;
  undefined1 local_10 [16];
  
  lVar6 = *(long *)(param_1 + 8);
  puVar5 = local_30;
  local_38 = 0;
  local_34 = 2;
  local_20 = local_10;
  local_18 = 0;
  uStack_14 = 2;
  local_40 = puVar5;
  if (lVar6 == 0) {
    puVar7 = puVar5;
    local_50 = &local_20;
    local_48 = param_2;
  }
  else {
    do {
      lVar3 = FUN_00f0b6b8(lVar6);
      if (*(char *)(lVar3 + 0x10) != 'W') goto LAB_00e432b0;
      if (**(int **)(lVar3 + 0x38) == 0) {
        if (uStack_14 <= local_18) {
          FUN_00ffe354(&local_20,local_10,0,8);
        }
        *(long *)(local_20 + (ulong)local_18 * 8) = lVar3;
        local_18 = local_18 + 1;
      }
      else {
        for (lVar3 = *(long *)(lVar3 + 8); lVar3 != 0; lVar3 = *(long *)(lVar3 + 8)) {
          while (ppuVar4 = (undefined1 **)FUN_00f0b6b8(lVar3), *(char *)(ppuVar4 + 2) == '\x1a') {
            local_50 = ppuVar4;
            if (local_34 <= local_38) {
              FUN_00ffe354(&local_40,puVar5,0,8);
            }
            local_40[local_38] = local_50;
            local_38 = local_38 + 1;
            lVar3 = *(long *)(lVar3 + 8);
            if (lVar3 == 0) goto LAB_00e43378;
          }
        }
      }
LAB_00e43378:
      lVar6 = *(long *)(lVar6 + 8);
    } while (lVar6 != 0);
    lVar6 = (long)((ulong)local_38 * 8) >> 5;
    puVar7 = local_40 + local_38;
    puVar5 = local_40;
    local_50 = &local_20;
    local_48 = param_2;
    if (lVar6 != 0) {
      do {
        cVar2 = FUN_00e40d3c(&local_50,*puVar5);
        if (cVar2 != '\0') goto LAB_00e43404;
        cVar2 = FUN_00e40d3c(&local_50,puVar5[1]);
        if (cVar2 != '\0') {
          bVar1 = puVar7 != puVar5 + 1;
          goto LAB_00e432b4;
        }
        cVar2 = FUN_00e40d3c(&local_50,puVar5[2]);
        if (cVar2 != '\0') {
          bVar1 = puVar7 != puVar5 + 2;
          goto LAB_00e432b4;
        }
        cVar2 = FUN_00e40d3c(&local_50,puVar5[3]);
        lVar6 = lVar6 + -1;
        if (cVar2 != '\0') {
          bVar1 = puVar7 != puVar5 + 3;
          goto LAB_00e432b4;
        }
        puVar5 = puVar5 + 4;
      } while (lVar6 != 0);
    }
  }
  lVar6 = (long)puVar7 - (long)puVar5 >> 3;
  if (lVar6 == 2) {
LAB_00e434fc:
    cVar2 = FUN_00e40d3c(&local_50,*puVar5);
    if (cVar2 == '\0') {
      puVar5 = puVar5 + 1;
      goto LAB_00e43490;
    }
  }
  else {
    if (lVar6 == 3) {
      cVar2 = FUN_00e40d3c(&local_50,*puVar5);
      if (cVar2 != '\0') {
LAB_00e43404:
        bVar1 = puVar5 != puVar7;
        goto LAB_00e432b4;
      }
      puVar5 = puVar5 + 1;
      goto LAB_00e434fc;
    }
    if (lVar6 != 1) {
LAB_00e432b0:
      bVar1 = false;
      goto LAB_00e432b4;
    }
LAB_00e43490:
    cVar2 = FUN_00e40d3c(&local_50,*puVar5);
    bVar1 = false;
    if (cVar2 == '\0') goto LAB_00e432b4;
  }
  bVar1 = puVar7 != puVar5;
LAB_00e432b4:
  if (local_20 != local_10) {
    free(local_20);
  }
  if (local_40 != local_30) {
    free(local_40);
  }
  return bVar1;
}

