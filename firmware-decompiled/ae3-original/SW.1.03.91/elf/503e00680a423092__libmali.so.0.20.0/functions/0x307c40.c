// 功能：功能未能确认；可见对 egl_color_buffer_release 的调用。
// rea decompile_all
// name: FUN_00307c40
// address: 0x307c40
// body: available
// range: 0x307c40-0x307fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00307c40(undefined8 param_1,ulong param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,ulong param_6,undefined8 param_7)

{
  uint uVar1;
  void *__s;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  size_t __n;
  uint uVar8;
  long lVar9;
  ulong *puVar10;
  undefined1 uVar11;
  uint *puVar12;
  ulong local_a8;
  byte local_a0 [8];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  ulong local_88 [4];
  void *local_68 [5];
  uint local_40 [16];
  
  if ((param_6 & 1) != 0) {
    return 0;
  }
  local_90 = 1;
  local_a8 = param_2;
  local_98 = param_3;
  local_94 = param_4;
  uVar4 = FUN_00397440(&local_a8);
  if (uVar4 == 0) {
    local_40[4] = 0;
    uVar8 = 2;
    local_40[0] = 0;
    uVar5 = 0;
    local_40[8] = 0;
    local_40[0xc] = 0;
    local_40[5] = 0;
    local_40[1] = 0;
    local_40[9] = 0;
    local_40[0xd] = 0;
LAB_00307d9c:
    local_40[(ulong)uVar8 + 4] = 0;
    local_40[uVar8] = 0;
    local_40[(ulong)uVar8 + 8] = 0;
    local_40[(ulong)uVar8 + 0xc] = 0;
    if (uVar8 == 2) {
      local_40[7] = 0;
      local_40[3] = 0;
      local_40[0xb] = 0;
      local_40[0xf] = 0;
    }
  }
  else {
    uVar5 = 0;
    puVar10 = local_88;
    puVar12 = local_40 + 4;
    uVar1 = 0;
    do {
      uVar8 = uVar1;
      FUN_00392820(local_a8,uVar8,9,0,local_a0);
      *puVar12 = 0;
      puVar12[-4] = 0;
      *puVar10 = 0;
      if (uVar5 < local_a0[0]) {
        uVar5 = (uint)local_a0[0];
      }
      FUN_00397c40(local_68,local_a8,9,uVar8);
      uVar1 = uVar8 + 1;
      FUN_00397f00(local_68,&local_98,1,puVar12,0,puVar10,0);
      puVar12[4] = 0;
      puVar12[8] = 0;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    } while (uVar1 != uVar4);
    if (uVar1 < 4) {
      uVar4 = uVar8 + 2;
      local_40[(ulong)uVar1 + 4] = 0;
      local_40[uVar1] = 0;
      local_40[(ulong)uVar1 + 8] = 0;
      local_40[(ulong)uVar1 + 0xc] = 0;
      if (uVar4 != 4) {
        uVar8 = uVar8 + 3;
        local_40[(ulong)uVar4 + 4] = 0;
        local_40[uVar4] = 0;
        local_40[(ulong)uVar4 + 8] = 0;
        local_40[(ulong)uVar4 + 0xc] = 0;
        if (uVar8 != 4) goto LAB_00307d9c;
      }
    }
  }
  uVar11 = (undefined1)uVar5;
  bVar2 = ((uint)(local_a8 >> 0x17) & 0xf) == 0xc;
  if (bVar2 != 0) {
    if ((int)local_a8 < 0) {
      if (uVar5 < 0xc) {
        uVar5 = 0xc;
      }
    }
    else if (uVar5 < 10) {
      uVar5 = 10;
    }
    uVar11 = (undefined1)uVar5;
    iVar6 = 1 << (ulong)(uVar5 & 0x1f);
    local_40[1] = -iVar6 & (int)local_88[0] + -1 + iVar6;
    local_88[0] = (ulong)local_40[1];
  }
  lVar7 = FUN_003079c0(param_1,local_40,param_3,param_4,local_a8,param_5,(uint)param_6 | 1,param_7);
  if (lVar7 != 0) {
    cVar3 = FUN_00311480();
    uVar4 = (uint)bVar2 & (uint)((param_6 & 0xffffffff ^ 2) >> 1) & 1;
    if ((cVar3 == '\0') && (uVar4 == 0)) {
      iVar6 = FUN_00305620(param_1,lVar7,local_40,local_88,0,*(char *)(lVar7 + 0x30) != '\0',bVar2,0
                           ,uVar11);
      if (iVar6 == 0) goto LAB_00307e90;
    }
    else {
      iVar6 = FUN_00305620(param_1,lVar7,local_40,local_88,0,0,bVar2,0,uVar11);
      if (iVar6 == 0) {
        if (uVar4 == 0) {
          uVar4 = *(uint *)(lVar7 + 0x40);
          if (uVar4 == 0) goto LAB_00307e90;
        }
        else {
          uVar4 = 1;
        }
        uVar8 = 0;
        lVar9 = lVar7 + 0x130;
        do {
          uVar8 = uVar8 + 1;
          iVar6 = FUN_003a3900(lVar9,local_68);
          __s = local_68[0];
          if (iVar6 != 0) goto LAB_00307f50;
          __n = FUN_003a3780(lVar9);
          memset(__s,0,__n);
          FUN_003a5320(local_68);
          FUN_003a52c0(local_68);
          lVar9 = lVar9 + 0x38;
        } while (uVar8 < uVar4);
LAB_00307e90:
        *(undefined8 *)(lVar7 + 0x70) = param_7;
        return lVar7;
      }
    }
LAB_00307f50:
    *(undefined8 *)(lVar7 + 0x70) = 0;
    egl_color_buffer_release(lVar7);
  }
  return 0;
}

