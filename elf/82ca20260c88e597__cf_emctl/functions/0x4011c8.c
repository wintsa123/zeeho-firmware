// 功能：功能未能确认；可见比较两个字符串、向文件流写入数据的操作。
// rea decompile_all
// name: FUN_004011c8
// address: 0x4011c8
// body: available
// range: 0x4011c8-0x4014c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5a2323b036ea235a918d1b09b08747d7498c4d5071abb3ae9f50cfbe671d2299
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004011c8(int param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 < 2) {
    FUN_00400e7c();
    uVar2 = 1;
  }
  else {
    iVar1 = strcmp(*(char **)(param_2 + 8),"start");
    if (iVar1 == 0) {
      if (param_1 < 3) {
        fwrite("Error: Missing service name\n",1,0x1c,stderr);
        FUN_00400e7c();
        return 1;
      }
      FUN_00400ef0(*(undefined8 *)(param_2 + 0x10),"start");
    }
    else {
      iVar1 = strcmp(*(char **)(param_2 + 8),"stop");
      if (iVar1 == 0) {
        if (param_1 < 3) {
          fwrite("Error: Missing service name\n",1,0x1c,stderr);
          FUN_00400e7c();
          return 1;
        }
        FUN_00400ef0(*(undefined8 *)(param_2 + 0x10),&LAB_004017f0);
      }
      else {
        iVar1 = strcmp(*(char **)(param_2 + 8),"restart");
        if (iVar1 == 0) {
          if (param_1 < 3) {
            fwrite("Error: Missing service name\n",1,0x1c,stderr);
            FUN_00400e7c();
            return 1;
          }
          FUN_00400ef0(*(undefined8 *)(param_2 + 0x10),"restart");
        }
        else {
          iVar1 = strcmp(*(char **)(param_2 + 8),"status");
          if (iVar1 == 0) {
            if (param_1 < 3) {
              fwrite("Error: Missing service name\n",1,0x1c,stderr);
              FUN_00400e7c();
              return 1;
            }
            FUN_00400ef0(*(undefined8 *)(param_2 + 0x10),"status");
          }
          else {
            iVar1 = strcmp(*(char **)(param_2 + 8),"list");
            if (iVar1 == 0) {
              FUN_00400ef0(0,&DAT_00401808);
            }
            else {
              iVar1 = strcmp(*(char **)(param_2 + 8),"help");
              if (iVar1 != 0) {
                iVar1 = fprintf(stderr,"Error: Unknown command \'%s\'\n",*(char **)(param_2 + 8));
                FUN_00400e7c(iVar1);
                return 1;
              }
              FUN_00400e7c();
            }
          }
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

