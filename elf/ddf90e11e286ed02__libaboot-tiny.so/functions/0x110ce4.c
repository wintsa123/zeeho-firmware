// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00110ce4
// address: 0x110ce4
// body: available
// range: 0x110ce4-0x11131b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110ce4(void)

{
  short sVar1;
  int iVar2;
  void *__src;
  undefined1 auStack_18 [8];
  void *local_10;
  byte local_4;
  byte local_3;
  byte local_2;
  char local_1;
  
  local_1 = '\0';
  local_2 = (&DAT_00151d0c)[DAT_00151974] & 0x80;
  local_3 = (&DAT_00151d0c)[DAT_00151974] & 0x40;
  local_4 = (&DAT_00151d0c)[DAT_00151974] & 0x20;
  if ((((DAT_00151ce7 == -1) && ((&DAT_00151d09)[DAT_00151974] == '\0')) &&
      ((&DAT_00151d10)[DAT_00151974] != -1)) && ((local_3 == 0 || ((char)DAT_00151cf8 != -1)))) {
    DAT_00147f08 = (undefined *)0x0;
    for (DAT_00147f10 = 0x14; DAT_00151974 + 0x2c + (uint)DAT_00147f10 < (uint)DAT_001522bc;
        DAT_00147f10 = (ushort)(byte)(&DAT_00151d0d)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] * 8
                       + DAT_00147f10) {
      if ((&DAT_00151d0d)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] == '\0') goto LAB_0011130c;
      if ((&DAT_00151d0c)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] == '\x02') {
        DAT_00147f08 = &DAT_00151d0c + (ulong)DAT_00151974 + (ulong)DAT_00147f10;
      }
    }
    DAT_00143c60 = FUN_0011d280(&DAT_00151d10 + DAT_00151974);
    if (((DAT_00143c60 == 0) &&
        (DAT_00147ef8 = FUN_0011df70(&DAT_00151d10 + DAT_00151974), DAT_00147ef8 != 0)) &&
       (local_10 = (void *)FUN_0011dec8(DAT_00147ef8), local_10 != (void *)0x0)) {
      if (DAT_00147f08 != (undefined *)0x0) {
        iVar2 = memcmp(DAT_00147f08 + 2,local_10,6);
        local_1 = iVar2 != 0;
      }
      if (*(char *)(DAT_00147ef8 + 0x11) == '\0') {
        if (((DAT_00147f08 == (undefined *)0x0) || (iVar2 = FUN_00108ff4(auStack_18), iVar2 == 0))
           || (iVar2 = FUN_0011e0b8(&DAT_00147ef8,auStack_18), iVar2 < 0)) goto LAB_0011130c;
        if (local_3 == 0) {
          *(undefined1 *)(DAT_00147ef8 + 0x11) = 2;
        }
        *(byte *)(DAT_00147ef8 + 0x10) = local_2;
      }
      else {
        if ((local_4 == 0) && (local_1 != '\0')) {
          if (*(char *)(DAT_00147ef8 + 0x11) == '\x01') {
            *(undefined1 *)(DAT_00147ef8 + 0x11) = 2;
          }
          goto LAB_0011130c;
        }
        if (((local_4 != 0) || ((local_1 == '\0' || (DAT_00147f08 == (undefined *)0x0)))) &&
           ((DAT_00147f08 != (undefined *)0x0 &&
            ((local_1 != '\0' &&
             ((iVar2 = FUN_00108ff4(auStack_18), iVar2 == 0 ||
              (iVar2 = FUN_0011e0b8(&DAT_00147ef8,auStack_18), iVar2 < 0)))))))) goto LAB_0011130c;
        if ((*(char *)(DAT_00147ef8 + 0x10) != '\0') &&
           ((local_2 == 0 && (DAT_001479a0 = FUN_0011d4f4(&DAT_00151ce8), DAT_001479a0 != 0)))) {
          FUN_0011d5fc(DAT_001479a0);
        }
        *(byte *)(DAT_00147ef8 + 0x10) = local_2;
      }
      sVar1 = FUN_001210bc(DAT_00147ef8 + 0x40);
      if (sVar1 != 0) {
        DAT_001522bc = FUN_001210bc(DAT_00147ef8 + 0x40);
        __src = (void *)FUN_00121088(DAT_00147ef8 + 0x40);
        memcpy(&DAT_00151ce0,__src,(ulong)DAT_001522bc);
        FUN_001210f0(DAT_00147ef8 + 0x40);
        return;
      }
    }
  }
LAB_0011130c:
  FUN_001227d8();
  return;
}

