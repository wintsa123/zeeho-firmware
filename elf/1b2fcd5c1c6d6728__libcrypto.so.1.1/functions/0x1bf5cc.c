// 功能：功能未能确认；可见对 DES_encrypt1 的调用。
// rea decompile_all
// name: DES_cbc_encrypt
// address: 0x1bf5cc
// body: available
// range: 0x1bf5cc-0x1bf8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_cbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                    DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uchar *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint local_8;
  uint local_4;
  
  lVar6 = length + -8;
  local_8 = *(uint *)*ivec;
  local_4 = *(uint *)(*ivec + 4);
  if (enc == 0) {
    uVar7 = local_8;
    uVar8 = local_4;
    for (; -1 < lVar6; lVar6 = lVar6 + -8) {
      uVar2 = *(uint *)input;
      uVar3 = *(uint *)((long)input + 4);
      local_8 = uVar2;
      local_4 = uVar3;
      DES_encrypt1(&local_8,schedule,0);
      input = (uchar *)((long)input + 8);
      uVar7 = uVar7 ^ local_8;
      *output = (uchar)uVar7;
      uVar8 = uVar8 ^ local_4;
      output[1] = (uchar)(uVar7 >> 8);
      output[2] = (uchar)(uVar7 >> 0x10);
      output[4] = (uchar)uVar8;
      output[3] = (uchar)(uVar7 >> 0x18);
      output[5] = (uchar)(uVar8 >> 8);
      output[6] = (uchar)(uVar8 >> 0x10);
      output[7] = (uchar)(uVar8 >> 0x18);
      output = output + 8;
      uVar7 = uVar2;
      uVar8 = uVar3;
    }
    if (lVar6 == -8) {
      return;
    }
    local_8 = *(uint *)input;
    local_4 = *(uint *)((long)input + 4);
    DES_encrypt1(&local_8,schedule,0);
    uVar7 = uVar7 ^ local_8;
    uVar8 = uVar8 ^ local_4;
    puVar5 = output + lVar6 + 8;
    if (6 < lVar6 + 7U) {
      return;
    }
    switch(lVar6 + 7U & 0xffffffff) {
    case 6:
      puVar5 = puVar5 + -1;
      *puVar5 = (uchar)(uVar8 >> 0x10);
    case 5:
      puVar5 = puVar5 + -1;
      *puVar5 = (uchar)(uVar8 >> 8);
    case 4:
      puVar5[-1] = (uchar)uVar8;
      puVar5 = puVar5 + -1;
    case 3:
      puVar5 = puVar5 + -1;
      *puVar5 = (uchar)(uVar7 >> 0x18);
    case 2:
      puVar5 = puVar5 + -1;
      *puVar5 = (uchar)(uVar7 >> 0x10);
    case 1:
      puVar5 = puVar5 + -1;
      *puVar5 = (uchar)(uVar7 >> 8);
    case 0:
      puVar5[-1] = (uchar)uVar7;
      return;
    default:
      return;
    }
  }
  for (; -1 < lVar6; lVar6 = lVar6 + -8) {
    local_8 = local_8 ^ *(uint *)input;
    local_4 = local_4 ^ *(uint *)((long)input + 4);
    DES_encrypt1(&local_8,schedule,1);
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
  if (lVar6 == -8) {
    return;
  }
  lVar4 = (long)input + lVar6 + 8;
  if (6 < lVar6 + 7U) {
switchD_001bf640_default:
    uVar7 = 0;
    uVar8 = 0;
    goto LAB_001bf774;
  }
  switch(lVar6 + 7U & 0xffffffff) {
  case 0:
    uVar7 = 0;
    uVar8 = 0;
    goto LAB_001bf76c;
  case 1:
    uVar7 = 0;
    uVar8 = 0;
    goto LAB_001bf760;
  case 2:
    uVar7 = 0;
    uVar8 = 0;
    goto LAB_001bf754;
  case 3:
    uVar7 = 0;
    goto LAB_001bf748;
  case 4:
    uVar7 = 0;
    goto LAB_001bf73c;
  case 5:
    uVar7 = 0;
    break;
  case 6:
    pbVar1 = (byte *)(lVar4 + -1);
    lVar4 = lVar4 + -1;
    uVar7 = (uint)*pbVar1 << 0x10;
    break;
  default:
    goto switchD_001bf640_default;
  }
  pbVar1 = (byte *)(lVar4 + -1);
  lVar4 = lVar4 + -1;
  uVar7 = uVar7 | (uint)*pbVar1 << 8;
LAB_001bf73c:
  pbVar1 = (byte *)(lVar4 + -1);
  lVar4 = lVar4 + -1;
  uVar7 = *pbVar1 | uVar7;
LAB_001bf748:
  pbVar1 = (byte *)(lVar4 + -1);
  lVar4 = lVar4 + -1;
  uVar8 = (uint)*pbVar1 << 0x18;
LAB_001bf754:
  pbVar1 = (byte *)(lVar4 + -1);
  lVar4 = lVar4 + -1;
  uVar8 = uVar8 | (uint)*pbVar1 << 0x10;
LAB_001bf760:
  pbVar1 = (byte *)(lVar4 + -1);
  lVar4 = lVar4 + -1;
  uVar8 = uVar8 | (uint)*pbVar1 << 8;
LAB_001bf76c:
  uVar8 = *(byte *)(lVar4 + -1) | uVar8;
LAB_001bf774:
  local_8 = uVar8 ^ local_8;
  local_4 = uVar7 ^ local_4;
  DES_encrypt1(&local_8,schedule,1);
  *output = (uchar)local_8;
  output[1] = (uchar)(local_8 >> 8);
  output[3] = (uchar)(local_8 >> 0x18);
  output[2] = (uchar)(local_8 >> 0x10);
  output[4] = (uchar)local_4;
  output[5] = (uchar)(local_4 >> 8);
  output[6] = (uchar)(local_4 >> 0x10);
  output[7] = (uchar)(local_4 >> 0x18);
  return;
}

