// 功能：功能未能确认。
// rea decompile_all
// name: RC4_set_key
// address: 0x24c718
// body: available
// range: 0x24c718-0x24c813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC4_set_key(RC4_KEY *key,int len,uchar *data)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  
  pbVar2 = (byte *)((long)&key->x + 2);
  *(undefined2 *)&key->x = 0;
  lVar6 = 0;
  do {
    pbVar2[lVar6] = (byte)lVar6;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x100);
  uVar8 = 0;
  iVar5 = 0;
  pbVar7 = pbVar2;
  do {
    iVar1 = iVar5 + 1;
    bVar4 = *pbVar7;
    if (iVar1 == len) {
      iVar1 = 0;
    }
    pbVar3 = pbVar7 + 4;
    uVar8 = (uint)data[iVar5] + (uint)bVar4 + uVar8 & 0xff;
    *pbVar7 = pbVar2[(int)uVar8];
    pbVar2[(int)uVar8] = bVar4;
    bVar4 = pbVar7[1];
    iVar5 = iVar1 + 1;
    if (len == iVar5) {
      iVar5 = 0;
    }
    uVar8 = (uint)data[iVar1] + (uint)bVar4 + uVar8 & 0xff;
    pbVar7[1] = pbVar2[(int)uVar8];
    pbVar2[(int)uVar8] = bVar4;
    bVar4 = pbVar7[2];
    iVar1 = iVar5 + 1;
    if (len == iVar1) {
      iVar1 = 0;
    }
    uVar8 = (uint)data[iVar5] + (uint)bVar4 + uVar8 & 0xff;
    pbVar7[2] = pbVar2[(int)uVar8];
    pbVar2[(int)uVar8] = bVar4;
    bVar4 = pbVar7[3];
    iVar5 = iVar1 + 1;
    if (len == iVar5) {
      iVar5 = 0;
    }
    uVar8 = (uint)data[iVar1] + (uint)bVar4 + uVar8 & 0xff;
    pbVar7[3] = pbVar2[(int)uVar8];
    pbVar2[(int)uVar8] = bVar4;
    pbVar7 = pbVar3;
  } while ((byte *)((long)key->data + 0xfa) != pbVar3);
  return;
}

