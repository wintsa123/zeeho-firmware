// 功能：功能未能确认；可见对 isxdigit 的调用。
// rea decompile_all
// name: FUN_00443830
// address: 0x443830
// body: available
// range: 0x443830-0x443ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00443830(long param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  byte *local_60;
  undefined1 local_48 [8];
  byte *local_40;
  byte *local_38;
  uint local_2c;
  byte *local_28;
  byte *local_20;
  byte *local_18;
  byte *local_10;
  byte *local_8;
  
  local_60 = param_2;
  if (*param_2 == 0x53) {
    DAT_004d10ac = 1;
    local_60 = param_2 + 1;
  }
  local_40 = local_60;
  do {
    if (*local_40 == 0) {
      return;
    }
    local_10 = local_40;
    local_8 = (byte *)0x0;
    bVar2 = *local_40;
    if (bVar2 == 0x4d) {
      local_28 = (byte *)FUN_0044d434();
      *local_28 = *local_40;
      pbVar1 = local_40 + 1;
      local_2c = (uint)(*pbVar1 == 0x2d);
      if (*pbVar1 == 0x2d) {
        pbVar1 = local_40 + 2;
      }
      local_40 = pbVar1;
      local_8 = local_28;
      lVar6 = FUN_00417714(local_40,local_48);
      local_40 = (byte *)(lVar6 + 1);
      lVar6 = FUN_00417714(local_40,local_28 + 8);
      local_40 = (byte *)(lVar6 + 1);
      local_40 = (byte *)FUN_00417714(local_40,local_28 + 0x10);
      iVar3 = local_48._0_4_;
      if (local_2c != 0) {
        iVar3 = -iVar3;
      }
      *(int *)(local_28 + 0x18) = iVar3;
      if (0 < DAT_004ce358) {
        uVar5 = FUN_00416edc(*(undefined8 *)(local_28 + 0x10));
        uVar4 = FUN_0044d914(*(undefined8 *)(local_28 + 8));
        FUN_0040b5b8("Want to collect %s bytes at 0x%s (basereg %d)",uVar5,uVar4,
                     *(undefined4 *)(local_28 + 0x18));
        FUN_0040b5b8(&DAT_0048a5f8);
      }
    }
    else if (bVar2 < 0x4e) {
      if (bVar2 != 0x2d) {
        if (bVar2 == 0x4c) {
          local_38 = (byte *)FUN_0044d464();
          *local_38 = *local_40;
          local_8 = local_38;
          if (0 < DAT_004ce358) {
            FUN_0040b5b8("Want to collect static trace data");
            FUN_0040b5b8(&DAT_0048a5f8);
          }
          local_40 = local_40 + 1;
        }
        else {
LAB_00443b9c:
          if (0 < DAT_004ce358) {
            FUN_0040b5b8("unknown trace action \'%c\', ignoring...",*local_40);
            FUN_0040b5b8(&DAT_0048a5f8);
          }
        }
      }
    }
    else if (bVar2 == 0x53) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Unexpected step action, ignoring");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      local_40 = local_40 + 1;
    }
    else if (bVar2 == 0x58) {
      local_18 = (byte *)FUN_0044d47c();
      *local_18 = *local_40;
      local_8 = local_18;
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Want to evaluate expression");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      uVar5 = FUN_00405a20(&local_40);
      *(undefined8 *)(local_18 + 8) = uVar5;
    }
    else {
      if (bVar2 != 0x52) goto LAB_00443b9c;
      local_20 = (byte *)FUN_0044d44c();
      *local_20 = *local_40;
      local_8 = local_20;
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Want to collect registers");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      do {
        local_40 = local_40 + 1;
        iVar3 = isxdigit((uint)*local_40);
      } while (iVar3 != 0);
    }
    if (local_8 == (byte *)0x0) {
      return;
    }
    if (DAT_004d10ac == 0) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      uVar5 = FUN_0044d494(*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x38) = uVar5;
      uVar5 = FUN_0044d4c4(*(undefined8 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x60) = uVar5;
      *(byte **)(*(long *)(param_1 + 0x38) + (ulong)(*(int *)(param_1 + 0x30) - 1) * 8) = local_8;
      lVar6 = *(long *)(param_1 + 0x60);
      iVar3 = *(int *)(param_1 + 0x30);
      uVar5 = FUN_0040c7a0(local_10,(long)local_40 - (long)local_10);
      *(undefined8 *)(lVar6 + (ulong)(iVar3 - 1) * 8) = uVar5;
    }
    else {
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
      uVar5 = FUN_0044d494(*(undefined8 *)(param_1 + 0xb8),(long)*(int *)(param_1 + 0xb0));
      *(undefined8 *)(param_1 + 0xb8) = uVar5;
      uVar5 = FUN_0044d4c4(*(undefined8 *)(param_1 + 0xc0),(long)*(int *)(param_1 + 0xb0));
      *(undefined8 *)(param_1 + 0xc0) = uVar5;
      *(byte **)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xb0) * 8 + -8) = local_8;
      lVar6 = *(long *)(param_1 + 0xc0);
      iVar3 = *(int *)(param_1 + 0xb0);
      uVar5 = FUN_0040c7a0(local_10,(long)local_40 - (long)local_10);
      *(undefined8 *)(lVar6 + (long)iVar3 * 8 + -8) = uVar5;
    }
  } while( true );
}

