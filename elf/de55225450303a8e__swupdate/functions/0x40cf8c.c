// 功能：功能未能确认；可见对 lseek64、fputs 的调用。
// rea decompile_all
// name: FUN_0040cf8c
// address: 0x40cf8c
// body: available
// range: 0x40cf8c-0x40d26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040cf8c(int param_1,int param_2,__off64_t param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 local_34;
  ushort local_30 [2];
  uint local_2c;
  uint local_28;
  uint local_20;
  short local_1c;
  ushort local_18;
  ushort local_16;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_34 = 0;
  DAT_0043bac8 = malloc(0x100000);
  if (DAT_0043bac8 == (void *)0x0) {
    pcVar2 = "Cannot malloc copy buf\n";
  }
  else {
    lseek64(param_1,param_3,0);
    iVar1 = FUN_0040cc40(param_1,&local_20,0x1c);
    if (iVar1 == 0x1c) {
      if (local_20 != 0xed26ff3a) {
        pcVar2 = "Bad magic, read value 0x%x, target value 0x%x\n";
        uVar3 = local_20;
LAB_0040d050:
        fprintf(stderr,pcVar2,(ulong)uVar3);
        return 0xffffffff;
      }
      if (local_1c == 1) {
        if (0x1c < local_18) {
          lseek64(param_1,(ulong)local_18 - 0x1c,1);
        }
        DAT_0043bad0 = malloc((ulong)local_14);
        if (DAT_0043bad0 != (void *)0x0) {
          uVar3 = 0;
          for (uVar4 = 0; (uint)uVar4 < local_c; uVar4 = (ulong)((uint)uVar4 + 1)) {
            iVar1 = FUN_0040cc40(param_1,local_30,0xc);
            if (iVar1 != 0xc) {
              pcVar2 = "Error reading chunk header\n";
              goto LAB_0040cfd8;
            }
            if (0xc < local_16) {
              lseek64(param_1,(ulong)local_16 - 0xc,1);
            }
            switch((uint)local_30[0]) {
            case 0xcac1:
              if (local_28 != (uint)local_16 + local_2c * local_14) {
                pcVar2 = "Bogus chunk size for chunk %d, type Raw\n";
LAB_0040d158:
                fprintf(stderr,pcVar2,uVar4);
                return 0xffffffff;
              }
              iVar1 = FUN_0040cd34(param_1,param_2,local_2c,local_14,&local_34);
              goto LAB_0040d178;
            case 0xcac2:
              if (local_28 != local_16 + 4) {
                pcVar2 = "Bogus chunk size for chunk %d, type Fill\n";
                goto LAB_0040d158;
              }
              iVar1 = FUN_0040ce18(param_1,param_2,local_2c,local_14,&local_34);
LAB_0040d178:
              uVar3 = uVar3 + iVar1;
              break;
            case 0xcac3:
              if (local_28 != local_16) {
                pcVar2 = "Bogus chunk size for chunk %d, type Dont Care\n";
                goto LAB_0040d158;
              }
              uVar3 = uVar3 + local_2c;
              lseek64(param_2,(ulong)local_2c * (ulong)local_14,1);
              break;
            case 0xcac4:
              FUN_0040cf14(param_1,local_34);
              break;
            default:
              fprintf(stderr,"Unknown chunk type 0x%4.4x\n",(uint)local_30[0]);
            }
          }
          if (local_10 == uVar3) {
            return 0;
          }
          pcVar2 = "Wrote %d blocks, expected to write %d blocks\n";
          goto LAB_0040d050;
        }
        pcVar2 = "Cannot malloc zero buf\n";
      }
      else {
        pcVar2 = "Unknown major version number\n";
      }
    }
    else {
      pcVar2 = "Error reading sparse file header\n";
    }
  }
LAB_0040cfd8:
  fputs(pcVar2,stderr);
  return 0xffffffff;
}

