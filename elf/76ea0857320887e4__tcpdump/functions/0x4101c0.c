// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_004101c0
// address: 0x4101c0
// body: available
// range: 0x4101c0-0x4102cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004101c0(long param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  char *param3;
  char *pcVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  char local_80;
  undefined1 local_7f;
  char local_7e [15];
  char local_6f [111];
  
  lVar2 = FUN_0040fe58();
  if (*(long *)(lVar2 + 8) != 0) {
    return;
  }
  bVar1 = *param_2;
  auVar8[8] = bVar1;
  auVar8._0_8_ = &DAT_0046dcd0;
  auVar8._9_7_ = 0;
  uVar6 = (ulong)param_2[1];
  lVar5 = 0;
  pcVar4 = (code *)(ulong)param_2[2];
  uVar7 = 0x3a;
  local_80 = (&DAT_0046dcd0)[bVar1 >> 4];
  local_7f = (&DAT_0046dcd0)[(ulong)bVar1 & 0xf];
  param3 = local_7e;
  do {
    lVar5 = lVar5 + 1;
    if (lVar5 == 6) {
      if (*(int *)(param_1 + 0x10) == 0) {
        param3 = (char *)FUN_0046c6ac(&DAT_004729d8,"Unknown",
                                      (int)uVar6 << 8 | auVar8._8_4_ << 0x10 | (uint)pcVar4);
        snprintf(local_6f,0x6f," (oui %s)",param3);
      }
      else {
        local_6f[0] = '\0';
      }
      pcVar3 = strdup(&local_80);
      *(char **)(lVar2 + 8) = pcVar3;
      if (pcVar3 != (char *)0x0) {
        return;
      }
      pcVar4 = *(code **)(param_1 + 0xa0);
      auVar8 = (*pcVar4)(param_1,"etheraddr_string: strdup(buf)");
    }
    bVar1 = param_2[lVar5];
    *param3 = (char)uVar7;
    param3[1] = *(char *)(auVar8._0_8_ + (ulong)(bVar1 >> 4));
    param3[2] = *(char *)(auVar8._0_8_ + ((ulong)bVar1 & 0xf));
    param3 = param3 + 3;
  } while( true );
}

