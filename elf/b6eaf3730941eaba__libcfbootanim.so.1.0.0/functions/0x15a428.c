// 功能：功能未能确认；检查 local_4 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0015a428
// address: 0x15a428
// body: available
// range: 0x15a428-0x15a99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0015a428(undefined8 param_1,int param_2,int param_3,undefined4 *param_4,long param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  char acStack_70 [32];
  char *local_50;
  uint local_44;
  char *local_40;
  int local_34;
  uint local_30;
  int local_2c;
  byte local_25;
  int local_24;
  int local_20;
  int local_1c;
  long local_18;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_4 = 0;
  local_8 = 0;
  do {
    if (local_8 == 10) {
      FUN_00148530("bad format");
      return 0;
    }
    local_40 = acStack_70 + (long)local_8 * 3;
    local_8 = local_8 + 1;
    local_44 = FUN_00149efc(param_1);
    local_44 = local_44 & 0xff;
    cVar1 = FUN_00149efc(param_1);
    *local_40 = cVar1;
    cVar1 = FUN_00149efc(param_1);
    local_40[1] = cVar1;
    cVar1 = FUN_00149efc(param_1);
    local_40[2] = cVar1;
    local_4 = local_4 | (byte)local_40[2];
    iVar2 = FUN_00149f7c(param_1);
    if (iVar2 != 0) {
      FUN_00148530("bad file");
      return 0;
    }
    if (*local_40 != '\b') {
      FUN_00148530("bad format");
      return 0;
    }
  } while (local_44 != 0);
  if ((local_4 & 0x10) == 0) {
    uVar3 = 3;
  }
  else {
    uVar3 = 4;
  }
  *param_4 = uVar3;
  local_c = 0;
  do {
    if (param_3 <= local_c) {
      return param_5;
    }
    for (local_10 = 0; local_10 < local_8; local_10 = local_10 + 1) {
      local_50 = acStack_70 + (long)local_10 * 3;
      local_18 = param_5 + local_c * param_2 * 4;
      cVar1 = acStack_70[(long)local_10 * 3 + 1];
      if (cVar1 == '\x01') {
        for (local_20 = param_2; 0 < local_20; local_20 = local_20 - (uint)local_25) {
          local_25 = FUN_00149efc(param_1);
          iVar2 = FUN_00149f7c(param_1);
          if (iVar2 != 0) {
            FUN_00148530("bad file");
            return 0;
          }
          if (local_20 < (int)(uint)local_25) {
            local_25 = (byte)local_20;
          }
          lVar4 = FUN_0015a2e8(param_1,local_50[2],auStack_78);
          if (lVar4 == 0) {
            return 0;
          }
          for (local_24 = 0; local_24 < (int)(uint)local_25; local_24 = local_24 + 1) {
            FUN_0015a3a4(local_50[2],local_18,auStack_78);
            local_18 = local_18 + 4;
          }
        }
      }
      else if (cVar1 == '\x02') {
        for (local_2c = param_2; 0 < local_2c; local_2c = local_2c - local_30) {
          local_30 = FUN_00149efc(param_1);
          local_30 = local_30 & 0xff;
          iVar2 = FUN_00149f7c(param_1);
          if (iVar2 != 0) {
            FUN_00148530("bad file");
            return 0;
          }
          if ((int)local_30 < 0x80) {
            local_30 = local_30 + 1;
            if (local_2c < (int)local_30) {
              FUN_00148530("bad file");
              return 0;
            }
            for (local_34 = 0; local_34 < (int)local_30; local_34 = local_34 + 1) {
              lVar4 = FUN_0015a2e8(param_1,local_50[2],local_18);
              if (lVar4 == 0) {
                return 0;
              }
              local_18 = local_18 + 4;
            }
          }
          else {
            if (local_30 == 0x80) {
              local_30 = FUN_0014a228(param_1);
            }
            else {
              local_30 = local_30 - 0x7f;
            }
            if (local_2c < (int)local_30) {
              FUN_00148530("bad file");
              return 0;
            }
            lVar4 = FUN_0015a2e8(param_1,local_50[2],auStack_80);
            if (lVar4 == 0) {
              return 0;
            }
            for (local_34 = 0; local_34 < (int)local_30; local_34 = local_34 + 1) {
              FUN_0015a3a4(local_50[2],local_18,auStack_80);
              local_18 = local_18 + 4;
            }
          }
        }
      }
      else {
        if (cVar1 != '\0') {
          FUN_00148530("bad format");
          return 0;
        }
        for (local_1c = 0; local_1c < param_2; local_1c = local_1c + 1) {
          lVar4 = FUN_0015a2e8(param_1,local_50[2],local_18);
          if (lVar4 == 0) {
            return 0;
          }
          local_18 = local_18 + 4;
        }
      }
    }
    local_c = local_c + 1;
  } while( true );
}

