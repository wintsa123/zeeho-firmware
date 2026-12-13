// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00213ee0
// address: 0x213ee0
// body: available
// range: 0x213ee0-0x21410b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00213ee0(undefined8 *param_1,undefined8 *param_2)

{
  uint3 uVar1;
  uint3 uVar2;
  undefined7 uVar3;
  undefined7 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined7 uVar10;
  undefined8 uVar11;
  undefined7 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (param_2 < param_1 + 4 && param_1 < param_2 + 4) {
    *(undefined1 *)param_2 = *(undefined1 *)((long)param_1 + 3);
    *(char *)((long)param_2 + 1) = (char)*(undefined2 *)((long)param_1 + 2);
    *(char *)((long)param_2 + 2) = (char)((uint)*(undefined4 *)param_1 >> 8);
    *(char *)((long)param_2 + 3) = (char)*(undefined4 *)param_1;
    *(undefined1 *)((long)param_2 + 4) = *(undefined1 *)((long)param_1 + 7);
    *(char *)((long)param_2 + 5) = (char)*(undefined2 *)((long)param_1 + 6);
    *(char *)((long)param_2 + 6) = (char)((uint)*(undefined4 *)((long)param_1 + 4) >> 8);
    *(char *)((long)param_2 + 7) = (char)*(undefined4 *)((long)param_1 + 4);
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)((long)param_1 + 0xb);
    *(char *)((long)param_2 + 9) = (char)*(undefined2 *)((long)param_1 + 10);
    *(char *)((long)param_2 + 10) = (char)((uint)*(undefined4 *)(param_1 + 1) >> 8);
    *(char *)((long)param_2 + 0xb) = (char)*(undefined4 *)(param_1 + 1);
    *(undefined1 *)((long)param_2 + 0xc) = *(undefined1 *)((long)param_1 + 0xf);
    *(char *)((long)param_2 + 0xd) = (char)*(undefined2 *)((long)param_1 + 0xe);
    *(char *)((long)param_2 + 0xe) = (char)((uint)*(undefined4 *)((long)param_1 + 0xc) >> 8);
    *(char *)((long)param_2 + 0xf) = (char)*(undefined4 *)((long)param_1 + 0xc);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)((long)param_1 + 0x13);
    *(char *)((long)param_2 + 0x11) = (char)*(undefined2 *)((long)param_1 + 0x12);
    *(char *)((long)param_2 + 0x12) = (char)((uint)*(undefined4 *)(param_1 + 2) >> 8);
    *(char *)((long)param_2 + 0x13) = (char)*(undefined4 *)(param_1 + 2);
    *(undefined1 *)((long)param_2 + 0x14) = *(undefined1 *)((long)param_1 + 0x17);
    *(char *)((long)param_2 + 0x15) = (char)*(undefined2 *)((long)param_1 + 0x16);
    *(char *)((long)param_2 + 0x16) = (char)((uint)*(undefined4 *)((long)param_1 + 0x14) >> 8);
    *(char *)((long)param_2 + 0x17) = (char)*(undefined4 *)((long)param_1 + 0x14);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)((long)param_1 + 0x1b);
    *(char *)((long)param_2 + 0x19) = (char)*(undefined2 *)((long)param_1 + 0x1a);
    *(char *)((long)param_2 + 0x1a) = (char)((uint)*(undefined4 *)(param_1 + 3) >> 8);
    *(char *)((long)param_2 + 0x1b) = (char)*(undefined4 *)(param_1 + 3);
    *(undefined1 *)((long)param_2 + 0x1c) = *(undefined1 *)((long)param_1 + 0x1f);
    *(char *)((long)param_2 + 0x1d) = (char)*(undefined2 *)((long)param_1 + 0x1e);
    *(char *)((long)param_2 + 0x1e) = (char)((uint)*(undefined4 *)((long)param_1 + 0x1c) >> 8);
    *(char *)((long)param_2 + 0x1f) = (char)*(undefined4 *)((long)param_1 + 0x1c);
    return;
  }
  uVar5 = *param_1;
  uVar14 = param_1[1];
  uVar11 = param_1[2];
  uVar13 = param_1[3];
  uVar1 = CONCAT12((char)((ulong)uVar5 >> 0x38),(short)((ulong)uVar5 >> 0x18)) & 0xff00ff;
  uVar6 = (undefined1)((ulong)uVar5 >> 0x28);
  uVar2 = CONCAT12((char)((ulong)uVar14 >> 8),CONCAT11(uVar6,(char)((ulong)uVar5 >> 8)));
  uVar7 = (undefined1)((ulong)uVar14 >> 0x28);
  uVar8 = (undefined1)((ulong)uVar11 >> 0x28);
  uVar9 = (undefined1)((ulong)uVar13 >> 0x28);
  uVar12 = CONCAT16(uVar6,(uint6)CONCAT14((char)(uVar1 >> 0x10),(uVar2 & 0xff) << 0x10));
  uVar4 = CONCAT16(uVar8,(uint6)CONCAT14((char)((ulong)uVar11 >> 0x38),
                                         (uint)(byte)((ulong)uVar11 >> 8) << 0x10));
  uVar10 = CONCAT16(uVar7,(uint6)(CONCAT14((char)((ulong)uVar14 >> 0x38),(uint)uVar2) & 0xff00ff0000
                                 ));
  uVar3 = CONCAT16(uVar9,(uint6)CONCAT14((char)((ulong)uVar13 >> 0x38),
                                         (uint)(byte)((ulong)uVar13 >> 8) << 0x10));
  *param_2 = CONCAT17((char)((ulong)uVar5 >> 0x20),
                      CONCAT16(uVar6,CONCAT15((char)((ulong)uVar5 >> 0x30),
                                              (int5)CONCAT34((int3)((uint7)uVar12 >> 0x20),
                                                             CONCAT13((char)uVar5,
                                                                      (int3)CONCAT52((int5)((uint7)
                                                  uVar12 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar5 >> 0x10),(char)uVar1)
                                                  ))))));
  param_2[1] = CONCAT17((char)((ulong)uVar14 >> 0x20),
                        CONCAT16(uVar7,CONCAT15((char)((ulong)uVar14 >> 0x30),
                                                (int5)CONCAT34((int3)((uint7)uVar10 >> 0x20),
                                                               CONCAT13((char)uVar14,
                                                                        (int3)CONCAT52((int5)((uint7
                                                  )uVar10 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar14 >> 0x10),
                                                           (char)((ulong)uVar14 >> 0x18))))))));
  param_2[2] = CONCAT17((char)((ulong)uVar11 >> 0x20),
                        CONCAT16(uVar8,CONCAT15((char)((ulong)uVar11 >> 0x30),
                                                (int5)CONCAT34((int3)((uint7)uVar4 >> 0x20),
                                                               CONCAT13((char)uVar11,
                                                                        (int3)CONCAT52((int5)((uint7
                                                  )uVar4 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar11 >> 0x10),
                                                           (char)((ulong)uVar11 >> 0x18))))))));
  param_2[3] = CONCAT17((char)((ulong)uVar13 >> 0x20),
                        CONCAT16(uVar9,CONCAT15((char)((ulong)uVar13 >> 0x30),
                                                (int5)CONCAT34((int3)((uint7)uVar3 >> 0x20),
                                                               CONCAT13((char)uVar13,
                                                                        (int3)CONCAT52((int5)((uint7
                                                  )uVar3 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar13 >> 0x10),
                                                           (char)((ulong)uVar13 >> 0x18))))))));
  return;
}

