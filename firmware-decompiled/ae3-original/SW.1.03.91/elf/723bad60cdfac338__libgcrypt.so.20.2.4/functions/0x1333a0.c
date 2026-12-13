// 功能：功能未能确认；可见将 1 写入 DAT_001aa838 的操作。
// rea decompile_all
// name: FUN_001333a0
// address: 0x1333a0
// body: available
// range: 0x1333a0-0x1343f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001333a0(undefined4 *param_1,byte *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  ushort uVar67;
  ushort uVar68;
  ushort uVar69;
  ushort uVar70;
  ushort uVar71;
  ushort uVar72;
  ushort uVar73;
  ushort uVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  long lVar84;
  int *piVar85;
  undefined4 *puVar86;
  undefined8 uVar87;
  
  FUN_00112a68();
  if ((param_3 - 0x10U | 0x10) != 0x10) {
    uVar87 = 0x2c;
    goto LAB_00134090;
  }
  if (DAT_001aa838 == 0) {
    DAT_001aa838 = 1;
    DAT_001aa840 = FUN_001331dc();
    if (DAT_001aa840 != 0) {
      FUN_0010dde0("%s\n",DAT_001aa840);
      goto LAB_00133414;
    }
  }
  else {
LAB_00133414:
    if (DAT_001aa840 != 0) {
      uVar87 = 0x32;
      goto LAB_00134090;
    }
  }
  uVar67 = *(ushort *)(&DAT_00172f08 + (ulong)*param_2 * 2);
  uVar68 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[1] * 2);
  uVar69 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[2] * 2);
  uVar70 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[3] * 2);
  uVar71 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[4] * 2);
  uVar72 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[5] * 2);
  uVar73 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[6] * 2);
  uVar74 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[7] * 2);
  bVar76 = (&DAT_00173108)[uVar70 + 0xd1] ^ (&DAT_00173108)[uVar71 + 0x99] ^
           (&DAT_00173108)[uVar68 + 0x2d] ^ (&DAT_00173108)[uVar69 + 0x8a] ^
           (&DAT_00173108)[uVar72 + 0x96] ^ (&DAT_00173108)[uVar73 + 0xed] ^
           (&DAT_00173108)[uVar74 + 0xe0] ^ (&DAT_00173108)[(uint)uVar67];
  bVar77 = (&DAT_00173108)[uVar69 + 0xd5] ^ (&DAT_00173108)[uVar70 + 0x7f] ^
           (&DAT_00173108)[uVar67 + 0x2d] ^ (&DAT_00173108)[uVar68 + 0xa4] ^
           (&DAT_00173108)[uVar71 + 0x46] ^ (&DAT_00173108)[uVar72 + 0x3c] ^
           (&DAT_00173108)[uVar73 + 0x37] ^ (&DAT_00173108)[uVar74 + 0xd0];
  bVar78 = (&DAT_00173108)[uVar69 + 0xbf] ^ (&DAT_00173108)[uVar70 + 0x3d] ^
           (&DAT_00173108)[uVar67 + 1] ^ (&DAT_00173108)[uVar68 + 0x44] ^
           (&DAT_00173108)[uVar71 + 0x66] ^ (&DAT_00173108)[uVar72 + 0x5b] ^
           (&DAT_00173108)[uVar73 + 0x4f] ^ (&DAT_00173108)[uVar74 + 0x8c];
  bVar79 = (&DAT_00173108)[uVar69 + 0xd1] ^ (&DAT_00173108)[uVar70 + 0x99] ^
           (&DAT_00173108)[uVar67 + 0x2d] ^ (&DAT_00173108)[uVar68 + 0x8a] ^
           (&DAT_00173108)[uVar71 + 0x96] ^ (&DAT_00173108)[uVar72 + 0xed] ^
           (&DAT_00173108)[uVar73 + 0xe0] ^ (&DAT_00173108)[uVar74 + 0x17];
  uVar67 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[8] * 2);
  uVar68 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[9] * 2);
  uVar69 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[10] * 2);
  uVar70 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0xb] * 2);
  uVar71 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0xc] * 2);
  uVar72 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0xd] * 2);
  uVar73 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0xe] * 2);
  uVar74 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0xf] * 2);
  bVar80 = (&DAT_00173108)[uVar70 + 0xd1] ^ (&DAT_00173108)[uVar71 + 0x99] ^
           (&DAT_00173108)[uVar68 + 0x2d] ^ (&DAT_00173108)[uVar69 + 0x8a] ^
           (&DAT_00173108)[uVar72 + 0x96] ^ (&DAT_00173108)[uVar73 + 0xed] ^
           (&DAT_00173108)[uVar74 + 0xe0] ^ (&DAT_00173108)[(uint)uVar67];
  bVar81 = (&DAT_00173108)[uVar69 + 0xd5] ^ (&DAT_00173108)[uVar70 + 0x7f] ^
           (&DAT_00173108)[uVar67 + 0x2d] ^ (&DAT_00173108)[uVar68 + 0xa4] ^
           (&DAT_00173108)[uVar71 + 0x46] ^ (&DAT_00173108)[uVar72 + 0x3c] ^
           (&DAT_00173108)[uVar73 + 0x37] ^ (&DAT_00173108)[uVar74 + 0xd0];
  bVar82 = (&DAT_00173108)[uVar69 + 0xbf] ^ (&DAT_00173108)[uVar70 + 0x3d] ^
           (&DAT_00173108)[uVar67 + 1] ^ (&DAT_00173108)[uVar68 + 0x44] ^
           (&DAT_00173108)[uVar71 + 0x66] ^ (&DAT_00173108)[uVar72 + 0x5b] ^
           (&DAT_00173108)[uVar73 + 0x4f] ^ (&DAT_00173108)[uVar74 + 0x8c];
  bVar83 = (&DAT_00173108)[uVar69 + 0xd1] ^ (&DAT_00173108)[uVar70 + 0x99] ^
           (&DAT_00173108)[uVar67 + 0x2d] ^ (&DAT_00173108)[uVar68 + 0x8a] ^
           (&DAT_00173108)[uVar71 + 0x96] ^ (&DAT_00173108)[uVar72 + 0xed] ^
           (&DAT_00173108)[uVar73 + 0xe0] ^ (&DAT_00173108)[uVar74 + 0x17];
  if (param_3 == 0x20) {
    uVar67 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x10] * 2);
    bVar4 = (&DAT_00173108)[uVar67 + 0x2d];
    uVar68 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x11] * 2);
    uVar69 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x12] * 2);
    uVar70 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x13] * 2);
    uVar71 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x14] * 2);
    uVar72 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x15] * 2);
    uVar73 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x16] * 2);
    bVar5 = (&DAT_00173108)[uVar72 + 0x3c];
    uVar74 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x17] * 2);
    bVar6 = (&DAT_00173108)[uVar70 + 0xd1];
    bVar7 = (&DAT_00173108)[uVar71 + 0x99];
    bVar8 = (&DAT_00173108)[uVar69 + 0x8a];
    bVar9 = (&DAT_00173108)[uVar68 + 0x2d];
    bVar10 = (&DAT_00173108)[uVar73 + 0xed];
    bVar11 = (&DAT_00173108)[uVar72 + 0x96];
    bVar12 = (&DAT_00173108)[(uint)uVar67];
    bVar13 = (&DAT_00173108)[uVar74 + 0xe0];
    bVar14 = (&DAT_00173108)[uVar69 + 0xd5];
    bVar15 = (&DAT_00173108)[uVar70 + 0x7f];
    bVar16 = (&DAT_00173108)[uVar68 + 0xa4];
    bVar17 = (&DAT_00173108)[uVar71 + 0x46];
    bVar18 = (&DAT_00173108)[uVar74 + 0xd0];
    bVar19 = (&DAT_00173108)[uVar73 + 0x37];
    bVar20 = (&DAT_00173108)[uVar69 + 0xbf];
    bVar21 = (&DAT_00173108)[uVar70 + 0x3d];
    bVar22 = (&DAT_00173108)[uVar70 + 0x99];
    bVar23 = (&DAT_00173108)[uVar67 + 1];
    bVar24 = (&DAT_00173108)[uVar68 + 0x44];
    bVar25 = (&DAT_00173108)[uVar68 + 0x8a];
    bVar26 = (&DAT_00173108)[uVar71 + 0x66];
    bVar27 = (&DAT_00173108)[uVar72 + 0x5b];
    bVar28 = (&DAT_00173108)[uVar71 + 0x96];
    bVar29 = (&DAT_00173108)[uVar74 + 0x8c];
    bVar30 = (&DAT_00173108)[uVar73 + 0x4f];
    bVar31 = (&DAT_00173108)[uVar72 + 0xed];
    bVar32 = (&DAT_00173108)[uVar73 + 0xe0];
    bVar33 = (&DAT_00173108)[uVar69 + 0xd1];
    bVar34 = (&DAT_00173108)[uVar74 + 0x17];
    uVar67 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x18] * 2);
    bVar35 = (&DAT_00173108)[uVar67 + 0x2d];
    uVar68 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x19] * 2);
    uVar69 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x1a] * 2);
    uVar70 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x1b] * 2);
    uVar71 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x1c] * 2);
    uVar72 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x1d] * 2);
    uVar73 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x1e] * 2);
    uVar74 = *(ushort *)(&DAT_00172f08 + (ulong)param_2[0x1f] * 2);
    bVar36 = (&DAT_00173108)[uVar72 + 0x3c];
    bVar37 = (&DAT_00173108)[uVar70 + 0xd1];
    bVar38 = (&DAT_00173108)[uVar71 + 0x99];
    bVar39 = (&DAT_00173108)[uVar68 + 0x2d];
    bVar40 = (&DAT_00173108)[uVar69 + 0x8a];
    bVar41 = (&DAT_00173108)[uVar73 + 0xed];
    bVar42 = (&DAT_00173108)[uVar72 + 0x96];
    bVar43 = (&DAT_00173108)[(uint)uVar67];
    bVar44 = (&DAT_00173108)[uVar74 + 0xe0];
    bVar45 = (&DAT_00173108)[uVar67 + 1];
    bVar46 = (&DAT_00173108)[uVar69 + 0xd5];
    bVar47 = (&DAT_00173108)[uVar70 + 0x7f];
    bVar48 = (&DAT_00173108)[uVar68 + 0xa4];
    bVar49 = (&DAT_00173108)[uVar71 + 0x46];
    bVar50 = (&DAT_00173108)[uVar74 + 0xd0];
    bVar51 = (&DAT_00173108)[uVar73 + 0x37];
    bVar52 = (&DAT_00173108)[uVar70 + 0x3d];
    bVar53 = (&DAT_00173108)[uVar69 + 0xbf];
    bVar54 = (&DAT_00173108)[uVar69 + 0xd1];
    bVar55 = (&DAT_00173108)[uVar70 + 0x99];
    bVar56 = (&DAT_00173108)[uVar68 + 0x44];
    bVar57 = (&DAT_00173108)[uVar68 + 0x8a];
    bVar58 = (&DAT_00173108)[uVar72 + 0x5b];
    bVar59 = (&DAT_00173108)[uVar71 + 0x66];
    bVar60 = (&DAT_00173108)[uVar71 + 0x96];
    bVar61 = (&DAT_00173108)[uVar72 + 0xed];
    bVar62 = (&DAT_00173108)[uVar74 + 0x8c];
    bVar63 = (&DAT_00173108)[uVar73 + 0x4f];
    bVar64 = (&DAT_00173108)[uVar73 + 0xe0];
    bVar65 = (&DAT_00173108)[uVar74 + 0x17];
    puVar86 = param_1;
    lVar84 = 1;
    do {
      bVar66 = (&DAT_001733f4)[lVar84];
      *puVar86 = *(undefined4 *)
                  (&DAT_001737f4 +
                  (long)(int)(uint)(byte)((&DAT_001735f4)
                                          [(int)(uint)(byte)((&DAT_001735f4)
                                                             [(int)(uint)((&DAT_001736f4)
                                                                          [(int)(uint)(bVar76 ^ 
                                                  bVar66)] ^ bVar80)] ^
                                                  bVar6 ^ bVar7 ^ bVar9 ^ bVar8 ^ bVar11 ^ bVar10 ^
                                                  bVar13 ^ bVar12)] ^
                                         bVar37 ^ bVar38 ^ bVar39 ^ bVar40 ^ bVar42 ^ bVar41 ^
                                         bVar44 ^ bVar43) * 4);
      lVar1 = lVar84 + 2;
      bVar75 = (&UNK_001733f3)[lVar84];
      puVar86[0x100] =
           *(undefined4 *)
            (&DAT_00173bf4 +
            (long)(int)(uint)(byte)((&DAT_001735f4)
                                    [(int)(uint)(byte)((&DAT_001736f4)
                                                       [(int)(uint)((&DAT_001736f4)
                                                                    [(int)(uint)(bVar77 ^ bVar75)] ^
                                                                   bVar81)] ^
                                                      bVar14 ^ bVar15 ^ bVar4 ^ bVar16 ^
                                                      bVar17 ^ bVar5 ^ bVar19 ^ bVar18)] ^
                                   bVar46 ^ bVar47 ^ bVar35 ^ bVar48 ^ bVar49 ^ bVar36 ^
                                   bVar51 ^ bVar50) * 4);
      puVar86[0x200] =
           *(undefined4 *)
            (&DAT_00173ff4 +
            (long)(int)(uint)(byte)((&DAT_001736f4)
                                    [(int)(uint)(byte)((&DAT_001735f4)
                                                       [(int)(uint)((&DAT_001735f4)
                                                                    [(int)(uint)(bVar78 ^ bVar75)] ^
                                                                   bVar82)] ^
                                                      bVar20 ^ bVar21 ^ bVar23 ^ bVar24 ^
                                                      bVar26 ^ bVar27 ^ bVar30 ^ bVar29)] ^
                                   bVar53 ^ bVar52 ^ bVar45 ^ bVar56 ^ bVar59 ^ bVar58 ^
                                   bVar63 ^ bVar62) * 4);
      puVar86[0x300] =
           *(undefined4 *)
            (&DAT_001743f4 +
            (long)(int)(uint)(byte)((&DAT_001736f4)
                                    [(int)(uint)(byte)((&DAT_001736f4)
                                                       [(int)(uint)((&DAT_001735f4)
                                                                    [(int)(uint)(bVar79 ^ bVar66)] ^
                                                                   bVar83)] ^
                                                      bVar33 ^ bVar22 ^ bVar4 ^ bVar25 ^
                                                      bVar28 ^ bVar31 ^ bVar32 ^ bVar34)] ^
                                   bVar54 ^ bVar55 ^ bVar35 ^ bVar57 ^ bVar60 ^ bVar61 ^
                                   bVar64 ^ bVar65) * 4);
      puVar86 = puVar86 + 1;
      lVar84 = lVar1;
    } while (lVar1 != 0x201);
    piVar85 = param_1 + 0x400;
    lVar84 = 0;
    do {
      lVar1 = lVar84 + 2;
      uVar3 = *(uint *)(&DAT_00173ff4 +
                       (ulong)((&DAT_001736f4)
                               [(&DAT_001735f4)
                                [(&DAT_001735f4)
                                 [(int)(uint)(param_2[0x1e] ^ (&DAT_001735f5)[lVar84])] ^
                                 param_2[0x16]] ^ param_2[0xe]] ^ param_2[6]) * 4) ^
              *(uint *)(&DAT_001743f4 +
                       (ulong)((&DAT_001736f4)
                               [(&DAT_001736f4)
                                [(&DAT_001735f4)
                                 [(int)(uint)(param_2[0x1f] ^ (&DAT_001736f5)[lVar84])] ^
                                 param_2[0x17]] ^ param_2[0xf]] ^ param_2[7]) * 4) ^
              *(uint *)(&DAT_001737f4 +
                       (ulong)((&DAT_001735f4)
                               [(&DAT_001735f4)
                                [(&DAT_001736f4)
                                 [(int)(uint)(param_2[0x1c] ^ (&DAT_001736f5)[lVar84])] ^
                                 param_2[0x14]] ^ param_2[0xc]] ^ param_2[4]) * 4) ^
              *(uint *)(&DAT_00173bf4 +
                       (ulong)((&DAT_001735f4)
                               [(&DAT_001736f4)
                                [(&DAT_001736f4)
                                 [(int)(uint)(param_2[0x1d] ^ (&DAT_001735f5)[lVar84])] ^
                                 param_2[0x15]] ^ param_2[0xd]] ^ param_2[5]) * 4);
      uVar3 = uVar3 >> 0x18 | uVar3 << 8;
      iVar2 = (*(uint *)(&DAT_00173ff4 +
                        (ulong)((&DAT_001736f4)
                                [(&DAT_001735f4)
                                 [(&DAT_001735f4)
                                  [(int)(uint)(param_2[0x1a] ^ (&DAT_001735f4)[lVar84])] ^
                                  param_2[0x12]] ^ param_2[10]] ^ param_2[2]) * 4) ^
               *(uint *)(&DAT_001743f4 +
                        (ulong)((&DAT_001736f4)
                                [(&DAT_001736f4)
                                 [(&DAT_001735f4)
                                  [(int)(uint)(param_2[0x1b] ^ (&DAT_001736f4)[lVar84])] ^
                                  param_2[0x13]] ^ param_2[0xb]] ^ param_2[3]) * 4) ^
              *(uint *)(&DAT_001737f4 +
                       (ulong)((&DAT_001735f4)
                               [(&DAT_001735f4)
                                [(&DAT_001736f4)
                                 [(int)(uint)(param_2[0x18] ^ (&DAT_001736f4)[lVar84])] ^
                                 param_2[0x10]] ^ param_2[8]] ^ *param_2) * 4) ^
              *(uint *)(&DAT_00173bf4 +
                       (ulong)((&DAT_001735f4)
                               [(&DAT_001736f4)
                                [(&DAT_001736f4)
                                 [(int)(uint)(param_2[0x19] ^ (&DAT_001735f4)[lVar84])] ^
                                 param_2[0x11]] ^ param_2[9]] ^ param_2[1]) * 4)) + uVar3;
      uVar3 = uVar3 + iVar2;
      *piVar85 = iVar2;
      piVar85[1] = uVar3 >> 0x17 | uVar3 * 0x200;
      piVar85 = piVar85 + 2;
      lVar84 = lVar1;
    } while (lVar1 != 8);
    piVar85 = param_1 + 0x408;
    lVar84 = 8;
    do {
      lVar1 = lVar84 + 2;
      uVar3 = *(uint *)(&DAT_00173ff4 +
                       (ulong)((&DAT_001736f4)
                               [(&DAT_001735f4)
                                [(&DAT_001735f4)
                                 [(int)(uint)(param_2[0x1e] ^ (&DAT_001735f5)[lVar84])] ^
                                 param_2[0x16]] ^ param_2[0xe]] ^ param_2[6]) * 4) ^
              *(uint *)(&DAT_001743f4 +
                       (ulong)((&DAT_001736f4)
                               [(&DAT_001736f4)
                                [(&DAT_001735f4)
                                 [(int)(uint)(param_2[0x1f] ^ (&DAT_001736f5)[lVar84])] ^
                                 param_2[0x17]] ^ param_2[0xf]] ^ param_2[7]) * 4) ^
              *(uint *)(&DAT_001737f4 +
                       (ulong)((&DAT_001735f4)
                               [(&DAT_001735f4)
                                [(&DAT_001736f4)
                                 [(int)(uint)(param_2[0x1c] ^ (&DAT_001736f5)[lVar84])] ^
                                 param_2[0x14]] ^ param_2[0xc]] ^ param_2[4]) * 4) ^
              *(uint *)(&DAT_00173bf4 +
                       (ulong)((&DAT_001735f4)
                               [(&DAT_001736f4)
                                [(&DAT_001736f4)
                                 [(int)(uint)(param_2[0x1d] ^ (&DAT_001735f5)[lVar84])] ^
                                 param_2[0x15]] ^ param_2[0xd]] ^ param_2[5]) * 4);
      uVar3 = uVar3 >> 0x18 | uVar3 << 8;
      iVar2 = (*(uint *)(&DAT_00173ff4 +
                        (ulong)((&DAT_001736f4)
                                [(&DAT_001735f4)
                                 [(&DAT_001735f4)
                                  [(int)(uint)(param_2[0x1a] ^ (&DAT_001735f4)[lVar84])] ^
                                  param_2[0x12]] ^ param_2[10]] ^ param_2[2]) * 4) ^
               *(uint *)(&DAT_001743f4 +
                        (ulong)((&DAT_001736f4)
                                [(&DAT_001736f4)
                                 [(&DAT_001735f4)
                                  [(int)(uint)(param_2[0x1b] ^ (&DAT_001736f4)[lVar84])] ^
                                  param_2[0x13]] ^ param_2[0xb]] ^ param_2[3]) * 4) ^
              *(uint *)(&DAT_001737f4 +
                       (ulong)((&DAT_001735f4)
                               [(&DAT_001735f4)
                                [(&DAT_001736f4)
                                 [(int)(uint)(param_2[0x18] ^ (&DAT_001736f4)[lVar84])] ^
                                 param_2[0x10]] ^ param_2[8]] ^ *param_2) * 4) ^
              *(uint *)(&DAT_00173bf4 +
                       (ulong)((&DAT_001735f4)
                               [(&DAT_001736f4)
                                [(&DAT_001736f4)
                                 [(int)(uint)(param_2[0x19] ^ (&DAT_001735f4)[lVar84])] ^
                                 param_2[0x11]] ^ param_2[9]] ^ param_2[1]) * 4)) + uVar3;
      uVar3 = uVar3 + iVar2;
      *piVar85 = iVar2;
      piVar85[1] = uVar3 >> 0x17 | uVar3 * 0x200;
      piVar85 = piVar85 + 2;
      lVar84 = lVar1;
    } while (lVar1 != 0x28);
  }
  else {
    puVar86 = param_1;
    lVar84 = 0;
    do {
      bVar5 = (&DAT_001733f4)[lVar84];
      *puVar86 = *(undefined4 *)
                  (&DAT_001737f4 +
                  (long)(int)(uint)((&DAT_001735f4)[(int)(uint)(bVar76 ^ bVar5)] ^ bVar80) * 4);
      lVar1 = lVar84 + 2;
      bVar4 = (&DAT_001733f5)[lVar84];
      puVar86[0x100] =
           *(undefined4 *)
            (&DAT_00173bf4 +
            (long)(int)(uint)((&DAT_001735f4)[(int)(uint)(bVar77 ^ bVar4)] ^ bVar81) * 4);
      puVar86[0x200] =
           *(undefined4 *)
            (&DAT_00173ff4 +
            (long)(int)(uint)((&DAT_001736f4)[(int)(uint)(bVar78 ^ bVar5)] ^ bVar82) * 4);
      puVar86[0x300] =
           *(undefined4 *)
            (&DAT_001743f4 +
            (long)(int)(uint)((&DAT_001736f4)[(int)(uint)(bVar79 ^ bVar4)] ^ bVar83) * 4);
      puVar86 = puVar86 + 1;
      lVar84 = lVar1;
    } while (lVar1 != 0x200);
    piVar85 = param_1 + 0x400;
    lVar84 = 0;
    do {
      lVar1 = lVar84 + 2;
      uVar3 = *(uint *)(&DAT_001737f4 +
                       (ulong)((&DAT_001735f4)[(int)(uint)(param_2[0xc] ^ (&DAT_001735f5)[lVar84])]
                              ^ param_2[4]) * 4) ^
              *(uint *)(&DAT_00173bf4 +
                       (ulong)((&DAT_001735f4)[(int)(uint)(param_2[0xd] ^ (&DAT_001736f5)[lVar84])]
                              ^ param_2[5]) * 4) ^
              *(uint *)(&DAT_00173ff4 +
                       (ulong)((&DAT_001736f4)[(int)(uint)(param_2[0xe] ^ (&DAT_001735f5)[lVar84])]
                              ^ param_2[6]) * 4) ^
              *(uint *)(&DAT_001743f4 +
                       (ulong)((&DAT_001736f4)[(int)(uint)(param_2[0xf] ^ (&DAT_001736f5)[lVar84])]
                              ^ param_2[7]) * 4);
      uVar3 = uVar3 >> 0x18 | uVar3 << 8;
      iVar2 = (*(uint *)(&DAT_00173ff4 +
                        (ulong)((&DAT_001736f4)[(int)(uint)(param_2[10] ^ (&DAT_001735f4)[lVar84])]
                               ^ param_2[2]) * 4) ^
               *(uint *)(&DAT_001743f4 +
                        (ulong)((&DAT_001736f4)[(int)(uint)(param_2[0xb] ^ (&DAT_001736f4)[lVar84])]
                               ^ param_2[3]) * 4) ^
              *(uint *)(&DAT_001737f4 +
                       (ulong)((&DAT_001735f4)[(int)(uint)(param_2[8] ^ (&DAT_001735f4)[lVar84])] ^
                              *param_2) * 4) ^
              *(uint *)(&DAT_00173bf4 +
                       (ulong)((&DAT_001735f4)[(int)(uint)(param_2[9] ^ (&DAT_001736f4)[lVar84])] ^
                              param_2[1]) * 4)) + uVar3;
      uVar3 = uVar3 + iVar2;
      *piVar85 = iVar2;
      piVar85[1] = uVar3 >> 0x17 | uVar3 * 0x200;
      piVar85 = piVar85 + 2;
      lVar84 = lVar1;
    } while (lVar1 != 8);
    piVar85 = param_1 + 0x408;
    lVar84 = 8;
    do {
      lVar1 = lVar84 + 2;
      uVar3 = *(uint *)(&DAT_00173ff4 +
                       (ulong)((&DAT_001736f4)[(int)(uint)(param_2[0xe] ^ (&DAT_001735f5)[lVar84])]
                              ^ param_2[6]) * 4) ^
              *(uint *)(&DAT_001743f4 +
                       (ulong)((&DAT_001736f4)[(int)(uint)(param_2[0xf] ^ (&DAT_001736f5)[lVar84])]
                              ^ param_2[7]) * 4) ^
              *(uint *)(&DAT_001737f4 +
                       (ulong)((&DAT_001735f4)[(int)(uint)(param_2[0xc] ^ (&DAT_001735f5)[lVar84])]
                              ^ param_2[4]) * 4) ^
              *(uint *)(&DAT_00173bf4 +
                       (ulong)((&DAT_001735f4)[(int)(uint)(param_2[0xd] ^ (&DAT_001736f5)[lVar84])]
                              ^ param_2[5]) * 4);
      uVar3 = uVar3 >> 0x18 | uVar3 << 8;
      iVar2 = (*(uint *)(&DAT_00173ff4 +
                        (ulong)((&DAT_001736f4)[(int)(uint)(param_2[10] ^ (&DAT_001735f4)[lVar84])]
                               ^ param_2[2]) * 4) ^
               *(uint *)(&DAT_001743f4 +
                        (ulong)((&DAT_001736f4)[(int)(uint)(param_2[0xb] ^ (&DAT_001736f4)[lVar84])]
                               ^ param_2[3]) * 4) ^
              *(uint *)(&DAT_001737f4 +
                       (ulong)((&DAT_001735f4)[(int)(uint)(param_2[8] ^ (&DAT_001735f4)[lVar84])] ^
                              *param_2) * 4) ^
              *(uint *)(&DAT_00173bf4 +
                       (ulong)((&DAT_001735f4)[(int)(uint)(param_2[9] ^ (&DAT_001736f4)[lVar84])] ^
                              param_2[1]) * 4)) + uVar3;
      uVar3 = uVar3 + iVar2;
      *piVar85 = iVar2;
      piVar85[1] = uVar3 >> 0x17 | uVar3 * 0x200;
      piVar85 = piVar85 + 2;
      lVar84 = lVar1;
    } while (lVar1 != 0x28);
  }
  uVar87 = 0;
LAB_00134090:
  FUN_0010e718(0x47);
  return uVar87;
}

