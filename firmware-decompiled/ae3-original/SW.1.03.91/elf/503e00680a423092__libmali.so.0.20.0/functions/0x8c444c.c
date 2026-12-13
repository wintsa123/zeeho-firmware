// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008c444c
// address: 0x8c444c
// body: available
// range: 0x8c444c-0x8c481f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_008c444c(long *param_1,long param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  code *pcVar6;
  long lVar7;
  char local_21;
  undefined1 local_20 [8];
  undefined8 local_18;
  void *local_10;
  uint local_8;
  undefined1 local_4;
  
  bVar1 = *(byte *)(param_2 + 0x10);
  if (bVar1 == 0xd) {
    uVar5 = *(uint *)(param_2 + 0x20);
    if (uVar5 < 0x41) {
      lVar7 = *(long *)(param_2 + 0x18);
      iVar3 = (int)LZCOUNT(lVar7);
      if (lVar7 == 0) {
        iVar3 = 0x40;
      }
      if (0x40U - iVar3 < 0x41) {
        pcVar6 = *(code **)(*param_1 + 0x58);
LAB_008c4548:
        if (pcVar6 == (code *)&UNK_008c07a0) {
          return 0;
        }
        iVar3 = (*pcVar6)(param_1,param_3,param_3,10,lVar7);
        return iVar3;
      }
    }
    else {
      iVar3 = FUN_00fd9f6c();
      if (uVar5 - iVar3 < 0x41) {
        pcVar6 = *(code **)(*param_1 + 0x58);
        lVar7 = **(long **)(param_2 + 0x18);
        goto LAB_008c4548;
      }
    }
    return 0;
  }
  if (bVar1 == 0x36) {
    if (*(code **)(*param_1 + 0x70) == (code *)&LAB_008c0760) {
      return 0;
    }
    iVar3 = (**(code **)(*param_1 + 0x70))();
    return iVar3;
  }
  if (bVar1 == 0xf) {
    lVar7 = param_1[0xb];
    uVar4 = FUN_00f0e9b0(param_2);
    FUN_00ea1af4(lVar7,uVar4,0);
    uVar4 = FUN_00e98624();
    iVar3 = FUN_008c49cc(param_1,uVar4);
    return iVar3;
  }
  if (bVar1 != 0xe) {
    uVar5 = (uint)bVar1;
    if (bVar1 < 0x18) {
      if (uVar5 != 5) {
        if (uVar5 == 9) {
          uVar4 = (**(code **)(*(long *)param_1[0xd] + 0x130))((long *)param_1[0xd],param_3);
          iVar3 = FUN_00a828cc(param_1[6],uVar4,"",0);
          FUN_0082f3d8(*(undefined8 *)(param_1[4] + 0x298),*(undefined8 *)(param_1[4] + 0x2a0),
                       param_1 + 9,*(long *)(param_1[0xc] + 8) + 0x240,iVar3);
          return iVar3;
        }
        return 0;
      }
      uVar5 = (uint)*(ushort *)(param_2 + 0x12);
    }
    else {
      uVar5 = uVar5 - 0x18;
    }
    cVar2 = FUN_008c3efc(param_1,param_2,uVar5);
    if (cVar2 == '\0') {
      if (*(byte *)(param_2 + 0x10) < 0x18) {
        return 0;
      }
      cVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
      if (cVar2 == '\0') {
        return 0;
      }
    }
    iVar3 = FUN_008c16a4(param_1,param_2);
    return iVar3;
  }
  cVar2 = FUN_00e8e9b0(param_2);
  if (cVar2 == '\0') {
    if (*(code **)(*param_1 + 0x60) != (code *)&UNK_008c07a8) {
      iVar3 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_3,0xb,param_2);
      goto joined_r0x008c478c;
    }
  }
  else if (*(code **)(*param_1 + 0x78) != (code *)&UNK_008c0768) {
    iVar3 = (**(code **)(*param_1 + 0x78))(param_1,param_2);
joined_r0x008c478c:
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = FUN_00e9f3a8(param_1[0xb],0);
  uVar5 = iVar3 * 8;
  if (uVar5 == 0x10) {
    local_20[0] = 4;
  }
  else if (uVar5 < 0x11) {
    local_20[0] = 2;
    if ((uVar5 != 1) && (local_20[0] = 3, uVar5 != 8)) {
LAB_008c4698:
      local_20[0] = 0;
    }
  }
  else if (uVar5 == 0x40) {
    local_20[0] = 6;
  }
  else {
    local_20[0] = 7;
    if ((uVar5 != 0x80) && (local_20[0] = 5, uVar5 != 0x20)) goto LAB_008c4698;
  }
  local_18 = 0;
  local_8 = FUN_0062f470(local_20);
  if (local_8 < 0x41) {
    local_10 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_10,0,0);
  }
  local_4 = 0;
  FUN_00fd65c4(param_2 + 0x18,&local_10,3,&local_21);
  if (local_21 != '\0') {
    uVar4 = FUN_00f0e9b0(param_2);
    uVar4 = FUN_00e954ac(uVar4,&local_10);
    iVar3 = FUN_008c49cc(param_1,uVar4);
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*param_1 + 0x40))(param_1,local_20[0],param_3,0xa0,iVar3,0);
      goto LAB_008c46f0;
    }
  }
  iVar3 = 0;
LAB_008c46f0:
  if ((local_8 < 0x41) || (local_10 == (void *)0x0)) {
    return iVar3;
  }
  operator_delete__(local_10);
  return iVar3;
}

