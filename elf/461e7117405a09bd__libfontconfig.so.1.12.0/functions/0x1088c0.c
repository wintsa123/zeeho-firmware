// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_001088c0
// address: 0x1088c0
// body: available
// range: 0x1088c0-0x108a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001088c0(char *param_1,char *param_2)

{
  byte *pbVar1;
  void *__s;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  ulong local_8;
  
  local_58 = 0xefcdab8967452301;
  local_50 = 0x1032547698badcfe;
  local_48 = 0;
  sVar4 = strlen(param_1);
  uVar3 = (uint)sVar4;
  local_48 = CONCAT44(uVar3 >> 0x1d,uVar3 << 3);
  for (uVar7 = 0; pcVar5 = param_1 + uVar7, uVar7 != (uVar3 >> 6) << 6; uVar7 = uVar7 + 0x40) {
    local_40 = *(undefined8 *)pcVar5;
    uStack_38 = *(undefined8 *)(pcVar5 + 8);
    local_30 = *(undefined8 *)(pcVar5 + 0x10);
    uStack_28 = *(undefined8 *)(pcVar5 + 0x18);
    local_20 = *(undefined8 *)(pcVar5 + 0x20);
    uStack_18 = *(undefined8 *)(pcVar5 + 0x28);
    local_10 = *(undefined8 *)(pcVar5 + 0x30);
    local_8 = *(ulong *)(pcVar5 + 0x38);
    FUN_00107e1c(&local_58,&local_40);
  }
  memcpy(&local_40,pcVar5,(ulong)(uVar3 + (uVar3 >> 6) * -0x40));
  uVar7 = local_48 >> 3 & 0x3f;
  __s = (void *)((long)&local_40 + uVar7 + 1);
  *(undefined1 *)((long)&local_40 + uVar7) = 0x80;
  uVar3 = 0x3f - (int)uVar7;
  if (uVar3 < 8) {
    memset(__s,0,(ulong)uVar3);
    FUN_00107e1c(&local_58,&local_40);
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
  }
  else {
    memset(__s,0,(ulong)(0x37 - (int)uVar7));
  }
  local_8 = local_48;
  FUN_00107e1c(&local_58,&local_40);
  local_68 = local_58;
  uStack_60 = local_50;
  *param_2 = '/';
  lVar6 = 0;
  pcVar5 = param_2 + 1;
  do {
    pbVar1 = (byte *)((long)&local_68 + lVar6);
    lVar6 = lVar6 + 1;
    cVar2 = "0123456789abcdefFcCacheFini"[(ulong)*pbVar1 & 0xf];
    *pcVar5 = "0123456789abcdefFcCacheFini"[*pbVar1 >> 4];
    pcVar5[1] = cVar2;
    pcVar5 = pcVar5 + 2;
  } while (lVar6 != 0x10);
  param_2[0x21] = '\0';
  strcat(param_2,"-aarch64-buildroot-linux-gnu.cache-7");
  return param_2;
}

