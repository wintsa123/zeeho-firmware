// 功能：功能未能确认；可见对 DES_encrypt1 的调用。
// rea decompile_all
// name: DES_xcbc_encrypt
// address: 0x1c5420
// body: available
// range: 0x1c5420-0x1c5847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_xcbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                     DES_cblock *ivec,const_DES_cblock *inw,const_DES_cblock *outw,int enc)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uchar *puVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint local_8;
  uint local_4;
  
  lVar11 = length + -8;
  uVar9 = *(uint *)*ivec;
  uVar10 = *(uint *)(*ivec + 4);
  uVar2 = *(uint *)*inw;
  uVar3 = *(uint *)(*inw + 4);
  uVar12 = *(uint *)*outw;
  uVar4 = *(uint *)(*outw + 4);
  if (enc == 0) {
    for (; 0 < lVar11; lVar11 = lVar11 + -8) {
      uVar7 = *(uint *)input;
      uVar5 = *(uint *)((long)input + 4);
      local_8 = uVar12 ^ uVar7;
      local_4 = uVar4 ^ uVar5;
      DES_encrypt1(&local_8,schedule,0);
      uVar9 = uVar2 ^ local_8 ^ uVar9;
      *output = (uchar)uVar9;
      input = (uchar *)((long)input + 8);
      uVar10 = uVar3 ^ local_4 ^ uVar10;
      output[1] = (uchar)(uVar9 >> 8);
      output[2] = (uchar)(uVar9 >> 0x10);
      output[4] = (uchar)uVar10;
      output[3] = (uchar)(uVar9 >> 0x18);
      output[5] = (uchar)(uVar10 >> 8);
      output[6] = (uchar)(uVar10 >> 0x10);
      output[7] = (uchar)(uVar10 >> 0x18);
      output = output + 8;
      uVar9 = uVar7;
      uVar10 = uVar5;
    }
    if (lVar11 == -8) {
      uVar12 = uVar10;
      uVar7 = uVar9;
    }
    else {
      uVar7 = *(uint *)input;
      local_8 = uVar12 ^ uVar7;
      uVar12 = *(uint *)((long)input + 4);
      local_4 = uVar4 ^ uVar12;
      DES_encrypt1(&local_8,schedule,0);
      uVar9 = uVar2 ^ local_8 ^ uVar9;
      uVar10 = uVar3 ^ local_4 ^ uVar10;
      puVar8 = output + lVar11 + 8;
      if (lVar11 + 7U < 8) {
        switch(lVar11 + 7U & 0xffffffff) {
        case 7:
          puVar8 = puVar8 + -1;
          *puVar8 = (uchar)(uVar10 >> 0x18);
        case 6:
          puVar8 = puVar8 + -1;
          *puVar8 = (uchar)(uVar10 >> 0x10);
        case 5:
          puVar8 = puVar8 + -1;
          *puVar8 = (uchar)(uVar10 >> 8);
        case 4:
          puVar8[-1] = (uchar)uVar10;
          puVar8 = puVar8 + -1;
        case 3:
          puVar8 = puVar8 + -1;
          *puVar8 = (uchar)(uVar9 >> 0x18);
        case 2:
          puVar8 = puVar8 + -1;
          *puVar8 = (uchar)(uVar9 >> 0x10);
        case 1:
          puVar8 = puVar8 + -1;
          *puVar8 = (uchar)(uVar9 >> 8);
        case 0:
          puVar8[-1] = (uchar)uVar9;
        }
      }
    }
    (*ivec)[1] = (uchar)(uVar7 >> 8);
    (*ivec)[2] = (uchar)(uVar7 >> 0x10);
    (*ivec)[0] = (uchar)uVar7;
    (*ivec)[4] = (uchar)uVar12;
    (*ivec)[3] = (uchar)(uVar7 >> 0x18);
    (*ivec)[5] = (uchar)(uVar12 >> 8);
    (*ivec)[6] = (uchar)(uVar12 >> 0x10);
    (*ivec)[7] = (uchar)(uVar12 >> 0x18);
    return;
  }
  for (; -1 < lVar11; lVar11 = lVar11 + -8) {
    local_8 = uVar9 ^ uVar2 ^ *(uint *)input;
    local_4 = uVar10 ^ uVar3 ^ *(uint *)((long)input + 4);
    DES_encrypt1(&local_8,schedule,1);
    uVar9 = uVar12 ^ local_8;
    *output = (uchar)uVar9;
    input = (uchar *)((long)input + 8);
    output[1] = (uchar)(uVar9 >> 8);
    output[2] = (uchar)(uVar9 >> 0x10);
    output[3] = (uchar)(uVar9 >> 0x18);
    uVar10 = uVar4 ^ local_4;
    output[4] = (uchar)uVar10;
    output[5] = (uchar)(uVar10 >> 8);
    output[6] = (uchar)(uVar10 >> 0x10);
    output[7] = (uchar)(uVar10 >> 0x18);
    output = output + 8;
  }
  if (lVar11 == -8) goto LAB_001c5674;
  lVar6 = (long)input + lVar11 + 8;
  if (lVar11 + 7U < 7) {
    switch(lVar11 + 7U & 0xffffffff) {
    case 0:
      local_4 = 0;
      local_8 = 0;
      goto LAB_001c5600;
    case 1:
      local_4 = 0;
      local_8 = 0;
      goto LAB_001c55f4;
    case 2:
      local_4 = 0;
      local_8 = 0;
      goto LAB_001c55e8;
    case 3:
      local_4 = 0;
      goto LAB_001c55dc;
    case 4:
      local_4 = 0;
      goto LAB_001c55d0;
    case 5:
      local_4 = 0;
      break;
    case 6:
      pbVar1 = (byte *)(lVar6 + -1);
      lVar6 = lVar6 + -1;
      local_4 = (uint)*pbVar1 << 0x10;
      break;
    default:
      goto switchD_001c549c_default;
    }
    pbVar1 = (byte *)(lVar6 + -1);
    lVar6 = lVar6 + -1;
    local_4 = local_4 | (uint)*pbVar1 << 8;
LAB_001c55d0:
    pbVar1 = (byte *)(lVar6 + -1);
    lVar6 = lVar6 + -1;
    local_4 = *pbVar1 | local_4;
LAB_001c55dc:
    pbVar1 = (byte *)(lVar6 + -1);
    lVar6 = lVar6 + -1;
    local_8 = (uint)*pbVar1 << 0x18;
LAB_001c55e8:
    pbVar1 = (byte *)(lVar6 + -1);
    lVar6 = lVar6 + -1;
    local_8 = local_8 | (uint)*pbVar1 << 0x10;
LAB_001c55f4:
    pbVar1 = (byte *)(lVar6 + -1);
    lVar6 = lVar6 + -1;
    local_8 = local_8 | (uint)*pbVar1 << 8;
LAB_001c5600:
    local_8 = *(byte *)(lVar6 + -1) | local_8;
  }
  else {
switchD_001c549c_default:
    local_4 = 0;
    local_8 = 0;
  }
  local_8 = uVar9 ^ uVar2 ^ local_8;
  local_4 = uVar10 ^ uVar3 ^ local_4;
  DES_encrypt1(&local_8,schedule,1);
  uVar9 = uVar12 ^ local_8;
  *output = (uchar)uVar9;
  output[1] = (uchar)(uVar9 >> 8);
  output[2] = (uchar)(uVar9 >> 0x10);
  output[3] = (uchar)(uVar9 >> 0x18);
  uVar10 = uVar4 ^ local_4;
  output[4] = (uchar)uVar10;
  output[5] = (uchar)(uVar10 >> 8);
  output[6] = (uchar)(uVar10 >> 0x10);
  output[7] = (uchar)(uVar10 >> 0x18);
LAB_001c5674:
  (*ivec)[1] = (uchar)(uVar9 >> 8);
  (*ivec)[2] = (uchar)(uVar9 >> 0x10);
  (*ivec)[0] = (uchar)uVar9;
  (*ivec)[4] = (uchar)uVar10;
  (*ivec)[3] = (uchar)(uVar9 >> 0x18);
  (*ivec)[5] = (uchar)(uVar10 >> 8);
  (*ivec)[6] = (uchar)(uVar10 >> 0x10);
  (*ivec)[7] = (uchar)(uVar10 >> 0x18);
  return;
}

