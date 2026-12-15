// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: SHA512_Final
// address: 0x226fc8
// body: available
// range: 0x226fc8-0x2274ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SHA512_Final(uchar *md,SHA512_CTX *c)

{
  _union_314 *p_Var1;
  ulong uVar2;
  ulonglong uVar3;
  int iVar4;
  _union_314 *__s;
  ulonglong uVar5;
  size_t __n;
  
  p_Var1 = &c->u;
  uVar2 = (ulong)c->num + 1;
  p_Var1->p[c->num] = 0x80;
  if (uVar2 < 0x71) {
    __n = 0x70 - uVar2;
    __s = (_union_314 *)((long)p_Var1 + uVar2);
  }
  else {
    memset((_union_314 *)((long)p_Var1 + uVar2),0,0x80 - uVar2);
    FUN_00225ff0(c,p_Var1,1);
    __n = 0x70;
    __s = p_Var1;
  }
  memset(__s,0,__n);
  uVar5 = c->Nl;
  uVar3 = c->Nh;
  (c->u).d[0xe] =
       CONCAT17((char)uVar3,
                CONCAT16((char)(uVar3 >> 8),
                         CONCAT15((char)(uVar3 >> 0x10),
                                  CONCAT14((char)(uVar3 >> 0x18),
                                           CONCAT13((char)(uVar3 >> 0x20),
                                                    CONCAT12((char)(uVar3 >> 0x28),
                                                             CONCAT11((char)(uVar3 >> 0x30),
                                                                      (char)(uVar3 >> 0x38))))))));
  (c->u).d[0xf] =
       CONCAT17((char)uVar5,
                CONCAT16((char)(uVar5 >> 8),
                         CONCAT15((char)(uVar5 >> 0x10),
                                  CONCAT14((char)(uVar5 >> 0x18),
                                           CONCAT13((char)(uVar5 >> 0x20),
                                                    CONCAT12((char)(uVar5 >> 0x28),
                                                             CONCAT11((char)(uVar5 >> 0x30),
                                                                      (char)(uVar5 >> 0x38))))))));
  FUN_00225ff0(c,p_Var1,1);
  iVar4 = 0;
  if (md != (uchar *)0x0) {
    if (c->md_len == 0x30) {
      uVar5 = c->h[0];
      *(ulong *)md = CONCAT17((char)uVar5,
                              CONCAT16((char)(uVar5 >> 8),
                                       CONCAT15((char)(uVar5 >> 0x10),
                                                CONCAT14((char)(uVar5 >> 0x18),
                                                         CONCAT13((char)(uVar5 >> 0x20),
                                                                  CONCAT12((char)(uVar5 >> 0x28),
                                                                           CONCAT11((char)(uVar5 >> 
                                                  0x30),(char)(uVar5 >> 0x38))))))));
      uVar5 = c->h[1];
      *(ulong *)(md + 8) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[2];
      *(ulong *)(md + 0x10) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[3];
      *(ulong *)(md + 0x18) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[4];
      *(ulong *)(md + 0x20) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[5];
      iVar4 = 1;
      *(ulong *)(md + 0x28) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
    }
    else if (c->md_len == 0x40) {
      uVar5 = c->h[0];
      *(ulong *)md = CONCAT17((char)uVar5,
                              CONCAT16((char)(uVar5 >> 8),
                                       CONCAT15((char)(uVar5 >> 0x10),
                                                CONCAT14((char)(uVar5 >> 0x18),
                                                         CONCAT13((char)(uVar5 >> 0x20),
                                                                  CONCAT12((char)(uVar5 >> 0x28),
                                                                           CONCAT11((char)(uVar5 >> 
                                                  0x30),(char)(uVar5 >> 0x38))))))));
      uVar5 = c->h[1];
      *(ulong *)(md + 8) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[2];
      *(ulong *)(md + 0x10) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[3];
      *(ulong *)(md + 0x18) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[4];
      *(ulong *)(md + 0x20) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[5];
      *(ulong *)(md + 0x28) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[6];
      *(ulong *)(md + 0x30) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
      uVar5 = c->h[7];
      iVar4 = 1;
      *(ulong *)(md + 0x38) =
           CONCAT17((char)uVar5,
                    CONCAT16((char)(uVar5 >> 8),
                             CONCAT15((char)(uVar5 >> 0x10),
                                      CONCAT14((char)(uVar5 >> 0x18),
                                               CONCAT13((char)(uVar5 >> 0x20),
                                                        CONCAT12((char)(uVar5 >> 0x28),
                                                                 CONCAT11((char)(uVar5 >> 0x30),
                                                                          (char)(uVar5 >> 0x38))))))
                            ));
    }
  }
  return iVar4;
}

