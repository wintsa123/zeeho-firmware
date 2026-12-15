// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x909 处的操作。
// rea decompile_all
// name: FUN_00454b04
// address: 0x454b04
// body: available
// range: 0x454b04-0x45524b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00454b04(undefined8 *param_1,int param_2)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint auStack_88 [17];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined8 *local_10;
  int local_8;
  int local_4;
  
  if (param_2 == 0xdb) {
    local_4 = FUN_004500e8(*param_1);
    local_4 = local_4 + -2;
    while( true ) {
      if (local_4 < 1) {
        return (ulong)(local_4 == 0);
      }
      local_38 = FUN_0044fdbc(*param_1);
      local_2c = local_38 & 0xff;
      local_30 = (int)local_2c >> 4;
      local_34 = (uint)(local_30 != 0);
      local_38 = local_38 & 0xf;
      if ((local_30 != 0) && (local_30 != 1)) break;
      if (3 < local_38) {
        uVar9 = FUN_0044e47c("bad DQT table");
        return uVar9;
      }
      for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
        if (local_34 == 0) {
          uVar5 = FUN_0044fdbc(*param_1);
          uVar5 = uVar5 & 0xff;
        }
        else {
          uVar5 = FUN_004500e8(*param_1);
        }
        *(ushort *)
         ((long)param_1 +
         ((long)(int)local_38 * 0x40 + (long)(int)(uint)(byte)(&DAT_00487ed0)[local_8] + 0x1a40) * 2
         + 8) = uVar5;
      }
      if (local_34 == 0) {
        iVar7 = 0x41;
      }
      else {
        iVar7 = 0x81;
      }
      local_4 = local_4 - iVar7;
    }
    uVar9 = FUN_0044e47c("bad DQT type");
    return uVar9;
  }
  if (param_2 < 0xdc) {
    if (param_2 == 0xc4) {
      local_4 = FUN_004500e8(*param_1);
      local_4 = local_4 + -2;
      while( true ) {
        if (local_4 < 1) {
          return (ulong)(local_4 == 0);
        }
        local_18 = 0;
        local_44 = FUN_0044fdbc(*param_1);
        local_3c = local_44 & 0xff;
        local_40 = (int)local_3c >> 4;
        local_44 = local_44 & 0xf;
        if ((1 < local_40) || (3 < local_44)) break;
        for (local_14 = 0; local_14 < 0x10; local_14 = local_14 + 1) {
          uVar8 = FUN_0044fdbc(*param_1);
          auStack_88[local_14] = uVar8 & 0xff;
          local_18 = local_18 + auStack_88[local_14];
        }
        if (0x100 < local_18) {
          uVar9 = FUN_0044e47c("bad DHT header");
          return uVar9;
        }
        local_4 = local_4 + -0x11;
        if (local_40 == 0) {
          iVar7 = FUN_00451710(param_1 + (long)(int)local_44 * 0xd2 + 1,auStack_88);
          if (iVar7 == 0) {
            return 0;
          }
          lVar2 = (long)(int)local_44 * 0xd2 + 0x81;
        }
        else {
          iVar7 = FUN_00451710(param_1 + (long)(int)local_44 * 0xd2 + 0x349,auStack_88);
          if (iVar7 == 0) {
            return 0;
          }
          lVar2 = (long)(int)local_44 * 0xd2 + 0x3c9;
        }
        local_10 = param_1 + lVar2;
        for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
          puVar1 = (undefined1 *)((long)local_10 + (long)local_14);
          uVar3 = FUN_0044fdbc(*param_1);
          *puVar1 = uVar3;
        }
        if (local_40 != 0) {
          FUN_004519f8(param_1 + (long)(int)local_44 * 0x80 + 0x6d1,
                       param_1 + (long)(int)local_44 * 0xd2 + 0x349);
        }
        local_4 = local_4 - local_18;
      }
      uVar9 = FUN_0044e47c("bad DHT header");
      return uVar9;
    }
  }
  else {
    if (param_2 == 0xdd) {
      iVar7 = FUN_004500e8(*param_1);
      if (iVar7 == 4) {
        uVar6 = FUN_004500e8(*param_1);
        *(undefined4 *)(param_1 + 0x90d) = uVar6;
        return 1;
      }
      uVar9 = FUN_0044e47c("bad DRI len");
      return uVar9;
    }
    if (param_2 == 0xff) {
      uVar9 = FUN_0044e47c("expected marker");
      return uVar9;
    }
  }
  if (((param_2 < 0xe0) || (0xef < param_2)) && (param_2 != 0xfe)) {
    uVar9 = FUN_0044e47c("unknown marker");
  }
  else {
    local_4 = FUN_004500e8(*param_1);
    if (local_4 < 2) {
      if (param_2 == 0xfe) {
        uVar9 = FUN_0044e47c("bad COM len");
      }
      else {
        uVar9 = FUN_0044e47c("bad APP len");
      }
    }
    else {
      local_4 = local_4 + -2;
      if ((param_2 == 0xe0) && (4 < local_4)) {
        local_1c = 1;
        for (local_20 = 0; local_20 < 5; local_20 = local_20 + 1) {
          cVar4 = FUN_0044fdbc(*param_1);
          if (cVar4 != (&DAT_00487f60)[local_20]) {
            local_1c = 0;
          }
        }
        local_4 = local_4 + -5;
        if (local_1c != 0) {
          *(undefined4 *)(param_1 + 0x909) = 1;
        }
      }
      else if ((param_2 == 0xee) && (0xb < local_4)) {
        local_24 = 1;
        for (local_28 = 0; local_28 < 6; local_28 = local_28 + 1) {
          cVar4 = FUN_0044fdbc(*param_1);
          if (cVar4 != "Adobe"[local_28]) {
            local_24 = 0;
          }
        }
        local_4 = local_4 + -6;
        if (local_24 != 0) {
          FUN_0044fdbc(*param_1);
          FUN_004500e8(*param_1);
          FUN_004500e8(*param_1);
          uVar8 = FUN_0044fdbc(*param_1);
          *(uint *)((long)param_1 + 0x484c) = uVar8 & 0xff;
          local_4 = local_4 + -6;
        }
      }
      FUN_0044fec4(*param_1,local_4);
      uVar9 = 1;
    }
  }
  return uVar9;
}

