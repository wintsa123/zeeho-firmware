// 功能：功能未能确认；可见对 open、close 的调用。
// rea decompile_all
// name: FUN_00102120
// address: 0x102120
// body: available
// range: 0x102120-0x1024a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102120(void)

{
  int __fd;
  int __fd_00;
  int param1;
  int local_4;
  
  if (DAT_0011717c < 1) {
    __fd = open("/sys/class/sunxi_dump/dump",2);
    if (__fd < 0) {
      printf("%s-%d","getChipSerail",0x8d);
      local_4 = -1;
    }
    else {
      __fd_00 = open("/sys/class/sunxi_dump/write",2);
      if (__fd_00 < 0) {
        close(__fd);
        printf("%s-%d","getChipSerail",0x94);
        local_4 = -1;
      }
      else {
        local_4 = FUN_00101ef8(__fd,__fd_00);
        if (local_4 < 0) {
          printf("%s-%d","getChipSerail",0x9a);
        }
        else {
          local_4 = FUN_00101d5c(__fd,"0x01c1B200",&DAT_00117180);
          if (local_4 < 0) {
            printf("GetChipId  %d",param1);
          }
          else {
            DAT_00117180 = DAT_00117180 & 0xf;
            local_4 = FUN_00101d5c(__fd,"0xF1C15004",&DAT_00117184);
            if (local_4 < 0) {
              printf("%s-%d","getChipSerail",0xa8);
            }
            else {
              local_4 = FUN_00101d5c(__fd,"0x03006200",&DAT_00117150);
              if (local_4 < 0) {
                printf("%s-%d","getChipSerail",0xb0);
              }
              else {
                local_4 = FUN_00101d5c(__fd,"0x03006204",&DAT_00117154);
                if (local_4 < 0) {
                  printf("%s-%d","getChipSerail",0xb6);
                }
                else {
                  local_4 = FUN_00101d5c(__fd,"0x03006208",&DAT_00117158);
                  if (local_4 < 0) {
                    printf("%s-%d","getChipSerail",0xbc);
                  }
                  else {
                    local_4 = FUN_00101d5c(__fd,"0x0300620C",&DAT_0011715c);
                    if (local_4 < 0) {
                      printf("%s-%d","getChipSerail",0xc2);
                    }
                    else {
                      local_4 = FUN_00101d5c(__fd,"0x03000024",&DAT_00117160);
                      if (local_4 < 0) {
                        printf("%s-%d","getChipSerail",200);
                      }
                      else {
                        local_4 = FUN_00102030(__fd,__fd_00);
                        if (-1 < local_4) {
                          close(__fd);
                          close(__fd_00);
                          DAT_0011717c = 1;
                          return 0;
                        }
                        printf("%s-%d","getChipSerail",0xd2);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        close(__fd);
        close(__fd_00);
      }
    }
  }
  else {
    local_4 = 1;
  }
  return local_4;
}

