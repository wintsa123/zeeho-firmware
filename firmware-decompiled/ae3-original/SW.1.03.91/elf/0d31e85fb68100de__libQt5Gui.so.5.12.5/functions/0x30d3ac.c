// 功能：功能未能确认；函数体调用了 FUN_0023e094。
// rea decompile_all
// name: FUN_0030d3ac
// address: 0x30d3ac
// body: available
// range: 0x30d3ac-0x30d447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d3ac(undefined8 *param_1,unkbyte9 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  unkbyte9 Var3;
  unkbyte9 Var4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  
  for (iVar7 = 0; iVar7 < param_3 + -3; iVar7 = iVar7 + 4) {
    uVar5 = *(undefined8 *)((long)param_2 + 8);
    uVar8 = (undefined1)((ulong)uVar5 >> 8);
    uVar9 = (undefined1)((ulong)uVar5 >> 0x10);
    uVar10 = (undefined1)((ulong)uVar5 >> 0x18);
    uVar11 = (undefined1)((ulong)uVar5 >> 0x20);
    uVar12 = (undefined1)((ulong)uVar5 >> 0x28);
    uVar13 = (undefined1)((ulong)uVar5 >> 0x30);
    uVar14 = (undefined1)((ulong)uVar5 >> 0x38);
    Var4 = *param_2;
    Var3 = *param_2;
    param_1[1] = CONCAT17((char)((unkuint9)Var3 >> 0x38),
                          CONCAT16((char)((unkuint9)Var4 >> 0x38),
                                   CONCAT15((char)((unkuint9)Var3 >> 0x30),
                                            CONCAT14((char)((unkuint9)Var4 >> 0x30),
                                                     CONCAT13((char)((unkuint9)Var3 >> 0x28),
                                                              CONCAT12((char)((unkuint9)Var4 >> 0x28
                                                                             ),CONCAT11((char)((
                                                  unkuint9)Var3 >> 0x20),
                                                  (char)((unkuint9)Var4 >> 0x20))))))));
    *param_1 = CONCAT17((char)((unkuint9)Var3 >> 0x18),
                        CONCAT16((char)((unkuint9)Var4 >> 0x18),
                                 CONCAT15((char)((unkuint9)Var3 >> 0x10),
                                          CONCAT14((char)((unkuint9)Var4 >> 0x10),
                                                   CONCAT13((char)((unkuint9)Var3 >> 8),
                                                            CONCAT12((char)((unkuint9)Var4 >> 8),
                                                                     CONCAT11((char)Var3,(char)Var4)
                                                                    ))))));
    param_1[3] = CONCAT17(uVar14,CONCAT16(uVar14,CONCAT15(uVar13,CONCAT14(uVar13,CONCAT13(uVar12,
                                                  CONCAT12(uVar12,CONCAT11(uVar11,uVar11)))))));
    param_1[2] = CONCAT17(uVar10,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar9,CONCAT13(uVar8,
                                                  CONCAT12(uVar8,CONCAT11((char)uVar5,(char)uVar5)))
                                                  ))));
    param_1 = param_1 + 4;
    param_2 = param_2 + 1;
  }
  for (lVar6 = 0; (int)lVar6 < 3 && iVar7 + (int)lVar6 < param_3; lVar6 = lVar6 + 1) {
    uVar2 = *(uint *)((long)param_2 + lVar6 * 4);
    uVar1 = uVar2 & 0xff00ff;
    uVar5 = FUN_0023e094(uVar2 & 0xff00ff00 | uVar1 >> 0x10 | uVar1 << 0x10);
    param_1[lVar6] = uVar5;
  }
  return;
}

