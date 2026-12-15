// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_006624ec
// address: 0x6624ec
// body: available
// range: 0x6624ec-0x662947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_006624ec(long param_1,long param_2,undefined8 param_3,long param_4,long param_5,long param_6,
            undefined8 param_7)

{
  ulong uVar1;
  char *pcVar2;
  char cVar3;
  ulong uVar4;
  ulong *puVar5;
  char *pcVar6;
  undefined8 uVar7;
  int iVar8;
  uint local_20 [2];
  undefined8 local_18;
  long local_10;
  
  uVar1 = param_2 + 0x18;
  uVar4 = FUN_00a243c4(param_2);
  if (uVar1 != uVar4) {
    if (((*(ushort *)(uVar4 + 0x36) & 0xc) == 0) || ((*(ushort *)(uVar4 + 0x36) & 4) != 0)) {
      if ((*(ulong *)(*(long *)(uVar4 + 0x18) + 8) >> 5 & 1) != 0) {
        return 0;
      }
    }
    else {
      cVar3 = FUN_00a59d64(uVar4,0x20,1);
      if (cVar3 != '\0') {
        return 0;
      }
    }
  }
  iVar8 = (int)param_6;
  if (param_4 == 0) {
    if (param_6 == 0) {
      uVar7 = *(undefined8 *)(param_2 + 0x38);
      puVar5 = (ulong *)FUN_00a510d4(uVar7,*(long *)(param_1 + 8) + 0xf6c0,param_7,0);
      FUN_00a240d8(param_2 + 0x10,puVar5);
      uVar4 = *(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8;
      puVar5[1] = uVar1;
      *puVar5 = *puVar5 & 7 | uVar4;
      *(ulong **)(uVar4 + 8) = puVar5;
      local_20[0] = CONCAT31(local_20[0]._1_3_,4);
      local_18 = 0;
      *(ulong *)(param_2 + 0x18) = (ulong)puVar5 | *(ulong *)(param_2 + 0x18) & 7;
      local_20[0] = local_20[0] & 0xfff000ff;
      local_10 = param_3;
      FUN_00a5f49c(puVar5,uVar7,local_20);
      local_20[0] = CONCAT31(local_20[0]._1_3_,1);
      local_18 = 0;
      local_20[0] = local_20[0] & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(puVar5,uVar7,local_20);
      local_20[0] = CONCAT31(local_20[0]._1_3_,1);
      local_18 = 0;
      local_20[0] = local_20[0] & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(puVar5,uVar7,local_20);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x38);
      puVar5 = (ulong *)FUN_00a510d4(uVar7,*(long *)(param_1 + 8) +
                                           (ulong)*(uint *)(param_5 + 0x10) * 0x40,param_7,0);
      FUN_00a240d8(param_2 + 0x10,puVar5);
      uVar4 = *(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8;
      puVar5[1] = uVar1;
      *puVar5 = *puVar5 & 7 | uVar4;
      *(ulong **)(uVar4 + 8) = puVar5;
      *(ulong *)(param_2 + 0x18) = (ulong)puVar5 | *(ulong *)(param_2 + 0x18) & 7;
      if (iVar8 != 1) {
        pcVar6 = (char *)(param_5 + 0x20);
        do {
          if (*pcVar6 == '\x04') {
            local_20[0] = CONCAT31(local_20[0]._1_3_,4);
            local_18 = 0;
            local_20[0] = local_20[0] & 0xfff000ff;
            local_10 = param_3;
            FUN_00a5f49c(puVar5,uVar7,local_20);
          }
          else {
            FUN_00a5f49c(puVar5,uVar7,pcVar6);
          }
          pcVar6 = pcVar6 + 0x20;
        } while (pcVar6 != (char *)(param_5 + ((ulong)(iVar8 - 2) + 2) * 0x20));
      }
    }
    return 1;
  }
  uVar7 = *(undefined8 *)(param_2 + 0x38);
  puVar5 = (ulong *)FUN_00a510d4(uVar7,*(long *)(param_1 + 8) +
                                       (ulong)*(uint *)(param_5 + 0x10) * 0x40,param_7,0);
  FUN_00a240d8(param_2 + 0x10,puVar5);
  uVar4 = *(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8;
  puVar5[1] = uVar1;
  *puVar5 = *puVar5 & 7 | uVar4;
  *(ulong **)(uVar4 + 8) = puVar5;
  *(ulong *)(param_2 + 0x18) = (ulong)puVar5 | *(ulong *)(param_2 + 0x18) & 7;
  if (iVar8 != 1) {
    pcVar6 = (char *)(param_5 + 0x20);
    pcVar2 = (char *)(param_5 + ((ulong)(iVar8 - 2) + 2) * 0x20);
    do {
      while (*pcVar6 == '\x04') {
        local_20[0] = CONCAT31(local_20[0]._1_3_,4);
        local_18 = 0;
        pcVar6 = pcVar6 + 0x20;
        local_20[0] = local_20[0] & 0xfff000ff;
        local_10 = param_3;
        FUN_00a5f49c(puVar5,uVar7,local_20);
        if (pcVar6 == pcVar2) goto LAB_0066267c;
      }
      FUN_00a5f49c(puVar5,uVar7,pcVar6);
      pcVar6 = pcVar6 + 0x20;
    } while (pcVar6 != pcVar2);
  }
LAB_0066267c:
  uVar7 = *(undefined8 *)(param_2 + 0x38);
  puVar5 = (ulong *)FUN_00a510d4(uVar7,*(long *)(param_1 + 8) + 0xf6c0,param_7,0);
  FUN_00a240d8(param_2 + 0x10,puVar5);
  uVar4 = *(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8;
  puVar5[1] = uVar1;
  *puVar5 = *puVar5 & 7 | uVar4;
  *(ulong **)(uVar4 + 8) = puVar5;
  local_20[0] = CONCAT31(local_20[0]._1_3_,4);
  *(ulong *)(param_2 + 0x18) = (ulong)puVar5 | *(ulong *)(param_2 + 0x18) & 7;
  local_20[0] = local_20[0] & 0xfff000ff;
  local_18 = 0;
  local_10 = param_4;
  FUN_00a5f49c(puVar5,uVar7,local_20);
  local_20[0] = CONCAT31(local_20[0]._1_3_,1);
  local_18 = 0;
  local_20[0] = local_20[0] & 0xfff000ff;
  local_10 = 0;
  FUN_00a5f49c(puVar5,uVar7,local_20);
  local_20[0] = CONCAT31(local_20[0]._1_3_,1);
  local_18 = 0;
  local_20[0] = local_20[0] & 0xfff000ff;
  local_10 = 0;
  FUN_00a5f49c(puVar5,uVar7,local_20);
  return 2;
}

