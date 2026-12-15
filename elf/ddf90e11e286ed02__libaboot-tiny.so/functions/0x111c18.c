// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00111c18
// address: 0x111c18
// body: available
// range: 0x111c18-0x1124b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00111c18(void)

{
  undefined8 uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_18 [8];
  void *local_10;
  undefined1 local_1;
  
  if (((DAT_00151ce7 == -1) && ((&DAT_00151d10)[DAT_00151974] != -1)) &&
     ((&DAT_00151d09)[DAT_00151974] == '\0')) {
    DAT_00147f08 = (undefined1 *)0x0;
    for (DAT_00147f10 = 0x14; DAT_00151974 + 0x2c + (uint)DAT_00147f10 < (uint)DAT_001522bc;
        DAT_00147f10 = (ushort)(byte)(&DAT_00151d0d)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] * 8
                       + DAT_00147f10) {
      if ((&DAT_00151d0d)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] == '\0') goto LAB_001124a4;
      if ((&DAT_00151d0c)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] == '\x01') {
        DAT_00147f08 = &DAT_00151ce0 + (int)(DAT_00151974 + 0x2c + (uint)DAT_00147f10);
        if (((((DAT_00151ce8 == 0) && (DAT_00151cea == 0)) &&
             ((DAT_00151cec == 0 && ((DAT_00151cee == 0 && (DAT_00151cf0 == 0)))))) &&
            (DAT_00151cf2 == 0)) && ((DAT_00151cf4 == 0 && (DAT_00151cf6 == 0)))) goto LAB_001124a4;
        FUN_00108ff4(auStack_18);
        DAT_00147ef8 = FUN_0011df70(&DAT_00151ce8);
        if (DAT_00147ef8 == 0) {
          FUN_0011ddd4(&DAT_00151ce8,auStack_18,0,2,5,0);
        }
        else {
          local_10 = (void *)FUN_0011dec8(DAT_00147ef8);
          if (local_10 == (void *)0x0) goto LAB_001124a4;
          iVar3 = memcmp(DAT_00147f08 + 2,local_10,6);
          if (iVar3 == 0) {
            if (*(char *)(DAT_00147ef8 + 0x11) == '\0') {
              *(undefined1 *)(DAT_00147ef8 + 0x11) = 2;
            }
          }
          else {
            iVar3 = FUN_0011e0b8(&DAT_00147ef8,auStack_18);
            if (iVar3 < 0) goto LAB_001124a4;
            *(undefined1 *)(DAT_00147ef8 + 0x11) = 2;
          }
        }
      }
    }
    DAT_00143c60 = FUN_0011d280(&DAT_00151d10 + DAT_00151974);
    if (((DAT_00143c60 != 0) &&
        (((((DAT_00151ce8 != 0 || (DAT_00151cea != 0)) || (DAT_00151cec != 0)) ||
          ((DAT_00151cee != 0 || (DAT_00151cf0 != 0)))) ||
         ((DAT_00151cf2 != 0 || ((DAT_00151cf4 != 0 || (DAT_00151cf6 != 0)))))))) &&
       (lVar4 = FUN_0011d280(&DAT_00151ce8), lVar4 == 0)) {
      if ((((((char)DAT_00151cf8 == -1) && (DAT_00151cf8._1_1_ == '\x02')) &&
           (DAT_00151cf8._2_2_ == 0)) &&
          (((DAT_00151cf8._4_2_ == 0 && (DAT_00151cf8._6_2_ == 0)) &&
           (((short)DAT_00151d00 == 0 &&
            ((DAT_00151d00._2_1_ == '\0' && (DAT_00151d00._3_1_ == '\x01')))))))) &&
         (DAT_00151d00._4_1_ == -1)) {
        DAT_00151cf8 = _DAT_00151ce8;
        DAT_00151d00 = _DAT_00151cf0;
        _DAT_00151ce8 = *(undefined8 *)(&DAT_00151d10 + DAT_00151974);
        _DAT_00151cf0 = *(undefined8 *)(&DAT_00151d18 + DAT_00151974);
      }
      else {
        lVar4 = FUN_0011d280(&DAT_00151cf8);
        if (lVar4 != DAT_00143c60) goto LAB_001124a4;
        DAT_00151cf8 = _DAT_00151ce8;
        DAT_00151d00 = _DAT_00151cf0;
        _DAT_00151ce8 = *(undefined8 *)(&DAT_00151d10 + DAT_00151974);
        _DAT_00151cf0 = *(undefined8 *)(&DAT_00151d18 + DAT_00151974);
      }
      local_1 = 0xe0;
      FUN_001227d8();
      DAT_00151ce0 = 0x60;
      DAT_00151ce1 = 0;
      DAT_00151ce2 = 0;
      FUN_00122b68(&DAT_00151ce0,0x20);
      DAT_00151ce6 = 0x3a;
      DAT_00151ce7 = 0xff;
      (&DAT_00151d08)[DAT_00151974] = 0x88;
      (&DAT_00151d09)[DAT_00151974] = 0;
      (&DAT_00151d0c)[DAT_00151974] = local_1;
      uVar5 = (ulong)DAT_00151974;
      uVar1 = *(undefined8 *)(DAT_00143c60 + 10);
      *(undefined8 *)(&DAT_00151d10 + uVar5) = *(undefined8 *)(DAT_00143c60 + 2);
      *(undefined8 *)(&DAT_00151d18 + uVar5) = uVar1;
      FUN_001069f8(&DAT_00151ce0 + (int)(DAT_00151974 + 0x40),2);
      *(undefined2 *)(&DAT_00151d0a + DAT_00151974) = 0;
      uVar5 = (ulong)DAT_00151974;
      uVar2 = FUN_0012033c();
      *(ushort *)(&DAT_00151d0a + uVar5) = ~uVar2;
      FUN_00122b30(0x48);
      return;
    }
  }
LAB_001124a4:
  FUN_001227d8();
  return;
}

