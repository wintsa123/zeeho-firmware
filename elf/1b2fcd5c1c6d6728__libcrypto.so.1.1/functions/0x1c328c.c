// 功能：功能未能确认；可见对 DES_decrypt3、DES_encrypt3 的调用。
// rea decompile_all
// name: DES_ede3_cbc_encrypt
// address: 0x1c328c
// body: available
// range: 0x1c328c-0x1c3653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ede3_cbc_encrypt
               (uchar *input,uchar *output,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  long lVar2;
  uchar *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint local_8;
  uint local_4;
  
  lVar6 = length + -8;
  local_8 = *(uint *)*ivec;
  local_4 = *(uint *)(*ivec + 4);
  if (enc == 0) {
    uVar4 = local_8;
    uVar5 = local_4;
    for (; -1 < lVar6; lVar6 = lVar6 + -8) {
      uVar8 = *(uint *)input;
      uVar7 = *(uint *)((long)input + 4);
      local_8 = uVar8;
      local_4 = uVar7;
      DES_decrypt3(&local_8,ks1,ks2,ks3);
      input = (uchar *)((long)input + 8);
      uVar4 = uVar4 ^ local_8;
      *output = (uchar)uVar4;
      uVar5 = uVar5 ^ local_4;
      output[1] = (uchar)(uVar4 >> 8);
      output[2] = (uchar)(uVar4 >> 0x10);
      output[4] = (uchar)uVar5;
      output[3] = (uchar)(uVar4 >> 0x18);
      output[5] = (uchar)(uVar5 >> 8);
      output[6] = (uchar)(uVar5 >> 0x10);
      output[7] = (uchar)(uVar5 >> 0x18);
      output = output + 8;
      uVar4 = uVar8;
      uVar5 = uVar7;
    }
    if (lVar6 == -8) {
      uVar8 = uVar4;
      uVar7 = uVar5;
    }
    else {
      uVar8 = *(uint *)input;
      uVar7 = *(uint *)((long)input + 4);
      local_8 = uVar8;
      local_4 = uVar7;
      DES_decrypt3(&local_8,ks1,ks2,ks3);
      uVar4 = uVar4 ^ local_8;
      uVar5 = uVar5 ^ local_4;
      puVar3 = output + lVar6 + 8;
      if (lVar6 + 7U < 7) {
        switch(lVar6 + 7U & 0xffffffff) {
        case 6:
          puVar3 = puVar3 + -1;
          *puVar3 = (uchar)(uVar5 >> 0x10);
        case 5:
          puVar3 = puVar3 + -1;
          *puVar3 = (uchar)(uVar5 >> 8);
        case 4:
          puVar3[-1] = (uchar)uVar5;
          puVar3 = puVar3 + -1;
        case 3:
          puVar3 = puVar3 + -1;
          *puVar3 = (uchar)(uVar4 >> 0x18);
        case 2:
          puVar3 = puVar3 + -1;
          *puVar3 = (uchar)(uVar4 >> 0x10);
        case 1:
          puVar3 = puVar3 + -1;
          *puVar3 = (uchar)(uVar4 >> 8);
        case 0:
          puVar3[-1] = (uchar)uVar4;
        }
      }
    }
    (*ivec)[1] = (uchar)(uVar8 >> 8);
    (*ivec)[2] = (uchar)(uVar8 >> 0x10);
    (*ivec)[0] = (uchar)uVar8;
    (*ivec)[4] = (uchar)uVar7;
    (*ivec)[3] = (uchar)(uVar8 >> 0x18);
    (*ivec)[5] = (uchar)(uVar7 >> 8);
    (*ivec)[6] = (uchar)(uVar7 >> 0x10);
    (*ivec)[7] = (uchar)(uVar7 >> 0x18);
    return;
  }
  for (; -1 < lVar6; lVar6 = lVar6 + -8) {
    local_8 = local_8 ^ *(uint *)input;
    local_4 = local_4 ^ *(uint *)((long)input + 4);
    DES_encrypt3(&local_8,ks1,ks2,ks3);
    *output = (uchar)local_8;
    output[4] = (uchar)local_4;
    input = (uchar *)((long)input + 8);
    output[1] = (uchar)(local_8 >> 8);
    output[2] = (uchar)(local_8 >> 0x10);
    output[3] = (uchar)(local_8 >> 0x18);
    output[5] = (uchar)(local_4 >> 8);
    output[6] = (uchar)(local_4 >> 0x10);
    output[7] = (uchar)(local_4 >> 0x18);
    output = output + 8;
  }
  if (lVar6 == -8) goto LAB_001c349c;
  lVar2 = (long)input + lVar6 + 8;
  if (lVar6 + 7U < 7) {
    switch(lVar6 + 7U & 0xffffffff) {
    case 0:
      uVar4 = 0;
      uVar5 = 0;
      goto LAB_001c3438;
    case 1:
      uVar4 = 0;
      uVar5 = 0;
      goto LAB_001c342c;
    case 2:
      uVar4 = 0;
      uVar5 = 0;
      goto LAB_001c3420;
    case 3:
      uVar4 = 0;
      goto LAB_001c3414;
    case 4:
      uVar4 = 0;
      goto LAB_001c3408;
    case 5:
      uVar4 = 0;
      break;
    case 6:
      pbVar1 = (byte *)(lVar2 + -1);
      lVar2 = lVar2 + -1;
      uVar4 = (uint)*pbVar1 << 0x10;
      break;
    default:
      goto switchD_001c330c_default;
    }
    pbVar1 = (byte *)(lVar2 + -1);
    lVar2 = lVar2 + -1;
    uVar4 = uVar4 | (uint)*pbVar1 << 8;
LAB_001c3408:
    pbVar1 = (byte *)(lVar2 + -1);
    lVar2 = lVar2 + -1;
    uVar4 = *pbVar1 | uVar4;
LAB_001c3414:
    pbVar1 = (byte *)(lVar2 + -1);
    lVar2 = lVar2 + -1;
    uVar5 = (uint)*pbVar1 << 0x18;
LAB_001c3420:
    pbVar1 = (byte *)(lVar2 + -1);
    lVar2 = lVar2 + -1;
    uVar5 = uVar5 | (uint)*pbVar1 << 0x10;
LAB_001c342c:
    pbVar1 = (byte *)(lVar2 + -1);
    lVar2 = lVar2 + -1;
    uVar5 = uVar5 | (uint)*pbVar1 << 8;
LAB_001c3438:
    uVar5 = *(byte *)(lVar2 + -1) | uVar5;
  }
  else {
switchD_001c330c_default:
    uVar4 = 0;
    uVar5 = 0;
  }
  local_8 = uVar5 ^ local_8;
  local_4 = uVar4 ^ local_4;
  DES_encrypt3(&local_8,ks1,ks2,ks3);
  *output = (uchar)local_8;
  output[4] = (uchar)local_4;
  output[1] = (uchar)(local_8 >> 8);
  output[2] = (uchar)(local_8 >> 0x10);
  output[3] = (uchar)(local_8 >> 0x18);
  output[5] = (uchar)(local_4 >> 8);
  output[6] = (uchar)(local_4 >> 0x10);
  output[7] = (uchar)(local_4 >> 0x18);
LAB_001c349c:
  (*ivec)[1] = (uchar)(local_8 >> 8);
  (*ivec)[2] = (uchar)(local_8 >> 0x10);
  (*ivec)[0] = (uchar)local_8;
  (*ivec)[4] = (uchar)local_4;
  (*ivec)[3] = (uchar)(local_8 >> 0x18);
  (*ivec)[5] = (uchar)(local_4 >> 8);
  (*ivec)[6] = (uchar)(local_4 >> 0x10);
  (*ivec)[7] = (uchar)(local_4 >> 0x18);
  return;
}

