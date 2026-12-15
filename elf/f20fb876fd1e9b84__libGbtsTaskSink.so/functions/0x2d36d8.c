// 功能：功能未能确认；可见对 GetBits、GetElementList 的调用。
// rea decompile_all
// name: GetProgramConfigElement
// address: 0x2d36d8
// body: available
// range: 0x2d36d8-0x2d3957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d38b8 to 0x246e10 dumpADIFProgConfig (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void GetProgramConfigElement(void)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  puVar2 = DAT_0070f448;
  uVar4 = GetBits(4);
  puVar3 = DAT_0070f448;
  *puVar2 = uVar4;
  uVar4 = GetBits(2);
  puVar2 = DAT_0070f448;
  puVar3[1] = uVar4;
  uVar6 = GetBits(4);
  puVar3 = DAT_0070f448;
  *(uint *)(puVar2 + 4) = uVar6 & 0xff;
  uVar6 = GetBits(4);
  puVar2 = DAT_0070f448;
  *(uint *)(puVar3 + 8) = uVar6 & 0xff;
  uVar6 = GetBits(4);
  puVar3 = DAT_0070f448;
  *(uint *)(puVar2 + 0x8c) = uVar6 & 0xff;
  uVar6 = GetBits(4);
  puVar2 = DAT_0070f448;
  *(uint *)(puVar3 + 0x110) = uVar6 & 0xff;
  uVar6 = GetBits(2);
  puVar3 = DAT_0070f448;
  *(uint *)(puVar2 + 0x194) = uVar6 & 0xff;
  uVar6 = GetBits(3);
  puVar2 = DAT_0070f448;
  *(uint *)(puVar3 + 0x218) = uVar6 & 0xff;
  uVar6 = GetBits(4);
  puVar3 = DAT_0070f448;
  *(uint *)(puVar2 + 0x29c) = uVar6 & 0xff;
  uVar6 = GetBits(1);
  *(uint *)(puVar3 + 800) = uVar6 & 0xff;
  puVar2 = DAT_0070f448;
  if ((uVar6 & 0xff) == 1) {
    uVar6 = GetBits(4);
    *(uint *)(puVar2 + 0x324) = uVar6 & 0xff;
    puVar2 = DAT_0070f448;
    uVar6 = GetBits(1);
    uVar6 = uVar6 & 0xff;
    *(uint *)(puVar2 + 0x32c) = uVar6;
    puVar2 = DAT_0070f448;
  }
  else {
    uVar6 = GetBits(1);
    uVar6 = uVar6 & 0xff;
    *(uint *)(puVar2 + 0x32c) = uVar6;
    puVar2 = DAT_0070f448;
  }
  DAT_0070f448 = puVar2;
  if (uVar6 == 1) {
    uVar6 = GetBits(4);
    *(uint *)(puVar2 + 0x330) = uVar6 & 0xff;
    puVar2 = DAT_0070f448;
    bVar5 = GetBits(1);
    uVar6 = (uint)bVar5;
    *(uint *)(puVar2 + 0x338) = uVar6;
    puVar2 = DAT_0070f448;
  }
  else {
    bVar5 = GetBits(1);
    uVar6 = (uint)bVar5;
    *(uint *)(puVar2 + 0x338) = uVar6;
    puVar2 = DAT_0070f448;
  }
  DAT_0070f448 = puVar2;
  if (uVar6 == 1) {
    uVar6 = GetBits(2);
    puVar3 = DAT_0070f448;
    *(uint *)(puVar2 + 0x33c) = uVar6 & 0xff;
    uVar6 = GetBits(bVar5);
    *(uint *)(puVar3 + 0x340) = uVar6 & 0xff;
  }
  GetElementList(DAT_0070f448 + 8,1);
  GetElementList(DAT_0070f448 + 0x8c,1);
  GetElementList(DAT_0070f448 + 0x110,1);
  GetElementList(DAT_0070f448 + 0x194,0);
  GetElementList(DAT_0070f448 + 0x218,0);
  GetElementList(DAT_0070f448 + 0x29c,1);
  DoByteAlign();
  iVar7 = GetBits(8);
  if (iVar7 < 1) {
    iVar7 = 0;
  }
  else {
    iVar8 = 0;
    do {
      puVar2 = DAT_0070f448;
      uVar4 = GetBits(4);
      lVar1 = (long)iVar8;
      iVar8 = iVar8 + 1;
      puVar2[lVar1 + 0x344] = uVar4;
    } while (iVar8 != iVar7);
  }
  DAT_0070f448[(long)iVar7 + 0x344] = 0;
  dumpADIFProgConfig();
  return;
}

