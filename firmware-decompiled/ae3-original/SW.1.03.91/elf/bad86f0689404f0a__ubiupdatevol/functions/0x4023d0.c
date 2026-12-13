// 功能：功能未能确认；可见对 calloc、open64 的调用。
// rea decompile_all
// name: FUN_004023d0
// address: 0x4023d0
// body: available
// range: 0x4023d0-0x40270b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c717ab97c593f55046f9845c46e6b1afa2feee9b29604d531bb8dbf6762fcba1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_004023d0(void)

{
  FILE *param0;
  int iVar1;
  void *pvVar2;
  long lVar3;
  char *pcVar4;
  int *piVar5;
  int local_4;
  
  pvVar2 = calloc(1,0xd0);
  if (pvVar2 != (void *)0x0) {
    lVar3 = FUN_00401ea0(&DAT_004049c0,"class/misc/ubi_ctrl/");
    *(long *)((long)pvVar2 + 8) = lVar3;
    if (lVar3 != 0) {
      lVar3 = FUN_00401ea0(lVar3,&DAT_004049c5);
      *(long *)((long)pvVar2 + 0x10) = lVar3;
      if (lVar3 != 0) {
        pcVar4 = (char *)FUN_00401ea0(&DAT_004049c0,"class/ubi");
        *(char **)((long)pvVar2 + 0x18) = pcVar4;
        if (pcVar4 != (char *)0x0) {
          iVar1 = open64(pcVar4,0);
          if (iVar1 == -1) {
            piVar5 = __errno_location();
            *piVar5 = 0;
          }
          else {
            iVar1 = close(iVar1);
            if (iVar1 == 0) {
              lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x18),"ubi%d");
              *(long *)((long)pvVar2 + 0x20) = lVar3;
              if (lVar3 != 0) {
                lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x18),"version");
                *(long *)((long)pvVar2 + 0x28) = lVar3;
                if (lVar3 != 0) {
                  lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),&DAT_004049c5);
                  *(long *)((long)pvVar2 + 0x30) = lVar3;
                  if (lVar3 != 0) {
                    lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),"avail_eraseblocks");
                    *(long *)((long)pvVar2 + 0x38) = lVar3;
                    if (lVar3 != 0) {
                      lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),"total_eraseblocks")
                      ;
                      *(long *)((long)pvVar2 + 0x40) = lVar3;
                      if (lVar3 != 0) {
                        lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),"bad_peb_count");
                        *(long *)((long)pvVar2 + 0x48) = lVar3;
                        if (lVar3 != 0) {
                          lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),
                                               "eraseblock_size");
                          *(long *)((long)pvVar2 + 0x50) = lVar3;
                          if (lVar3 != 0) {
                            lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),"max_ec");
                            *(long *)((long)pvVar2 + 0x58) = lVar3;
                            if (lVar3 != 0) {
                              lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),
                                                   "reserved_for_bad");
                              *(long *)((long)pvVar2 + 0x60) = lVar3;
                              if (lVar3 != 0) {
                                lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),
                                                     "max_vol_count");
                                *(long *)((long)pvVar2 + 0x68) = lVar3;
                                if (lVar3 != 0) {
                                  lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),
                                                       "min_io_size");
                                  *(long *)((long)pvVar2 + 0x70) = lVar3;
                                  if (lVar3 != 0) {
                                    lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x20),
                                                         "mtd_num");
                                    *(long *)((long)pvVar2 + 0x78) = lVar3;
                                    if (lVar3 != 0) {
                                      lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x18),
                                                           "ubi%d_%d");
                                      *(long *)((long)pvVar2 + 0x80) = lVar3;
                                      if (lVar3 != 0) {
                                        lVar3 = FUN_00401ea0(lVar3,&DAT_00404a5e);
                                        *(long *)((long)pvVar2 + 0x88) = lVar3;
                                        if (lVar3 != 0) {
                                          lVar3 = FUN_00401ea0(*(undefined8 *)((long)pvVar2 + 0x80),
                                                               &DAT_004049c5);
                                          *(long *)((long)pvVar2 + 0x90) = lVar3;
                                          if (lVar3 != 0) {
                                            lVar3 = FUN_00401ea0(*(undefined8 *)
                                                                  ((long)pvVar2 + 0x80),"alignment")
                                            ;
                                            *(long *)((long)pvVar2 + 0x98) = lVar3;
                                            if (lVar3 != 0) {
                                              lVar3 = FUN_00401ea0(*(undefined8 *)
                                                                    ((long)pvVar2 + 0x80),
                                                                   "data_bytes");
                                              *(long *)((long)pvVar2 + 0xa0) = lVar3;
                                              if (lVar3 != 0) {
                                                lVar3 = FUN_00401ea0(*(undefined8 *)
                                                                      ((long)pvVar2 + 0x80),
                                                                     "reserved_ebs");
                                                *(long *)((long)pvVar2 + 0xa8) = lVar3;
                                                if (lVar3 != 0) {
                                                  lVar3 = FUN_00401ea0(*(undefined8 *)
                                                                        ((long)pvVar2 + 0x80),
                                                                       "usable_eb_size");
                                                  *(long *)((long)pvVar2 + 0xb0) = lVar3;
                                                  if (lVar3 != 0) {
                                                    lVar3 = FUN_00401ea0(*(undefined8 *)
                                                                          ((long)pvVar2 + 0x80),
                                                                         "corrupted");
                                                    *(long *)((long)pvVar2 + 0xb8) = lVar3;
                                                    if (lVar3 != 0) {
                                                      lVar3 = FUN_00401ea0(*(undefined8 *)
                                                                            ((long)pvVar2 + 0x80),
                                                                           &DAT_00404a9e);
                                                      *(long *)((long)pvVar2 + 0xc0) = lVar3;
                                                      if ((lVar3 != 0) &&
                                                         (iVar1 = FUN_00401bb8(*(undefined8 *)
                                                                                ((long)pvVar2 + 0x28
                                                                                ),&local_4),
                                                         iVar1 == 0)) {
                                                        if (local_4 == 1) {
                                                          return pvVar2;
                                                        }
                                                        fprintf(stderr,
                                                  "%s: error!: this library was made for UBI version %d, but UBI version %d is detected\n\n"
                                                  ,"libubi",1,local_4);
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              piVar5 = __errno_location();
              iVar1 = *piVar5;
              fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libubi",
                      *(char **)((long)pvVar2 + 0x18));
              param0 = stderr;
              pcVar4 = strerror(iVar1);
              fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,pcVar4);
            }
          }
        }
      }
    }
    FUN_004022f0(pvVar2);
  }
  return (void *)0x0;
}

