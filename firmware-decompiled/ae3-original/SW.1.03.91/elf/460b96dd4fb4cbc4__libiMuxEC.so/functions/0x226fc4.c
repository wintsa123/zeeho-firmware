// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00226fc4
// address: 0x226fc4
// body: available
// range: 0x226fc4-0x226fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00226fc4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *__s;
  undefined8 uVar3;
  undefined8 uVar4;
  size_t __n;
  
  puVar1 = param_2 + 10;
  uVar2 = (ulong)*(uint *)(param_2 + 0x1a) + 1;
  *(undefined1 *)((long)puVar1 + (ulong)*(uint *)(param_2 + 0x1a)) = 0x80;
  if (uVar2 < 0x71) {
    __n = 0x70 - uVar2;
    __s = (undefined8 *)((long)puVar1 + uVar2);
  }
  else {
    memset((undefined8 *)((long)puVar1 + uVar2),0,0x80 - uVar2);
    FUN_00225ff0(param_2,puVar1,1);
    __n = 0x70;
    __s = puVar1;
  }
  memset(__s,0,__n);
  uVar3 = param_2[8];
  uVar4 = param_2[9];
  param_2[0x18] =
       CONCAT17((char)uVar4,
                CONCAT16((char)((ulong)uVar4 >> 8),
                         CONCAT15((char)((ulong)uVar4 >> 0x10),
                                  CONCAT14((char)((ulong)uVar4 >> 0x18),
                                           CONCAT13((char)((ulong)uVar4 >> 0x20),
                                                    CONCAT12((char)((ulong)uVar4 >> 0x28),
                                                             CONCAT11((char)((ulong)uVar4 >> 0x30),
                                                                      (char)((ulong)uVar4 >> 0x38)))
                                                   )))));
  param_2[0x19] =
       CONCAT17((char)uVar3,
                CONCAT16((char)((ulong)uVar3 >> 8),
                         CONCAT15((char)((ulong)uVar3 >> 0x10),
                                  CONCAT14((char)((ulong)uVar3 >> 0x18),
                                           CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                    CONCAT12((char)((ulong)uVar3 >> 0x28),
                                                             CONCAT11((char)((ulong)uVar3 >> 0x30),
                                                                      (char)((ulong)uVar3 >> 0x38)))
                                                   )))));
  FUN_00225ff0(param_2,puVar1,1);
  uVar3 = 0;
  if (param_1 != (undefined8 *)0x0) {
    if (*(int *)((long)param_2 + 0xd4) == 0x30) {
      uVar3 = *param_2;
      *param_1 = CONCAT17((char)uVar3,
                          CONCAT16((char)((ulong)uVar3 >> 8),
                                   CONCAT15((char)((ulong)uVar3 >> 0x10),
                                            CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                     CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                              CONCAT12((char)((ulong)uVar3 >> 0x28),
                                                                       CONCAT11((char)((ulong)uVar3
                                                                                      >> 0x30),
                                                                                (char)((ulong)uVar3
                                                                                      >> 0x38)))))))
                         );
      uVar3 = param_2[1];
      param_1[1] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar3 = param_2[2];
      param_1[2] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar3 = param_2[3];
      param_1[3] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar3 = param_2[4];
      param_1[4] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar4 = param_2[5];
      uVar3 = 1;
      param_1[5] = CONCAT17((char)uVar4,
                            CONCAT16((char)((ulong)uVar4 >> 8),
                                     CONCAT15((char)((ulong)uVar4 >> 0x10),
                                              CONCAT14((char)((ulong)uVar4 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar4 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar4 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar4 >> 0x30),(char)((ulong)uVar4 >> 0x38))
                                                  ))))));
    }
    else if (*(int *)((long)param_2 + 0xd4) == 0x40) {
      uVar3 = *param_2;
      *param_1 = CONCAT17((char)uVar3,
                          CONCAT16((char)((ulong)uVar3 >> 8),
                                   CONCAT15((char)((ulong)uVar3 >> 0x10),
                                            CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                     CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                              CONCAT12((char)((ulong)uVar3 >> 0x28),
                                                                       CONCAT11((char)((ulong)uVar3
                                                                                      >> 0x30),
                                                                                (char)((ulong)uVar3
                                                                                      >> 0x38)))))))
                         );
      uVar3 = param_2[1];
      param_1[1] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar3 = param_2[2];
      param_1[2] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar3 = param_2[3];
      param_1[3] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar3 = param_2[4];
      param_1[4] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar3 = param_2[5];
      param_1[5] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar3 = param_2[6];
      param_1[6] = CONCAT17((char)uVar3,
                            CONCAT16((char)((ulong)uVar3 >> 8),
                                     CONCAT15((char)((ulong)uVar3 >> 0x10),
                                              CONCAT14((char)((ulong)uVar3 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar3 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar3 >> 0x30),(char)((ulong)uVar3 >> 0x38))
                                                  ))))));
      uVar4 = param_2[7];
      uVar3 = 1;
      param_1[7] = CONCAT17((char)uVar4,
                            CONCAT16((char)((ulong)uVar4 >> 8),
                                     CONCAT15((char)((ulong)uVar4 >> 0x10),
                                              CONCAT14((char)((ulong)uVar4 >> 0x18),
                                                       CONCAT13((char)((ulong)uVar4 >> 0x20),
                                                                CONCAT12((char)((ulong)uVar4 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar4 >> 0x30),(char)((ulong)uVar4 >> 0x38))
                                                  ))))));
    }
  }
  return uVar3;
}

