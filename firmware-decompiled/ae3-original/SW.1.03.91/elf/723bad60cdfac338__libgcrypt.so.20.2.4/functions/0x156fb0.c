// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00156fb0
// address: 0x156fb0
// body: available
// range: 0x156fb0-0x157b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00156fb0(long param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong local_40 [8];
  
  do {
    lVar1 = 0;
    do {
      *(undefined8 *)((long)local_40 + lVar1) = *(undefined8 *)(param_2 + lVar1);
      lVar1 = lVar1 + 8;
    } while (lVar1 != 0x40);
    uVar9 = *(ulong *)(param_1 + 0xb8) ^ local_40[0];
    uVar5 = *(ulong *)(param_1 + 0xa8) -
            (*(ulong *)(&DAT_0018cb68 + (uVar9 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar9 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar9 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar9 & 0xff) * 8)) ^ local_40[1];
    uVar2 = ((*(ulong *)(&DAT_0018db68 + (uVar9 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar9 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar9 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar9 >> 0x38) * 8)) + *(long *)(param_1 + 0xb0)) * 5 -
            (*(ulong *)(&DAT_0018cb68 + (uVar5 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar5 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar5 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar5 & 0xff) * 8)) ^ local_40[2];
    uVar9 = ((*(ulong *)(&DAT_0018db68 + (uVar5 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar5 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar5 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar5 >> 0x38) * 8)) + uVar9) * 5 -
            (*(ulong *)(&DAT_0018cb68 + (uVar2 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar2 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar2 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar2 & 0xff) * 8)) ^ local_40[3];
    uVar5 = ((*(ulong *)(&DAT_0018db68 + (uVar2 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar2 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar2 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar2 >> 0x38) * 8)) + uVar5) * 5 -
            (*(ulong *)(&DAT_0018cb68 + (uVar9 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar9 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar9 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar9 & 0xff) * 8)) ^ local_40[4];
    uVar3 = ((*(ulong *)(&DAT_0018db68 + (uVar9 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar9 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar9 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar9 >> 0x38) * 8)) + uVar2) * 5 -
            (*(ulong *)(&DAT_0018cb68 + (uVar5 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar5 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar5 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar5 & 0xff) * 8)) ^ local_40[5];
    uVar4 = ((*(ulong *)(&DAT_0018db68 + (uVar5 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar5 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar5 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar5 >> 0x38) * 8)) + uVar9) * 5 -
            (*(ulong *)(&DAT_0018cb68 + (uVar3 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar3 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar3 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar3 & 0xff) * 8)) ^ local_40[6];
    uVar6 = ((*(ulong *)(&DAT_0018db68 + (uVar3 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar3 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar3 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar3 >> 0x38) * 8)) + uVar5) * 5 -
            (*(ulong *)(&DAT_0018cb68 + (uVar4 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar4 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar4 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar4 & 0xff) * 8)) ^ local_40[7];
    uVar2 = local_40[0] - (local_40[7] ^ 0xa5a5a5a5a5a5a5a5);
    uVar7 = local_40[1] ^ uVar2;
    uVar9 = local_40[3] - (local_40[2] + uVar7 ^ ~uVar7 << 0x13);
    uVar13 = local_40[4] ^ uVar9;
    uVar5 = local_40[6] - (local_40[5] + uVar13 ^ ~uVar13 >> 0x17);
    uVar10 = local_40[7] ^ uVar5;
    uVar2 = uVar2 + uVar10;
    uVar8 = uVar7 - (uVar2 ^ ~uVar10 << 0x13);
    uVar12 = local_40[2] + uVar7 ^ uVar8;
    uVar9 = uVar9 + uVar12;
    uVar11 = uVar13 - (uVar9 ^ ~uVar12 >> 0x17);
    uVar15 = local_40[5] + uVar13 ^ uVar11;
    uVar5 = uVar5 + uVar15;
    uVar10 = uVar10 - (uVar5 ^ 0x123456789abcdef);
    uVar7 = ((*(ulong *)(&DAT_0018db68 + (uVar4 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar4 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar4 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar4 >> 0x38) * 8)) + uVar3) * 5 -
            (*(ulong *)(&DAT_0018cb68 + (uVar6 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar6 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar6 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar6 & 0xff) * 8)) ^ uVar2;
    uVar4 = uVar8 ^ ((*(ulong *)(&DAT_0018db68 + (uVar6 >> 8 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar6 >> 0x18 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018cb68 + (uVar6 >> 0x28 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar6 >> 0x38) * 8)) + uVar4) * 5 -
                    (*(ulong *)(&DAT_0018cb68 + (uVar7 >> 0x10 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018d368 + (uVar7 >> 0x20 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018db68 + (uVar7 >> 0x30 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018e368 + (uVar7 & 0xff) * 8));
    uVar3 = uVar12 ^ ((*(ulong *)(&DAT_0018db68 + (uVar7 >> 8 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018d368 + (uVar7 >> 0x18 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018cb68 + (uVar7 >> 0x28 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018e368 + (uVar7 >> 0x38) * 8)) + uVar6) * 7 -
                     (*(ulong *)(&DAT_0018cb68 + (uVar4 >> 0x10 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar4 >> 0x20 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018db68 + (uVar4 >> 0x30 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar4 & 0xff) * 8));
    uVar6 = uVar9 ^ ((*(ulong *)(&DAT_0018db68 + (uVar4 >> 8 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar4 >> 0x18 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018cb68 + (uVar4 >> 0x28 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar4 >> 0x38) * 8)) + uVar7) * 7 -
                    (*(ulong *)(&DAT_0018cb68 + (uVar3 >> 0x10 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018d368 + (uVar3 >> 0x20 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018db68 + (uVar3 >> 0x30 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018e368 + (uVar3 & 0xff) * 8));
    uVar4 = uVar11 ^ ((*(ulong *)(&DAT_0018db68 + (uVar3 >> 8 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018d368 + (uVar3 >> 0x18 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018cb68 + (uVar3 >> 0x28 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018e368 + (uVar3 >> 0x38) * 8)) + uVar4) * 7 -
                     (*(ulong *)(&DAT_0018cb68 + (uVar6 >> 0x10 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar6 >> 0x20 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018db68 + (uVar6 >> 0x30 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar6 & 0xff) * 8));
    uVar3 = uVar15 ^ ((*(ulong *)(&DAT_0018db68 + (uVar6 >> 8 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018d368 + (uVar6 >> 0x18 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018cb68 + (uVar6 >> 0x28 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018e368 + (uVar6 >> 0x38) * 8)) + uVar3) * 7 -
                     (*(ulong *)(&DAT_0018cb68 + (uVar4 >> 0x10 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar4 >> 0x20 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018db68 + (uVar4 >> 0x30 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar4 & 0xff) * 8));
    uVar13 = uVar5 ^ ((*(ulong *)(&DAT_0018db68 + (uVar4 >> 8 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018d368 + (uVar4 >> 0x18 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018cb68 + (uVar4 >> 0x28 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018e368 + (uVar4 >> 0x38) * 8)) + uVar6) * 7 -
                     (*(ulong *)(&DAT_0018cb68 + (uVar3 >> 0x10 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar3 >> 0x20 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018db68 + (uVar3 >> 0x30 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar3 & 0xff) * 8));
    uVar14 = uVar10 ^ ((*(ulong *)(&DAT_0018db68 + (uVar3 >> 8 & 0xff) * 8) ^
                        *(ulong *)(&DAT_0018d368 + (uVar3 >> 0x18 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018cb68 + (uVar3 >> 0x28 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018e368 + (uVar3 >> 0x38) * 8)) + uVar4) * 7 -
                      (*(ulong *)(&DAT_0018cb68 + (uVar13 >> 0x10 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018d368 + (uVar13 >> 0x20 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018db68 + (uVar13 >> 0x30 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018e368 + (uVar13 & 0xff) * 8));
    uVar2 = uVar2 - (uVar10 ^ 0xa5a5a5a5a5a5a5a5);
    uVar8 = uVar8 ^ uVar2;
    uVar9 = uVar9 - (uVar12 + uVar8 ^ ~uVar8 << 0x13);
    uVar11 = uVar11 ^ uVar9;
    uVar5 = uVar5 - (uVar15 + uVar11 ^ ~uVar11 >> 0x17);
    uVar10 = uVar10 ^ uVar5;
    uVar2 = uVar2 + uVar10;
    uVar7 = uVar8 - (uVar2 ^ ~uVar10 << 0x13);
    uVar6 = uVar12 + uVar8 ^ uVar7;
    uVar9 = uVar9 + uVar6;
    uVar4 = uVar11 - (uVar9 ^ ~uVar6 >> 0x17);
    uVar11 = uVar15 + uVar11 ^ uVar4;
    uVar5 = uVar5 + uVar11;
    uVar2 = ((*(ulong *)(&DAT_0018db68 + (uVar13 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar13 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar13 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar13 >> 0x38) * 8)) + uVar3) * 7 -
            (*(ulong *)(&DAT_0018cb68 + (uVar14 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar14 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar14 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar14 & 0xff) * 8)) ^ uVar2;
    uVar7 = uVar7 ^ ((*(ulong *)(&DAT_0018db68 + (uVar14 >> 8 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar14 >> 0x18 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018cb68 + (uVar14 >> 0x28 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar14 >> 0x38) * 8)) + uVar13) * 7 -
                    (*(ulong *)(&DAT_0018cb68 + (uVar2 >> 0x10 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018d368 + (uVar2 >> 0x20 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018db68 + (uVar2 >> 0x30 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018e368 + (uVar2 & 0xff) * 8));
    uVar6 = uVar6 ^ ((*(ulong *)(&DAT_0018db68 + (uVar2 >> 8 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar2 >> 0x18 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018cb68 + (uVar2 >> 0x28 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar2 >> 0x38) * 8)) + uVar14) * 9 -
                    (*(ulong *)(&DAT_0018cb68 + (uVar7 >> 0x10 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018d368 + (uVar7 >> 0x20 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018db68 + (uVar7 >> 0x30 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018e368 + (uVar7 & 0xff) * 8));
    uVar9 = uVar9 ^ ((*(ulong *)(&DAT_0018db68 + (uVar7 >> 8 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar7 >> 0x18 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018cb68 + (uVar7 >> 0x28 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar7 >> 0x38) * 8)) + uVar2) * 9 -
                    (*(ulong *)(&DAT_0018cb68 + (uVar6 >> 0x10 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018d368 + (uVar6 >> 0x20 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018db68 + (uVar6 >> 0x30 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018e368 + (uVar6 & 0xff) * 8));
    uVar4 = uVar4 ^ ((*(ulong *)(&DAT_0018db68 + (uVar6 >> 8 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar6 >> 0x18 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018cb68 + (uVar6 >> 0x28 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar6 >> 0x38) * 8)) + uVar7) * 9 -
                    (*(ulong *)(&DAT_0018cb68 + (uVar9 >> 0x10 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018d368 + (uVar9 >> 0x20 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018db68 + (uVar9 >> 0x30 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018e368 + (uVar9 & 0xff) * 8));
    uVar11 = uVar11 ^ ((*(ulong *)(&DAT_0018db68 + (uVar9 >> 8 & 0xff) * 8) ^
                        *(ulong *)(&DAT_0018d368 + (uVar9 >> 0x18 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018cb68 + (uVar9 >> 0x28 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018e368 + (uVar9 >> 0x38) * 8)) + uVar6) * 9 -
                      (*(ulong *)(&DAT_0018cb68 + (uVar4 >> 0x10 & 0xff) * 8) ^
                       *(ulong *)(&DAT_0018d368 + (uVar4 >> 0x20 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018db68 + (uVar4 >> 0x30 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018e368 + (uVar4 & 0xff) * 8));
    uVar2 = uVar5 ^ ((*(ulong *)(&DAT_0018db68 + (uVar4 >> 8 & 0xff) * 8) ^
                      *(ulong *)(&DAT_0018d368 + (uVar4 >> 0x18 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018cb68 + (uVar4 >> 0x28 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018e368 + (uVar4 >> 0x38) * 8)) + uVar9) * 9 -
                    (*(ulong *)(&DAT_0018cb68 + (uVar11 >> 0x10 & 0xff) * 8) ^
                     *(ulong *)(&DAT_0018d368 + (uVar11 >> 0x20 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018db68 + (uVar11 >> 0x30 & 0xff) * 8) ^
                    *(ulong *)(&DAT_0018e368 + (uVar11 & 0xff) * 8));
    uVar6 = *(ulong *)(&DAT_0018db68 + (uVar2 >> 8 & 0xff) * 8);
    uVar9 = *(ulong *)(&DAT_0018d368 + (uVar2 >> 0x18 & 0xff) * 8);
    uVar3 = *(ulong *)(&DAT_0018cb68 + (uVar2 >> 0x28 & 0xff) * 8);
    uVar13 = *(ulong *)(&DAT_0018e368 + (uVar2 >> 0x38) * 8);
    uVar5 = uVar10 - (uVar5 ^ 0x123456789abcdef) ^
            ((*(ulong *)(&DAT_0018db68 + (uVar11 >> 8 & 0xff) * 8) ^
              *(ulong *)(&DAT_0018d368 + (uVar11 >> 0x18 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018cb68 + (uVar11 >> 0x28 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018e368 + (uVar11 >> 0x38) * 8)) + uVar4) * 9 -
            (*(ulong *)(&DAT_0018cb68 + (uVar2 >> 0x10 & 0xff) * 8) ^
             *(ulong *)(&DAT_0018d368 + (uVar2 >> 0x20 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018db68 + (uVar2 >> 0x30 & 0xff) * 8) ^
            *(ulong *)(&DAT_0018e368 + (uVar2 & 0xff) * 8));
    uVar4 = *(ulong *)(&DAT_0018cb68 + (uVar5 >> 0x10 & 0xff) * 8);
    uVar10 = *(ulong *)(&DAT_0018d368 + (uVar5 >> 0x20 & 0xff) * 8);
    uVar7 = *(ulong *)(&DAT_0018db68 + (uVar5 >> 0x30 & 0xff) * 8);
    uVar8 = *(ulong *)(&DAT_0018e368 + (uVar5 & 0xff) * 8);
    *(ulong *)(param_1 + 0xa8) =
         *(ulong *)(param_1 + 0xa8) ^
         ((*(ulong *)(&DAT_0018db68 + (uVar5 >> 8 & 0xff) * 8) ^
           *(ulong *)(&DAT_0018d368 + (uVar5 >> 0x18 & 0xff) * 8) ^
          *(ulong *)(&DAT_0018cb68 + (uVar5 >> 0x28 & 0xff) * 8) ^
          *(ulong *)(&DAT_0018e368 + (uVar5 >> 0x38) * 8)) + uVar2) * 9;
    *(ulong *)(param_1 + 0xb0) = uVar5 - *(long *)(param_1 + 0xb0);
    *(ulong *)(param_1 + 0xb8) =
         (((uVar6 ^ uVar9 ^ uVar3 ^ uVar13) + uVar11) * 9 + *(ulong *)(param_1 + 0xb8)) -
         (uVar4 ^ uVar10 ^ uVar7 ^ uVar8);
    param_2 = param_2 + 0x40;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return 0x100;
}

