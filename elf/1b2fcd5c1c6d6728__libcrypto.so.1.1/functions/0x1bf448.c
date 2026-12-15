// 功能：功能未能确认；可见对 DES_encrypt1 的调用。
// rea decompile_all
// name: DES_cbc_cksum
// address: 0x1bf448
// body: available
// range: 0x1bf448-0x1bf5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint DES_cbc_cksum(uchar *input,DES_cblock *output,long length,DES_key_schedule *schedule,
                  const_DES_cblock *ivec)

{
  byte *pbVar1;
  uint uVar2;
  uchar *puVar3;
  uint uVar4;
  uint local_8;
  uint uStack_4;
  
  local_8 = *(uint *)*ivec;
  uStack_4 = *(uint *)(*ivec + 4);
  do {
    if (length < 1) {
      if (output != (DES_cblock *)0x0) {
        (*output)[0] = (uchar)local_8;
        (*output)[1] = (uchar)(local_8 >> 8);
        (*output)[2] = (uchar)(local_8 >> 0x10);
        (*output)[3] = (uchar)(local_8 >> 0x18);
        (*output)[4] = (uchar)uStack_4;
        (*output)[5] = (uchar)(uStack_4 >> 8);
        (*output)[6] = (uchar)(uStack_4 >> 0x10);
        (*output)[7] = (uchar)(uStack_4 >> 0x18);
      }
      uVar2 = (uStack_4 & 0xff00ff00) >> 8 | (uStack_4 & 0xff00ff) << 8;
      return uVar2 >> 0x10 | uVar2 << 0x10;
    }
    if (length < 8) {
      puVar3 = (uchar *)((long)input + length);
      pbVar1 = puVar3 + -1;
      if (length - 2U < 6) {
        switch(length - 2U & 0xffffffff) {
        case 0:
          uVar4 = 0;
          uVar2 = 0;
          goto LAB_001bf574;
        case 1:
          uVar4 = 0;
          uVar2 = 0;
          goto LAB_001bf568;
        case 2:
          uVar4 = 0;
          goto LAB_001bf55c;
        case 3:
          uVar4 = 0;
          goto LAB_001bf550;
        case 4:
          uVar4 = 0;
          break;
        case 5:
          puVar3 = puVar3 + -1;
          uVar4 = (uint)*pbVar1 << 0x10;
          break;
        default:
          goto switchD_001bf538_default;
        }
        pbVar1 = puVar3 + -1;
        puVar3 = puVar3 + -1;
        uVar4 = uVar4 | (uint)*pbVar1 << 8;
LAB_001bf550:
        pbVar1 = puVar3 + -1;
        puVar3 = puVar3 + -1;
        uVar4 = *pbVar1 | uVar4;
LAB_001bf55c:
        pbVar1 = puVar3 + -1;
        puVar3 = puVar3 + -1;
        uVar2 = (uint)*pbVar1 << 0x18;
LAB_001bf568:
        pbVar1 = puVar3 + -1;
        puVar3 = puVar3 + -1;
        uVar2 = uVar2 | (uint)*pbVar1 << 0x10;
LAB_001bf574:
        pbVar1 = puVar3 + -1;
        puVar3 = puVar3 + -1;
        uVar2 = uVar2 | (uint)*pbVar1 << 8;
      }
      else {
switchD_001bf538_default:
        uVar4 = 0;
        uVar2 = 0;
      }
      input = puVar3 + -1;
      uVar2 = puVar3[-1] | uVar2;
    }
    else {
      uVar2 = *(uint *)input;
      uVar4 = *(uint *)((long)input + 4);
      input = (uchar *)((long)input + 8);
    }
    uStack_4 = uStack_4 ^ uVar4;
    local_8 = local_8 ^ uVar2;
    DES_encrypt1(&local_8,schedule,1);
    length = length + -8;
  } while( true );
}

