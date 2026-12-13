// 功能：功能未能确认；根据 param_6 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008438c10
// address: 0xffffff8008438c10
// body: available
// range: 0xffffff8008438c10-0xffffff8008438d7b inclusive
// range: 0xffffff8008438d80-0xffffff8008438e63 inclusive
// range: 0xffffff8008438e68-0xffffff8008438e83 inclusive
// range: 0xffffff8008438e88-0xffffff8008438eab inclusive
// range: 0xffffff8008438eb0-0xffffff8008438edb inclusive
// range: 0xffffff8008438ee0-0xffffff8008438f0b inclusive
// range: 0xffffff8008438f10-0xffffff8008438f2b inclusive
// range: 0xffffff8008438f30-0xffffff8008438f53 inclusive
// range: 0xffffff8008438f58-0xffffff800843901b inclusive
// range: 0xffffff8008439020-0xffffff800843913f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff8008438c10
              (long param_1,ushort param_2,ushort param_3,char param_4,byte param_5,
              undefined4 param_6,byte *param_7)

{
  ushort uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ushort local_70 [4];
  byte *local_68;
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  undefined2 *local_58;
  undefined2 local_50;
  byte local_28 [40];
  
  FUN_ffffff8008014090();
  local_60 = param_2;
  local_28[0] = param_5;
  iVar5 = (param_4 == '\x01') + 1;
  local_70[1] = param_3;
  local_70[2] = 1;
  local_5e = param_3 | 1;
  local_5c = 0;
  local_68 = local_28;
  local_58 = &local_50;
  local_70[0] = param_2;
  switch(param_6) {
  case 0:
    local_70[1] = param_4 == '\x01' | param_3;
    local_70[2] = 0;
    iVar5 = FUN_ffffff8008438a78(param_1,local_70,1);
    goto joined_r0xffffff8008438d2c;
  case 1:
    if (param_4 == '\x01') {
      local_70[1] = param_3 | 1;
      iVar5 = 1;
    }
    break;
  case 2:
    if (param_4 == '\x01') {
      local_5c = 1;
    }
    else {
      local_70[2] = 2;
      local_28[1] = *param_7;
    }
    break;
  case 3:
    if (param_4 == '\x01') {
      local_5c = 2;
    }
    else {
      local_28[1] = (byte)*(undefined2 *)param_7;
      local_70[2] = 3;
      local_28[2] = (char)((ushort)*(undefined2 *)param_7 >> 8);
    }
    break;
  case 4:
    iVar5 = 2;
    local_28[1] = (byte)*(undefined2 *)param_7;
    param_4 = '\x01';
    local_70[2] = 3;
    local_5c = 2;
    local_28[2] = (char)((ushort)*(undefined2 *)param_7 >> 8);
    break;
  case 5:
    if (param_4 == '\x01') {
      local_5c = 1;
      local_5e = param_3 | 0x401;
    }
    else {
      bVar4 = *param_7;
      uVar8 = (uint)bVar4;
      local_70[2] = (ushort)(uVar8 + 2);
      if (0x22 < uVar8 + 2) {
        FUN_ffffff8008371618(param_1 + 0x70,s_Invalid_block_write_size__d_ffffff80087d1968,uVar8);
        return -0x16;
      }
      lVar11 = 0;
      while( true ) {
        lVar12 = lVar11 + 1;
        local_28[lVar11 + 1] = bVar4;
        if (lVar12 == (ulong)uVar8 + 1) break;
        bVar4 = param_7[lVar12];
        lVar11 = lVar12;
      }
    }
    break;
  default:
    FUN_ffffff8008371618(param_1 + 0x70,s_Unsupported_transaction__d_ffffff80087d19a8,param_6);
    return -0x5f;
  case 7:
    bVar4 = *param_7;
    if (0x20 < bVar4) {
      FUN_ffffff8008371618(param_1 + 0x70,s_Invalid_block_write_size__d_ffffff80087d1968);
      return -0x16;
    }
    uVar10 = (ulong)bVar4;
    local_70[2] = bVar4 + 2;
    lVar11 = 0;
    while( true ) {
      lVar12 = lVar11 + 1;
      local_28[lVar11 + 1] = bVar4;
      if (uVar10 + 1 == lVar12) break;
      bVar4 = param_7[lVar12];
      lVar11 = lVar12;
    }
    iVar5 = 2;
    local_5e = param_3 | 0x401;
    param_4 = '\x01';
    local_5c = 1;
    break;
  case 8:
    bVar4 = *param_7;
    if (0x20 < bVar4) {
      if (param_4 == '\x01') {
        pcVar7 = s_no_bulk_read_ffffff800879e2b0 + 8;
      }
      else {
        pcVar7 = s_write_ffffff8008795ab8;
      }
      FUN_ffffff8008371618(param_1 + 0x70,s_Invalid_block__s_size__d_ffffff80087d1988,pcVar7);
      return -0x16;
    }
    if (param_4 == '\x01') {
      local_5c = (ushort)bVar4;
    }
    else {
      local_70[2] = bVar4 + 1;
      if (bVar4 != 0) {
        pbVar9 = local_28;
        iVar5 = 1;
        pbVar6 = param_7;
        do {
          pbVar9 = pbVar9 + 1;
          pbVar6 = pbVar6 + 1;
          iVar5 = iVar5 + 1;
          *pbVar9 = *pbVar6;
        } while (iVar5 <= (int)(uint)bVar4);
      }
    }
    goto LAB_ffffff8008438d20;
  }
  uVar1 = local_70[2];
  if ((param_3 >> 2 & 1) == 0) {
LAB_ffffff8008438d20:
    iVar5 = FUN_ffffff8008438a78(param_1,local_70);
joined_r0xffffff8008438d2c:
    if (iVar5 < 0) {
      return iVar5;
    }
    goto LAB_ffffff8008438d30;
  }
  if ((local_70[1] & 1) == 0) {
    if (iVar5 != 1) {
      uVar3 = FUN_ffffff8008435208(0,local_70);
      goto LAB_ffffff8008438de4;
    }
    bVar4 = FUN_ffffff8008435208(0,local_70);
    local_70[2] = uVar1 + 1;
    local_28[uVar1] = bVar4;
    iVar5 = FUN_ffffff8008438a78(param_1,local_70,1);
    if (iVar5 < 0) {
      return iVar5;
    }
    uVar3 = 0;
    lVar11 = 0;
  }
  else {
    uVar3 = 0;
LAB_ffffff8008438de4:
    lVar11 = (long)(iVar5 + -1);
    if ((local_70[lVar11 * 8 + 1] & 1) != 0) {
      local_70[lVar11 * 8 + 2] = local_70[lVar11 * 8 + 2] + 1;
    }
    iVar5 = FUN_ffffff8008438a78(param_1,local_70);
    if (iVar5 < 0) {
      return iVar5;
    }
  }
  if ((local_70[lVar11 * 8 + 1] & 1) != 0) {
    uVar1 = local_70[lVar11 * 8 + 2];
    lVar12 = *(long *)(local_70 + lVar11 * 8 + 4);
    local_70[lVar11 * 8 + 2] = uVar1 - 1;
    cVar2 = FUN_ffffff8008435208(uVar3,local_70 + lVar11 * 8);
    if (*(char *)(lVar12 + (ulong)(ushort)(uVar1 - 1)) != cVar2) {
      return -0x4a;
    }
  }
LAB_ffffff8008438d30:
  if (param_4 != '\x01') {
    return 0;
  }
  switch(param_6) {
  case 1:
    *param_7 = local_28[0];
    break;
  case 2:
    *param_7 = (byte)local_50;
    break;
  case 3:
  case 4:
    *(undefined2 *)param_7 = local_50;
    break;
  case 5:
  case 7:
    lVar11 = 0;
    uVar10 = (ulong)(byte)local_50;
    while( true ) {
      param_7[lVar11] = (byte)local_50;
      lVar11 = lVar11 + 1;
      if (uVar10 + 1 == lVar11) break;
      local_50._0_1_ = *(byte *)((long)&local_50 + lVar11);
    }
    return 0;
  default:
    return 0;
  case 8:
    lVar11 = 0;
    if (*param_7 == 0) {
      return 0;
    }
    do {
      iVar5 = (int)lVar11;
      param_7[lVar11 + 1] = *(byte *)((long)&local_50 + lVar11);
      lVar11 = lVar11 + 1;
    } while (iVar5 + 1 < (int)(uint)*param_7);
    return 0;
  }
  return 0;
}

