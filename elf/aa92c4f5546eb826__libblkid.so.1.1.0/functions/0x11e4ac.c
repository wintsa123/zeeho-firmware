// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_0011e4ac
// address: 0x11e4ac
// body: available
// range: 0x11e4ac-0x11e663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0011e4ac(long param_1,long param_2)

{
  uint uVar1;
  FILE *param0;
  uint uVar2;
  __pid_t param2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 ******local_10;
  undefined8 ******ppppppuStack_8;
  
  if ((*(uint *)(param_1 + 0x30) >> 4 & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 0x30) & 0x10;
    iVar6 = 0;
    iVar4 = 0;
    iVar5 = -1;
    local_10 = &local_10;
    ppppppuStack_8 = &local_10;
    while( true ) {
      uVar2 = FUN_0011df3c(param_1,param_2);
      if (uVar2 != 0) break;
      iVar3 = FUN_0010fa5c(param_1);
      if ((iVar3 != 0) && (iVar4 == 0)) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      if (-1 < *(int *)(param_2 + 0x14)) {
        if ((*(uint *)((&PTR_PTR_00150830)[*(int *)(param_2 + 0x14)] + 8) & 0xc) != 0)
        goto LAB_0011e50c;
        if ((*(uint *)((&PTR_PTR_00150830)[*(int *)(param_2 + 0x14)] + 0xc) & 2) == 0) {
          iVar6 = iVar6 + 1;
        }
      }
      if (iVar4 == 1) {
        FUN_0010f100(param_1,param_2,&local_10);
        iVar5 = *(int *)(param_2 + 0x14);
      }
    }
    if (-1 < (int)uVar2) {
LAB_0011e50c:
      param0 = _stderr;
      if (iVar6 == 0 || iVar4 < 2) {
        if (iVar4 == 0) {
          uVar2 = 1;
        }
        else {
          if (iVar5 != -1) {
            FUN_0010f040(param_1,param_2);
            FUN_0010f1d4(param_1,&local_10);
            *(int *)(param_2 + 0x14) = iVar5;
          }
          uVar2 = uVar1;
          if (-1 < *(int *)(param_2 + 0x14)) {
            if ((*(uint *)((&PTR_PTR_00150830)[*(int *)(param_2 + 0x14)] + 8) >> 2 & 1) == 0) {
              uVar2 = 0;
            }
            else {
              *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 2;
            }
          }
        }
      }
      else {
        if ((DAT_00150b0c >> 8 & 1) != 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
          FUN_0011dea0("ERROR: superblocks chain: ambivalent result detected (%d filesystems)!",
                       iVar4);
        }
        uVar2 = 0xfffffffe;
      }
    }
    FUN_0010f278(&local_10);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

