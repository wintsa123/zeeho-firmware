// 功能：功能未能确认；可见对 readx、strtoul 的调用。
// rea decompile_all
// name: adb_status
// address: 0x2c3778
// body: available
// range: 0x2c3778-0x2c38ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* adb_status(int) */

undefined8 adb_status(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint local_8;
  undefined1 local_4;
  
  uVar3 = readx(param_1,&local_8,4);
  if ((int)uVar3 == 0) {
    if (local_8 != 0x59414b4f) {
      if (local_8 == 0x4c494146) {
        iVar1 = readx(param_1,&local_8,4);
        if (iVar1 == 0) {
          local_4 = 0;
          uVar4 = strtoul((char *)&local_8,(char **)0x0,0x10);
          uVar2 = (uint)uVar4;
          if (0xff < uVar2) {
            uVar2 = 0xff;
          }
          iVar1 = readx(param_1,&DAT_0053f640,(ulong)uVar2);
          if (iVar1 != 0) {
            DAT_0053f650._0_5_ = 0x7574617473;
            DAT_0053f640._0_1_ = 'p';
            DAT_0053f640._1_1_ = 'r';
            DAT_0053f640._2_1_ = 'o';
            DAT_0053f640._3_1_ = 't';
            DAT_0053f640._4_1_ = 'o';
            DAT_0053f640._5_1_ = 'c';
            DAT_0053f640._6_1_ = 'o';
            DAT_0053f640._7_1_ = 'l';
            DAT_0053f648._0_1_ = ' ';
            DAT_0053f648._1_1_ = 'f';
            DAT_0053f648._2_1_ = 'a';
            DAT_0053f648._3_1_ = 'u';
            DAT_0053f648._4_1_ = 'l';
            DAT_0053f648._5_1_ = 't';
            DAT_0053f648._6_1_ = ' ';
            DAT_0053f648._7_1_ = '(';
            DAT_0053f650._5_2_ = 0x2073;
            ram0x0053f657 = 0x64616572;
            DAT_0053f658._3_1_ = 0x29;
            uRam000000000053f65c = 0;
            return 0xffffffff;
          }
          *(undefined1 *)((long)&DAT_0053f640 + (ulong)uVar2) = 0;
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = 0xffffffff;
          DAT_0053f640._0_1_ = 'p';
          DAT_0053f640._1_1_ = 'r';
          DAT_0053f640._2_1_ = 'o';
          DAT_0053f640._3_1_ = 't';
          DAT_0053f640._4_1_ = 'o';
          DAT_0053f640._5_1_ = 'c';
          DAT_0053f640._6_1_ = 'o';
          DAT_0053f640._7_1_ = 'l';
          DAT_0053f648._0_1_ = ' ';
          DAT_0053f648._1_1_ = 'f';
          DAT_0053f648._2_1_ = 'a';
          DAT_0053f648._3_1_ = 'u';
          DAT_0053f648._4_1_ = 'l';
          DAT_0053f648._5_1_ = 't';
          DAT_0053f648._6_1_ = ' ';
          DAT_0053f648._7_1_ = '(';
          DAT_0053f650._0_5_ = 0x7574617473;
          DAT_0053f650._5_2_ = 0x2073;
          DAT_0053f650._7_1_ = 'l';
          DAT_0053f658._0_1_ = 'e';
          DAT_0053f658._1_1_ = 'n';
          DAT_0053f658._2_1_ = ')';
          DAT_0053f658._3_1_ = 0;
        }
      }
      else {
        sprintf((char *)&DAT_0053f640,"protocol fault (status %02x %02x %02x %02x?!)",local_8 & 0xff
                ,local_8 >> 8 & 0xff,local_8 >> 0x10 & 0xff,local_8 >> 0x18);
        uVar3 = 0xffffffff;
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
    DAT_0053f650._0_5_ = 0x7473206f6e;
    DAT_0053f650._5_2_ = 0x7461;
    DAT_0053f640._0_1_ = 'p';
    DAT_0053f640._1_1_ = 'r';
    DAT_0053f640._2_1_ = 'o';
    DAT_0053f640._3_1_ = 't';
    DAT_0053f640._4_1_ = 'o';
    DAT_0053f640._5_1_ = 'c';
    DAT_0053f640._6_1_ = 'o';
    DAT_0053f640._7_1_ = 'l';
    DAT_0053f648._0_1_ = ' ';
    DAT_0053f648._1_1_ = 'f';
    DAT_0053f648._2_1_ = 'a';
    DAT_0053f648._3_1_ = 'u';
    DAT_0053f648._4_1_ = 'l';
    DAT_0053f648._5_1_ = 't';
    DAT_0053f648._6_1_ = ' ';
    DAT_0053f648._7_1_ = '(';
    DAT_0053f650._7_1_ = 'u';
    DAT_0053f658._0_1_ = 's';
    DAT_0053f658._1_1_ = ')';
    DAT_0053f658._2_1_ = '\0';
  }
  return uVar3;
}

