// 功能：功能未能确认；可见对 DES_set_key_unchecked 的调用。
// rea decompile_all
// name: DES_fcrypt
// address: 0x1c3790
// body: available
// range: 0x1c3790-0x1c390f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * DES_fcrypt(char *buf,char *salt,char *ret)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined1 local_a0 [8];
  uchar local_98 [8];
  byte local_90 [4];
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined1 local_88;
  DES_key_schedule DStack_80;
  
  bVar1 = *salt;
  *ret = bVar1;
  if (bVar1 - 1 < 0x7f) {
    bVar2 = salt[1];
    ret[1] = bVar2;
    bVar1 = (&DAT_002a2afd)[bVar1];
    if (bVar2 - 1 < 0x7f) {
      bVar2 = (&DAT_002a2afd)[bVar2];
      lVar5 = 0;
      do {
        if (buf[lVar5] == '\0') goto LAB_001c3904;
        (*&local_98)[lVar5] = buf[lVar5] << 1;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 8);
      goto LAB_001c3830;
    }
  }
  return (char *)0x0;
LAB_001c3904:
  for (; (uint)lVar5 < 8; lVar5 = lVar5 + 1) {
    (*&local_98)[lVar5] = '\0';
  }
LAB_001c3830:
  DES_set_key_unchecked(&local_98,&DStack_80);
  FUN_001c391c(local_a0,&DStack_80,(ulong)bVar1 << 2,(ulong)bVar2 << 6);
  local_88 = 0;
  local_90[0] = local_a0[0];
  lVar5 = 2;
  local_90[1] = local_a0[1];
  local_90[3] = local_a0[3];
  uVar7 = 0;
  local_90[2] = local_a0[2];
  local_8c = local_a0[4];
  local_8b = local_a0[5];
  local_8a = local_a0[6];
  uVar4 = 0x80;
  local_89 = local_a0[7];
  do {
    iVar6 = 6;
    uVar3 = 0;
    do {
      uVar3 = (uVar3 & 0x7f) << 1;
      if ((uVar4 & local_90[uVar7]) != 0) {
        uVar3 = uVar3 | 1;
      }
      uVar4 = uVar4 >> 1;
      if (uVar4 == 0) {
        uVar7 = (ulong)((int)uVar7 + 1);
        uVar4 = 0x80;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    ret[lVar5] = " !\"#$% !\"#$%&\'()*+,-./0123456789:;<=>?@ABCD./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz"
                 [(long)(int)uVar3 + 0x2b];
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0xd);
  ret[0xd] = '\0';
  return ret;
}

