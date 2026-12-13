// 功能：功能未能确认；可见对 strcmp、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0042f7d8
// address: 0x42f7d8
// body: available
// range: 0x42f7d8-0x42fb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042f7d8(char *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  int local_48;
  undefined4 local_44;
  undefined8 local_40;
  void *local_38;
  char *local_30;
  long local_28;
  long local_20;
  undefined8 *local_18;
  int local_c;
  char *local_8;
  
  local_20 = FUN_00430988();
  local_28 = FUN_0042530c();
  for (local_18 = *(undefined8 **)(local_28 + 0x10); local_18 != (undefined8 *)0x0;
      local_18 = (undefined8 *)local_18[2]) {
    iVar1 = strcmp(param_1,(char *)*local_18);
    if (iVar1 == 0) {
      *param_2 = local_18[1];
      return 1;
    }
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    builtin_strncpy(*(char **)(local_20 + 0x550),"qSymbol:",9);
    lVar3 = *(long *)(local_20 + 0x550);
    sVar4 = strlen(param_1);
    FUN_00417a3c(param_1,lVar3 + 8,sVar4 & 0xffffffff);
    uVar5 = FUN_0042dc80(*(undefined8 *)(local_20 + 0x550));
    if ((uVar5 >> 0x1f & 1) == 0) {
      local_c = FUN_0042e230(*(undefined8 *)(local_20 + 0x550));
      if (local_c < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        do {
          if (**(char **)(local_20 + 0x550) == 'm') {
            FUN_0042f184(*(long *)(local_20 + 0x550) + 1,&local_40,&local_44);
            local_38 = (void *)FUN_0040c014(local_44);
            iVar1 = FUN_0043d2d4(local_40,local_38,local_44);
            if (iVar1 == 0) {
              FUN_00417a3c(local_38,*(undefined8 *)(local_20 + 0x550),local_44);
            }
            else {
              FUN_0042e574(*(undefined8 *)(local_20 + 0x550));
            }
            free(local_38);
            uVar5 = FUN_0042dc80(*(undefined8 *)(local_20 + 0x550));
            if ((uVar5 >> 0x1f & 1) != 0) {
              return 0xffffffff;
            }
          }
          else {
            if (**(char **)(local_20 + 0x550) != 'v') {
              iVar1 = FUN_0042cb58(*(undefined8 *)(local_20 + 0x550),"qSymbol:");
              if (iVar1 == 0) {
                FUN_0040d450("Malformed response to qSymbol, ignoring: %s\n",
                             *(undefined8 *)(local_20 + 0x550));
                return 0xffffffff;
              }
              local_30 = (char *)(*(long *)(local_20 + 0x550) + 8);
              for (local_8 = local_30; (*local_8 != '\0' && (*local_8 != ':'));
                  local_8 = local_8 + 1) {
              }
              if ((local_30 == local_8) || (*local_8 == '\0')) {
                return 0;
              }
              FUN_0042d318(param_2,local_30,(long)local_8 - (long)local_30 & 0xffffffff);
              local_18 = (undefined8 *)FUN_0042ffbc();
              uVar2 = FUN_0044d5e8(param_1);
              *local_18 = uVar2;
              local_18[1] = *param_2;
              local_18[2] = *(undefined8 *)(local_28 + 0x10);
              *(undefined8 **)(local_28 + 0x10) = local_18;
              return 1;
            }
            local_48 = -1;
            FUN_0043806c(*(undefined8 *)(local_20 + 0x550),local_c,&local_48);
            if (local_48 == -1) {
              FUN_0042dc80(*(undefined8 *)(local_20 + 0x550));
            }
            else {
              FUN_0042dc58(*(undefined8 *)(local_20 + 0x550),local_48);
            }
          }
          local_c = FUN_0042e230(*(undefined8 *)(local_20 + 0x550));
        } while (-1 < local_c);
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

