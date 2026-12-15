// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_007e15d4
// address: 0x7e15d4
// body: available
// range: 0x7e15d4-0x7e1d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_007e15d4(long param_1,undefined4 param_2,long param_3,ulong param_4,long param_5,
                 long **param_6,ulong param_7,undefined8 param_8,long *param_9,ulong param_10,
                 long param_11,undefined8 param_12,ushort param_13)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long **pplVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  uint uVar13;
  undefined4 local_e4 [2];
  undefined4 local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  long **local_c0;
  ulong local_b8;
  long *local_b0;
  ulong local_a8;
  long local_a0;
  undefined8 local_98;
  long **local_90;
  ulong local_88;
  long *local_80;
  ulong local_78;
  long local_70;
  undefined8 local_68;
  
  uVar11 = param_7 & 0xffffffff;
  uVar13 = (uint)param_4 & 0xff;
  local_e4[0] = param_2;
  switch(param_2) {
  case 0x6f:
    if ((*(short *)(param_6 + 3) == 0xb) || (*(short *)(param_6 + 3) == 0x22)) {
      pplVar8 = param_6;
    }
    else {
      pplVar8 = (long **)0x0;
    }
    if (((((short)param_9[3] == 0xb) || ((short)param_9[3] == 0x22)) &&
        ((*(short *)(param_11 + 0x18) == 0xb || (*(short *)(param_11 + 0x18) == 0x22)))) &&
       (pplVar8 != (long **)0x0)) {
      plVar12 = pplVar8[10];
      uVar11 = FUN_00fcdc28();
      if (plVar12[4] == uVar11) {
        FUN_00fd3790(&local_88,plVar12 + 4);
      }
      else {
        FUN_00fce17c();
      }
      if (local_88 == uVar11) {
        iVar6 = FUN_00fd4d60(&local_88,param_9[10] + 0x20,*(long *)(param_11 + 0x50) + 0x20,0);
      }
      else {
        iVar6 = FUN_00fcfdd0(&local_88,param_9[10] + 0x20,*(long *)(param_11 + 0x50) + 0x20,0);
      }
      if (*(byte *)(*(long *)(param_1 + 0x10) + 0x31) <= (iVar6 != 1)) {
        lVar7 = FUN_007e3b60(param_1,&local_90,param_3,param_4,param_5,0);
        FUN_005deeac(&local_88);
        return lVar7;
      }
      FUN_005deeac(&local_88);
      goto LAB_007e1688;
    }
    break;
  case 0x74:
    local_80 = param_9;
    local_78 = param_10;
    local_70 = param_11;
    local_68 = param_12;
    local_90 = param_6;
    local_88 = param_7;
    lVar7 = FUN_007d7984(param_4,param_5,&local_90,3,param_1);
    if (lVar7 != 0) {
      return lVar7;
    }
    goto LAB_007e1688;
  case 0x75:
    if ((*(short *)(param_11 + 0x18) == 10) || (*(short *)(param_11 + 0x18) == 0x21)) {
      lVar7 = *(long *)(param_11 + 0x50);
      if (*(uint *)(lVar7 + 0x20) < 0x41) {
        uVar10 = *(ulong *)(lVar7 + 0x18);
      }
      else {
        uVar10 = **(ulong **)(lVar7 + 0x18);
      }
      cVar3 = (char)param_6[5][uVar11 * 2];
      local_88 = param_6[5][uVar11 * 2 + 1];
      local_90 = (long **)CONCAT71(local_90._1_7_,cVar3);
      if (cVar3 == '\0') {
        uVar11 = FUN_00b44b50(&local_90);
      }
      else {
        uVar11 = FUN_005c80c4(&local_90);
      }
      if ((uVar11 & 0xffffffff) <= uVar10) {
        lVar7 = FUN_007d7930(param_1,param_4,param_5);
        return lVar7;
      }
      goto LAB_007e1688;
    }
    break;
  case 0x77:
    local_80 = param_9;
    local_78 = param_10;
    local_70 = param_11;
    local_68 = param_12;
    local_90 = param_6;
    local_88 = param_7;
    lVar7 = FUN_007e207c(param_3,param_4,param_5,&local_90,3,param_1);
    if (lVar7 != 0) {
      return lVar7;
    }
    goto LAB_007e1688;
  case 0x78:
    if (((((param_4 & 0xff) != 0) && ((char)param_6[5][uVar11 * 2] != '\0')) &&
        (uVar5 = (uint)*(byte *)(param_9[5] + (param_10 & 0xffffffff) * 0x10), uVar5 != 0)) &&
       (uVar5 == uVar13)) {
      return (long)param_9;
    }
    break;
  case 0x7a:
  case 0x94:
  case 0x95:
    lVar7 = FUN_007d271c(param_1,param_6,param_7,param_9,param_10,param_11,param_12);
    if (lVar7 != 0) {
      return lVar7;
    }
    break;
  case 0x97:
    lVar7 = FUN_007e8a68(param_1,param_4,param_5,param_6,param_7,param_9,param_10,
                         *(undefined4 *)(param_11 + 0x4c),param_3);
    if (lVar7 != 0) {
      return lVar7;
    }
    local_80 = param_9;
    local_78 = param_10;
    local_70 = param_11;
    local_68 = param_12;
    local_90 = param_6;
    local_88 = param_7;
    lVar7 = FUN_007e0ba8(param_1,local_e4[0],param_3,param_4,param_5,&local_90,3,0);
    if (lVar7 != 0) {
      return lVar7;
    }
    goto LAB_007e1688;
  case 0xac:
    if (*(byte *)(param_6[5] + uVar11 * 2) == uVar13) {
      if ((param_4 & 0xff) != 0) {
        return (long)param_6;
      }
      if (param_6[5][uVar11 * 2 + 1] == param_5) {
        return (long)param_6;
      }
    }
  }
