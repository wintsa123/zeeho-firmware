// 功能：功能未能确认；函数体调用了 FUN_001200d4。
// rea decompile_all
// name: FUN_00120f64
// address: 0x120f64
// body: available
// range: 0x120f64-0x1220a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120f64(long param_1,undefined8 param_2,byte *param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  short local_98;
  short local_96;
  short local_94;
  short local_92;
  ushort local_90;
  ushort local_8e;
  ushort local_8c;
  ushort local_8a;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  ushort local_70;
  short local_6e;
  ushort local_6c;
  short local_6a;
  ushort local_68;
  ushort local_66;
  short local_64;
  ushort local_62;
  short local_60;
  short local_5e;
  ushort local_5c;
  short local_5a;
  ushort local_58;
  ushort local_56;
  short local_54;
  ushort local_52;
  short local_50;
  ushort local_4e;
  ushort local_4c;
  short local_4a;
  ushort local_48;
  short local_46;
  short local_44;
  ushort local_42;
  short local_40;
  ushort local_3e;
  ushort local_3c;
  short local_3a;
  ushort local_38;
  short local_36;
  ushort local_34;
  ushort local_32;
  short local_30;
  ushort local_2e;
  short local_2c;
  short local_2a;
  ushort local_28;
  short local_26;
  ushort local_24;
  ushort local_22;
  short local_20;
  ushort local_1e;
  short local_1c;
  ushort local_1a;
  ushort local_18;
  short local_16;
  ushort local_14;
  short local_12;
  short local_10;
  ushort local_e;
  short local_c;
  ushort local_a;
  ushort local_8;
  short local_6;
  ushort local_4;
  short local_2;
  
  FUN_001200d4(param_1,param_2,&local_78,&local_98,&local_88,&local_90,&local_80,&local_68);
  if (*(char *)(param_1 + 0x288) == '\0') {
    *param_3 = (byte)((ulong)(long)local_78 >> 2) & 0xf | 0xd0;
    param_3[1] = (byte)local_76 & 0x3f | (char)local_78 << 6;
    param_3[2] = (byte)((ulong)(long)local_72 >> 2) & 7 | (char)local_74 << 3;
    param_3[3] = (byte)((ulong)(long)local_6e >> 2) & 3 | (char)local_72 << 6 |
                 (byte)((local_70 & 0xf) << 2);
    param_3[4] = (byte)local_6a & 7 | (char)local_6e << 6 | (byte)((local_6c & 7) << 3);
    param_3[5] = (byte)((ulong)(long)local_88 >> 1) & 1 | (char)local_98 << 1;
    param_3[6] = (byte)((ulong)(long)local_80 >> 1) & 0x1f | (char)local_88 << 7 |
                 (byte)((local_90 & 3) << 5);
    param_3[7] = (byte)((local_68 & 7) << 4) | (byte)((local_66 & 7) << 1) |
                 (byte)((ulong)(long)local_64 >> 2) & 1 | (char)local_80 << 7;
    param_3[8] = (byte)local_60 & 7 | (char)local_64 << 6 | (byte)((local_62 & 7) << 3);
    param_3[9] = (byte)((ulong)(long)local_5a >> 1) & 3 | (char)local_5e << 5 |
                 (byte)((local_5c & 7) << 2);
    param_3[10] = (byte)((local_58 & 7) << 4) | (byte)((local_56 & 7) << 1) |
                  (byte)((ulong)(long)local_54 >> 2) & 1 | (char)local_5a << 7;
    param_3[0xb] = (byte)local_50 & 7 | (char)local_54 << 6 | (byte)((local_52 & 7) << 3);
    param_3[0xc] = (byte)((ulong)(long)local_86 >> 1) & 1 | (char)local_96 << 1;
    param_3[0xd] = (byte)((ulong)(long)local_7e >> 1) & 0x1f | (char)local_86 << 7 |
                   (byte)((local_8e & 3) << 5);
    param_3[0xe] = (byte)((local_4e & 7) << 4) | (byte)((local_4c & 7) << 1) |
                   (byte)((ulong)(long)local_4a >> 2) & 1 | (char)local_7e << 7;
    param_3[0xf] = (byte)local_46 & 7 | (char)local_4a << 6 | (byte)((local_48 & 7) << 3);
    param_3[0x10] =
         (byte)((ulong)(long)local_40 >> 1) & 3 | (char)local_44 << 5 | (byte)((local_42 & 7) << 2);
    param_3[0x11] =
         (byte)((local_3e & 7) << 4) | (byte)((local_3c & 7) << 1) |
         (byte)((ulong)(long)local_3a >> 2) & 1 | (char)local_40 << 7;
    param_3[0x12] = (byte)local_36 & 7 | (char)local_3a << 6 | (byte)((local_38 & 7) << 3);
    param_3[0x13] = (byte)((ulong)(long)local_84 >> 1) & 1 | (char)local_94 << 1;
    param_3[0x14] =
         (byte)((ulong)(long)local_7c >> 1) & 0x1f | (char)local_84 << 7 |
         (byte)((local_8c & 3) << 5);
    param_3[0x15] =
         (byte)((local_34 & 7) << 4) | (byte)((local_32 & 7) << 1) |
         (byte)((ulong)(long)local_30 >> 2) & 1 | (char)local_7c << 7;
    param_3[0x16] = (byte)local_2c & 7 | (char)local_30 << 6 | (byte)((local_2e & 7) << 3);
    param_3[0x17] =
         (byte)((ulong)(long)local_26 >> 1) & 3 | (char)local_2a << 5 | (byte)((local_28 & 7) << 2);
    param_3[0x18] =
         (byte)((local_24 & 7) << 4) | (byte)((local_22 & 7) << 1) |
         (byte)((ulong)(long)local_20 >> 2) & 1 | (char)local_26 << 7;
    param_3[0x19] = (byte)local_1c & 7 | (char)local_20 << 6 | (byte)((local_1e & 7) << 3);
    param_3[0x1a] = (byte)((ulong)(long)local_82 >> 1) & 1 | (char)local_92 << 1;
    param_3[0x1b] =
         (byte)((ulong)(long)local_7a >> 1) & 0x1f | (char)local_82 << 7 |
         (byte)((local_8a & 3) << 5);
    param_3[0x1c] =
         (byte)((local_1a & 7) << 4) | (byte)((local_18 & 7) << 1) |
         (byte)((ulong)(long)local_16 >> 2) & 1 | (char)local_7a << 7;
    param_3[0x1d] = (byte)local_12 & 7 | (char)local_16 << 6 | (byte)((local_14 & 7) << 3);
    param_3[0x1e] =
         (byte)((ulong)(long)local_c >> 1) & 3 | (char)local_10 << 5 | (byte)((local_e & 7) << 2);
    param_3[0x1f] =
         (byte)((local_a & 7) << 4) | (byte)((local_8 & 7) << 1) |
         (byte)((ulong)(long)local_6 >> 2) & 1 | (char)local_c << 7;
    param_3[0x20] = (byte)local_2 & 7 | (char)local_6 << 6 | (byte)((local_4 & 7) << 3);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x289);
    *(bool *)(param_1 + 0x289) = cVar2 == '\0';
    if (cVar2 == '\0') {
      uVar4 = (uint)(ushort)(local_76 << 10) | ((int)local_78 << 10 & 0xffffU) >> 6;
      uVar1 = (uint)(ushort)(local_74 << 0xb) | uVar4 >> 5;
      *param_3 = (byte)(uVar4 >> 4);
      param_3[1] = (byte)(uVar1 >> 7);
      uVar4 = (uint)(ushort)(local_70 << 0xc) |
              ((int)(short)(local_72 << 0xb) | uVar1 >> 5) >> 4 & 0xfff;
      param_3[2] = (byte)(uVar4 >> 6);
      uVar4 = (uint)(ushort)(local_6c << 0xd) |
              ((int)(short)(local_6e << 0xc) | uVar4 >> 4) >> 3 & 0x1fff;
      param_3[3] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_98 << 9) |
              ((int)(short)(local_6a << 0xd) | uVar4 >> 3) >> 7 & 0x1ff;
      param_3[4] = (byte)(uVar4 >> 5);
      uVar4 = ((int)(short)(local_80 << 10) |
              ((int)(short)(local_90 << 0xe) |
              ((int)(short)(local_88 << 0xe) | uVar4 >> 2) >> 2 & 0x3fff) >> 6 & 0x3ff) >> 3 &
              0x1fff;
      param_3[5] = (byte)uVar4;
      param_3[6] = (byte)((ushort)(local_68 << 0xd) >> 8) | (byte)(uVar4 >> 8);
      uVar4 = (uint)(ushort)(local_62 << 0xd) |
              ((int)(short)(local_64 << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_66 << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[7] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_5c << 0xd) |
              ((int)(short)(local_5e << 0xd) |
              ((int)(short)(local_60 << 0xd) & 0xfff8U | uVar4 >> 3) >> 3) >> 3 & 0x1fff;
      param_3[8] = (byte)(uVar4 >> 6);
      param_3[9] = (byte)((ushort)(local_58 << 0xd) >> 8) |
                   (byte)((((int)(short)(local_5a << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_52 << 0xd) |
              ((int)(short)(local_54 << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_56 << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[10] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_96 << 9) |
              ((int)(short)(local_50 << 0xd) | uVar4 >> 3) >> 7 & 0x1ff;
      param_3[0xb] = (byte)(uVar4 >> 5);
      uVar4 = ((int)(short)(local_7e << 10) |
              ((int)(short)(local_8e << 0xe) |
              ((int)(short)(local_86 << 0xe) | uVar4 >> 2) >> 2 & 0x3fff) >> 6 & 0x3ff) >> 3 &
              0x1fff;
      param_3[0xc] = (byte)uVar4;
      param_3[0xd] = (byte)((ushort)(local_4e << 0xd) >> 8) | (byte)(uVar4 >> 8);
      uVar4 = (uint)(ushort)(local_48 << 0xd) |
              ((int)(short)(local_4a << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_4c << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0xe] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_42 << 0xd) |
              ((int)(short)(local_44 << 0xd) |
              ((int)(short)(local_46 << 0xd) & 0xfff8U | uVar4 >> 3) >> 3) >> 3 & 0x1fff;
      param_3[0xf] = (byte)(uVar4 >> 6);
      param_3[0x10] =
           (byte)((ushort)(local_3e << 0xd) >> 8) |
           (byte)((((int)(short)(local_40 << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_38 << 0xd) |
              ((int)(short)(local_3a << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_3c << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0x11] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_94 << 9) |
              ((int)(short)(local_36 << 0xd) | uVar4 >> 3) >> 7 & 0x1ff;
      param_3[0x12] = (byte)(uVar4 >> 5);
      uVar4 = ((int)(short)(local_7c << 10) |
              ((int)(short)(local_8c << 0xe) |
              ((int)(short)(local_84 << 0xe) | uVar4 >> 2) >> 2 & 0x3fff) >> 6 & 0x3ff) >> 3 &
              0x1fff;
      param_3[0x13] = (byte)uVar4;
      param_3[0x14] = (byte)((ushort)(local_34 << 0xd) >> 8) | (byte)(uVar4 >> 8);
      uVar4 = (uint)(ushort)(local_2e << 0xd) |
              ((int)(short)(local_30 << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_32 << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0x15] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_28 << 0xd) |
              ((int)(short)(local_2a << 0xd) |
              ((int)(short)(local_2c << 0xd) & 0xfff8U | uVar4 >> 3) >> 3) >> 3 & 0x1fff;
      param_3[0x16] = (byte)(uVar4 >> 6);
      param_3[0x17] =
           (byte)((ushort)(local_24 << 0xd) >> 8) |
           (byte)((((int)(short)(local_26 << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_1e << 0xd) |
              ((int)(short)(local_20 << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_22 << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0x18] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_92 << 9) |
              ((int)(short)(local_1c << 0xd) | uVar4 >> 3) >> 7 & 0x1ff;
      param_3[0x19] = (byte)(uVar4 >> 5);
      uVar4 = ((int)(short)(local_7a << 10) |
              ((int)(short)(local_8a << 0xe) |
              ((int)(short)(local_82 << 0xe) | uVar4 >> 2) >> 2 & 0x3fff) >> 6 & 0x3ff) >> 3 &
              0x1fff;
      param_3[0x1a] = (byte)uVar4;
      param_3[0x1b] = (byte)((ushort)(local_1a << 0xd) >> 8) | (byte)(uVar4 >> 8);
      uVar4 = (uint)(ushort)(local_14 << 0xd) |
              ((int)(short)(local_16 << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_18 << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0x1c] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_e << 0xd) |
              ((int)(short)(local_10 << 0xd) |
              ((int)(short)(local_12 << 0xd) & 0xfff8U | uVar4 >> 3) >> 3) >> 3 & 0x1fff;
      param_3[0x1d] = (byte)(uVar4 >> 6);
      param_3[0x1e] =
           (byte)((ushort)(local_a << 0xd) >> 8) |
           (byte)((((int)(short)(local_c << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_4 << 0xd) |
              ((int)(short)(local_6 << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_8 << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0x1f] = (byte)(uVar4 >> 7);
      bVar3 = (byte)(((int)(short)(local_2 << 0xd) | uVar4 >> 3) >> 0xc) & 0xf;
      param_3[0x20] = bVar3;
      *(byte *)(param_1 + 0x28a) = bVar3;
    }
    else {
      uVar4 = ((*(byte *)(param_1 + 0x28a) & 0xf) << 6 | (int)local_78 << 10 & 0xffc0U) >> 6;
      *param_3 = (byte)uVar4;
      param_3[1] = (byte)((ushort)(local_76 << 10) >> 8) | (byte)(uVar4 >> 8);
      uVar4 = (uint)(ushort)(local_72 << 0xb) | (uint)(int)(short)(local_74 << 0xb) >> 5 & 0x7ff;
      param_3[2] = (byte)(uVar4 >> 6);
      uVar4 = (uint)(ushort)(local_6e << 0xc) |
              ((int)(short)(local_70 << 0xc) | uVar4 >> 4) >> 4 & 0xfff;
      param_3[3] = (byte)(uVar4 >> 6);
      param_3[4] = (byte)((ushort)(local_6a << 0xd) >> 8) |
                   (byte)((((int)(short)(local_6c << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_88 << 0xe) | (uint)(int)(short)(local_98 << 9) >> 2 & 0x3fff;
      param_3[5] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_80 << 10) |
              ((int)(short)(local_90 << 0xe) | uVar4 >> 2) >> 6 & 0x3ff;
      param_3[6] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_64 << 0xd) |
              ((int)(short)(local_66 << 0xd) |
              ((int)(short)(local_68 << 0xd) | uVar4 >> 3) >> 3 & 0x1fff) >> 3 & 0x1fff;
      param_3[7] = (byte)(uVar4 >> 6);
      param_3[8] = (byte)((ushort)(local_60 << 0xd) >> 8) |
                   (byte)((((int)(short)(local_62 << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_5a << 0xd) |
              ((int)(short)(local_5c << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_5e << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[9] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_54 << 0xd) |
              ((int)(short)(local_56 << 0xd) |
              ((int)(short)(local_58 << 0xd) & 0xfff8U | uVar4 >> 3) >> 3) >> 3 & 0x1fff;
      param_3[10] = (byte)(uVar4 >> 6);
      param_3[0xb] = (byte)((ushort)(local_50 << 0xd) >> 8) |
                     (byte)((((int)(short)(local_52 << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_86 << 0xe) | (uint)(int)(short)(local_96 << 9) >> 2 & 0x3fff;
      param_3[0xc] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_7e << 10) |
              ((int)(short)(local_8e << 0xe) | uVar4 >> 2) >> 6 & 0x3ff;
      param_3[0xd] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_4a << 0xd) |
              ((int)(short)(local_4c << 0xd) |
              ((int)(short)(local_4e << 0xd) | uVar4 >> 3) >> 3 & 0x1fff) >> 3 & 0x1fff;
      param_3[0xe] = (byte)(uVar4 >> 6);
      param_3[0xf] = (byte)((ushort)(local_46 << 0xd) >> 8) |
                     (byte)((((int)(short)(local_48 << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_40 << 0xd) |
              ((int)(short)(local_42 << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_44 << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0x10] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_3a << 0xd) |
              ((int)(short)(local_3c << 0xd) |
              ((int)(short)(local_3e << 0xd) & 0xfff8U | uVar4 >> 3) >> 3) >> 3 & 0x1fff;
      param_3[0x11] = (byte)(uVar4 >> 6);
      param_3[0x12] =
           (byte)((ushort)(local_36 << 0xd) >> 8) |
           (byte)((((int)(short)(local_38 << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_84 << 0xe) | (uint)(int)(short)(local_94 << 9) >> 2 & 0x3fff;
      param_3[0x13] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_7c << 10) |
              ((int)(short)(local_8c << 0xe) | uVar4 >> 2) >> 6 & 0x3ff;
      param_3[0x14] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_30 << 0xd) |
              ((int)(short)(local_32 << 0xd) |
              ((int)(short)(local_34 << 0xd) | uVar4 >> 3) >> 3 & 0x1fff) >> 3 & 0x1fff;
      param_3[0x15] = (byte)(uVar4 >> 6);
      param_3[0x16] =
           (byte)((ushort)(local_2c << 0xd) >> 8) |
           (byte)((((int)(short)(local_2e << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_26 << 0xd) |
              ((int)(short)(local_28 << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_2a << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0x17] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_20 << 0xd) |
              ((int)(short)(local_22 << 0xd) |
              ((int)(short)(local_24 << 0xd) & 0xfff8U | uVar4 >> 3) >> 3) >> 3 & 0x1fff;
      param_3[0x18] = (byte)(uVar4 >> 6);
      param_3[0x19] =
           (byte)((ushort)(local_1c << 0xd) >> 8) |
           (byte)((((int)(short)(local_1e << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_82 << 0xe) | (uint)(int)(short)(local_92 << 9) >> 2 & 0x3fff;
      param_3[0x1a] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_7a << 10) |
              ((int)(short)(local_8a << 0xe) | uVar4 >> 2) >> 6 & 0x3ff;
      param_3[0x1b] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_16 << 0xd) |
              ((int)(short)(local_18 << 0xd) |
              ((int)(short)(local_1a << 0xd) | uVar4 >> 3) >> 3 & 0x1fff) >> 3 & 0x1fff;
      param_3[0x1c] = (byte)(uVar4 >> 6);
      param_3[0x1d] =
           (byte)((ushort)(local_12 << 0xd) >> 8) |
           (byte)((((int)(short)(local_14 << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
      uVar4 = (uint)(ushort)(local_c << 0xd) |
              ((int)(short)(local_e << 0xd) & 0xfff8U |
              (uint)(int)(short)(local_10 << 0xd) >> 3 & 0x1fff) >> 3;
      param_3[0x1e] = (byte)(uVar4 >> 7);
      uVar4 = (uint)(ushort)(local_6 << 0xd) |
              ((int)(short)(local_8 << 0xd) |
              ((int)(short)(local_a << 0xd) & 0xfff8U | uVar4 >> 3) >> 3) >> 3 & 0x1fff;
      param_3[0x1f] = (byte)(uVar4 >> 6);
      param_3[0x20] =
           (byte)((ushort)(local_2 << 0xd) >> 8) |
           (byte)((((int)(short)(local_4 << 0xd) | uVar4 >> 3) >> 3) >> 8) & 0x1f;
    }
  }
  return;
}

