// 功能：功能未能确认；可见对 write 的调用。
// rea decompile_all
// name: tplg_write_data
// address: 0x1a92e0
// body: available
// range: 0x1a92e0-0x1a971b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong tplg_write_data(long param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  
  uVar1 = FUN_001a8dcc(param_1,8,0,*(undefined4 *)(param_1 + 0x18),0,
                       (ulong)*(uint *)(param_1 + 0x94) + 0x70,1);
  if ((int)uVar1 < 0) {
    uVar5 = (ulong)uVar1;
    pcVar4 = "error: failed to write manifest block %d\n";
    uVar3 = 0xf3;
  }
  else {
    FUN_001a8d0c(param_1,"manifest : write %d bytes\n",0x70);
    uVar2 = write(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x28),0x70);
    uVar5 = uVar2 & 0xffffffff;
    if ((int)uVar2 < 0) {
      pcVar4 = "error: failed to write manifest %d\n";
      uVar3 = 0xfa;
    }
    else {
      FUN_001a8d0c(param_1,"manifest : write %d priv bytes\n",*(undefined4 *)(param_1 + 0x94));
      uVar2 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 0x98),
                    (ulong)*(uint *)(param_1 + 0x94));
      uVar5 = uVar2 & 0xffffffff;
      if (-1 < (int)uVar2) {
        uVar1 = FUN_001a9190(param_1,param_1 + 400,1);
        uVar5 = (ulong)uVar1;
        if ((int)uVar1 < 0) {
          pcVar4 = "failed to write control elems %d\n";
          uVar3 = 0x117;
        }
        else {
          uVar1 = FUN_001a9190(param_1,param_1 + 0x1a0,2);
          uVar5 = (ulong)uVar1;
          if ((int)uVar1 < 0) {
            pcVar4 = "failed to write control elems %d\n";
            uVar3 = 0x11f;
          }
          else {
            uVar1 = FUN_001a9190(param_1,param_1 + 0x1b0,5);
            uVar5 = (ulong)uVar1;
            if ((int)uVar1 < 0) {
              pcVar4 = "failed to write control elems %d\n";
              uVar3 = 0x127;
            }
            else {
              uVar1 = FUN_001a9190(param_1,param_1 + 0xb0,9);
              uVar5 = (ulong)uVar1;
              if ((int)uVar1 < 0) {
                pcVar4 = "failed to write widget elems %d\n";
                uVar3 = 0x12f;
              }
              else {
                uVar1 = FUN_001a9190(param_1,param_1 + 0xc0,8);
                uVar5 = (ulong)uVar1;
                if ((int)uVar1 < 0) {
                  pcVar4 = "failed to write pcm elems %d\n";
                  uVar3 = 0x137;
                }
                else {
                  uVar1 = FUN_001a9190(param_1,param_1 + 0xd0,0x12);
                  uVar5 = (ulong)uVar1;
                  if ((int)uVar1 < 0) {
                    pcVar4 = "failed to write physical dai elems %d\n";
                    uVar3 = 0x13f;
                  }
                  else {
                    uVar1 = FUN_001a9190(param_1,param_1 + 0xe0,0xb);
                    uVar5 = (ulong)uVar1;
                    if ((int)uVar1 < 0) {
                      pcVar4 = "failed to write be elems %d\n";
                      uVar3 = 0x147;
                    }
                    else {
                      uVar1 = FUN_001a9190(param_1,param_1 + 0xf0,0xc);
                      uVar5 = (ulong)uVar1;
                      if ((int)uVar1 < 0) {
                        pcVar4 = "failed to write cc elems %d\n";
                        uVar3 = 0x14f;
                      }
                      else {
                        uVar1 = FUN_001a9190(param_1,param_1 + 0x100,10);
                        uVar5 = (ulong)uVar1;
                        if ((int)uVar1 < 0) {
                          pcVar4 = "failed to write graph elems %d\n";
                          uVar3 = 0x157;
                        }
                        else {
                          uVar1 = FUN_001a9190(param_1,param_1 + 0x120,4);
                          uVar5 = (ulong)uVar1;
                          if (-1 < (int)uVar1) {
                            return 0;
                          }
                          pcVar4 = "failed to write private data %d\n";
                          uVar3 = 0x15f;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_001a9378;
      }
      pcVar4 = "error: failed to write manifest priv data %d\n";
      uVar3 = 0x101;
    }
  }
  (*(code *)snd_lib_error)("builder.c",uVar3,"write_manifest_data",0,pcVar4,uVar5);
  pcVar4 = "failed to write manifest %d\n";
  uVar3 = 0x10f;
LAB_001a9378:
  (*(code *)snd_lib_error)("builder.c",uVar3,"tplg_write_data",0,pcVar4,uVar5);
  return uVar5;
}