LAB_007e1688:
  local_d0 = FUN_007d7150(param_4,param_5);
  local_c8 = 1;
  local_b0 = param_9;
  local_a0 = param_11;
  local_98 = param_12;
  local_c0 = param_6;
  local_b8 = param_7;
  local_a8 = param_10;
  if ((char)param_4 == 'x') {
    local_90 = (long **)CONCAT44(local_90._4_4_,*(undefined4 *)(param_3 + 8));
    lVar7 = FUN_007d570c(param_1,local_e4,&local_90,param_3,&local_d0);
    FUN_007d2b1c(param_1,lVar7,&local_c0,3);
    if (lVar7 == 0) {
      _DAT_00000008 = param_1 + 0xb8;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x7e1c4c);
      (*pcVar4)();
    }
  }
  else {
    local_88 = 0x2000000000;
    local_90 = &local_80;
    FUN_007c2cd4(&local_90,(undefined2)local_e4[0],local_d0,&local_c0,3);
    local_d8 = 0;
    lVar7 = FUN_007c7420(param_1,&local_90,param_3);
    if (lVar7 != 0) {
      if ((param_13 & 1) != 0) {
        bVar1 = *(byte *)(lVar7 + 0x48);
        bVar2 = *(byte *)(lVar7 + 0x49);
        *(byte *)(lVar7 + 0x49) =
             bVar2 & 0xf0 |
             (byte)(param_13 >> 8) & 1 & bVar2 | (byte)((param_13 >> 9 & 1 & bVar2 >> 1 & 1) << 1) |
             (byte)((param_13 >> 10 & 1 & bVar2 >> 2 & 1) << 2) |
             (byte)((param_13 >> 0xb & 1 & bVar2 >> 3 & 1) << 3);
        *(byte *)(lVar7 + 0x48) =
             bVar1 & 1 | (byte)((param_13 >> 1 & 1 & bVar1 >> 1 & 1) << 1) |
             (byte)((param_13 >> 2 & 1 & bVar1 >> 2 & 1) << 2) |
             (byte)((param_13 >> 3 & 1 & bVar1 >> 3 & 1) << 3) |
             (byte)((param_13 >> 4 & 1 & bVar1 >> 4 & 1) << 4) |
             (byte)((param_13 >> 5 & 1 & bVar1 >> 5 & 1) << 5) |
             (byte)((param_13 >> 6 & 1 & bVar1 >> 6 & 1) << 6) |
             (byte)((param_13 >> 7 & 1 & (uint)(bVar1 >> 7)) << 7);
      }
      if (local_90 == &local_80) {
        return lVar7;
      }
      free(local_90);
      return lVar7;
    }
    local_dc = *(undefined4 *)(param_3 + 8);
    lVar7 = FUN_007d570c(param_1,local_e4,&local_dc,param_3,&local_d0);
    *(ushort *)(lVar7 + 0x48) = param_13;
    FUN_007d2b1c(param_1,lVar7,&local_c0,3);
    FUN_00fecf2c(param_1 + 0x138,lVar7,local_d8);
    if (local_90 != &local_80) {
      free(local_90);
    }
  }
  lVar9 = *(long *)(param_1 + 0xb8);
  *(long **)(lVar7 + 0x10) = (long *)(param_1 + 0xb8);
  *(long *)(lVar7 + 8) = lVar9;
  *(long *)(lVar9 + 8) = lVar7 + 8;
  *(long *)(param_1 + 0xb8) = lVar7 + 8;
  return lVar7;
}

