// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_001173fc
// address: 0x1173fc
// body: available
// range: 0x1173fc-0x11771f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001173fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,
                undefined4 *param_5)

{
  ushort uVar1;
  int *piVar2;
  ushort **ppuVar3;
  undefined8 local_38;
  byte local_30 [24];
  long local_18;
  ssize_t local_10;
  int local_4;
  
  local_4 = FUN_00113f14(param_1,param_2,param_3);
  if (-1 < local_4) {
    local_10 = read(local_4,local_30,0x14);
    if (local_10 < 0) {
      piVar2 = __errno_location();
      local_10 = (ssize_t)*piVar2;
      close(local_4);
      if (local_10 == 0x13) {
        local_4 = -4;
      }
      else {
        FUN_00124b84(param_1,1,"read_sysfs_attr","attribute %s read failed, errno=%zd",param_3,
                     local_10);
        local_4 = -1;
      }
    }
    else {
      close(local_4);
      if (local_10 == 0) {
        *param_5 = 0xffffffff;
        local_4 = 0;
      }
      else {
        ppuVar3 = __ctype_b_loc();
        if (((*ppuVar3)[local_30[0]] & 0x800) == 0) {
          FUN_00124b84(param_1,1,"read_sysfs_attr","attribute %s doesn\'t have numeric value?",
                       param_3);
          local_4 = -1;
        }
        else if (local_30[local_10 + -1] == 10) {
          local_30[local_10 + -1] = 0;
          piVar2 = __errno_location();
          *piVar2 = 0;
          local_18 = strtol((char *)local_30,(char **)&local_38,10);
          if (((local_18 < 0) || (param_4 < local_18)) ||
             (piVar2 = __errno_location(), *piVar2 != 0)) {
            FUN_00124b84(param_1,1,"read_sysfs_attr",
                         "attribute %s contains an invalid value: \'%s\'",param_3,local_30);
            local_4 = -2;
          }
          else {
            if (*local_38 != 0) {
              if (*local_38 == 0x2e) {
                ppuVar3 = __ctype_b_loc();
                uVar1 = (*ppuVar3)[local_38[1]];
                while ((uVar1 & 0x800) != 0) {
                  local_38 = local_38 + 1;
                  ppuVar3 = __ctype_b_loc();
                  uVar1 = (*ppuVar3)[*local_38];
                }
              }
              if (*local_38 != 0) {
                FUN_00124b84(param_1,1,"read_sysfs_attr",
                             "attribute %s contains an invalid value: \'%s\'",param_3,local_30);
                return -2;
              }
            }
            *param_5 = (int)local_18;
            local_4 = 0;
          }
        }
        else {
          FUN_00124b84(param_1,1,"read_sysfs_attr","attribute %s doesn\'t end with newline?",param_3
                      );
          local_4 = -1;
        }
      }
    }
  }
  return local_4;
}

