// 功能：功能未能确认；可见对 strlen、__ctype_b_loc 的调用。
// rea decompile_all
// name: uuid_parse
// address: 0x10225c
// body: available
// range: 0x10225c-0x102397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81f1374394382f5ef1cd71fdb42a89ee06b447c416c8f2d125f453939807506c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 uuid_parse(char *param_1,undefined8 param_2)

{
  long lVar1;
  size_t sVar2;
  ushort **ppuVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  char local_18;
  char local_17;
  undefined1 local_16;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined1 local_6 [6];
  
  sVar2 = strlen(param_1);
  if (sVar2 == 0x24) {
    uVar6 = 0;
    do {
      iVar8 = (int)param_1[uVar6];
      if ((uVar6 < 0x18) && ((0x842100UL >> (uVar6 & 0x3f) & 1) != 0)) {
        if (iVar8 != 0x2d) goto LAB_00102390;
      }
      else if (((uVar6 != 0x24) || (iVar8 != 0)) &&
              (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[iVar8] >> 0xc & 1) == 0)) goto LAB_00102390;
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x25);
    uVar6 = strtoul(param_1,(char **)0x0,0x10);
    local_10 = (undefined4)uVar6;
    uVar6 = strtoul(param_1 + 9,(char **)0x0,0x10);
    local_c = (undefined2)uVar6;
    uVar6 = strtoul(param_1 + 0xe,(char **)0x0,0x10);
    local_a = (undefined2)uVar6;
    uVar6 = strtoul(param_1 + 0x13,(char **)0x0,0x10);
    local_16 = 0;
    local_8 = (undefined2)uVar6;
    pcVar5 = param_1 + 0x18;
    lVar7 = 0;
    do {
      local_18 = *pcVar5;
      local_17 = pcVar5[1];
      uVar6 = strtoul(&local_18,(char **)0x0,0x10);
      lVar1 = lVar7 + 1;
      local_6[lVar7] = (char)uVar6;
      pcVar5 = pcVar5 + 2;
      lVar7 = lVar1;
    } while (lVar1 != 6);
    FUN_001021f8(&local_10,param_2);
    uVar4 = 0;
  }
  else {
LAB_00102390:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

