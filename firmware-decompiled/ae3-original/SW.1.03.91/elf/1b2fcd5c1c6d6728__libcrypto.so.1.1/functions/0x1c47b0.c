// 功能：功能未能确认；可见对 DES_encrypt1 的调用。
// rea decompile_all
// name: DES_ofb_encrypt
// address: 0x1c47b0
// body: available
// range: 0x1c47b0-0x1c4ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ofb_encrypt(uchar *in,uchar *out,int numbits,long length,DES_key_schedule *schedule,
                    DES_cblock *ivec)

{
  byte *pbVar1;
  uint uVar2;
  uchar *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_8;
  uint uStack_4;
  
  if (0x40 < numbits) {
    return;
  }
  if (numbits < 0x21) {
    if (numbits != 0x20) {
      uVar8 = 0;
      uVar9 = (int)(1L << ((ulong)(uint)numbits & 0x3f)) - 1;
      goto LAB_001c4820;
    }
    uVar8 = 0;
  }
  else if (numbits == 0x40) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = (int)(1L << ((ulong)(numbits - 0x20) & 0x3f)) - 1;
  }
  uVar9 = 0xffffffff;
LAB_001c4820:
  uVar7 = *(uint *)*ivec;
  uVar6 = *(uint *)(*ivec + 4);
  uVar2 = (numbits + 7) / 8;
  do {
    if (length < 1) {
      (*ivec)[1] = (uchar)(uVar7 >> 8);
      (*ivec)[2] = (uchar)(uVar7 >> 0x10);
      (*ivec)[0] = (uchar)uVar7;
      (*ivec)[4] = (uchar)uVar6;
      (*ivec)[3] = (uchar)(uVar7 >> 0x18);
      (*ivec)[5] = (uchar)(uVar6 >> 8);
      (*ivec)[6] = (uchar)(uVar6 >> 0x10);
      (*ivec)[7] = (uchar)(uVar6 >> 0x18);
      return;
    }
    local_8 = uVar7;
    uStack_4 = uVar6;
    DES_encrypt1(&local_8,schedule,1);
    puVar3 = in + uVar2;
    switch(uVar2 - 1) {
    case 0:
      uVar4 = 0;
      uVar5 = 0;
      goto LAB_001c4950;
    case 1:
      uVar4 = 0;
      uVar5 = 0;
      goto LAB_001c4944;
    case 2:
      uVar4 = 0;
      uVar5 = 0;
      goto LAB_001c4938;
    case 3:
      uVar4 = 0;
      goto LAB_001c492c;
    case 4:
      uVar4 = 0;
      goto LAB_001c4920;
    case 5:
      uVar4 = 0;
      goto LAB_001c4914;
    case 6:
      uVar4 = 0;
      break;
    case 7:
      pbVar1 = puVar3 + -1;
      puVar3 = puVar3 + -1;
      uVar4 = (uint)*pbVar1 << 0x18;
      break;
    default:
      uVar4 = 0;
      uVar5 = 0;
      goto LAB_001c495c;
    }
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar4 = uVar4 | (uint)*pbVar1 << 0x10;
LAB_001c4914:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar4 = uVar4 | (uint)*pbVar1 << 8;
LAB_001c4920:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar4 = *pbVar1 | uVar4;
LAB_001c492c:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar5 = (uint)*pbVar1 << 0x18;
LAB_001c4938:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar5 = uVar5 | (uint)*pbVar1 << 0x10;
LAB_001c4944:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar5 = uVar5 | (uint)*pbVar1 << 8;
LAB_001c4950:
    pbVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    uVar5 = *pbVar1 | uVar5;
LAB_001c495c:
    in = puVar3 + uVar2;
    uVar5 = (uVar5 ^ local_8) & uVar9;
    uVar4 = (uVar4 ^ uStack_4) & uVar8;
    puVar3 = out + uVar2;
    switch(uVar2 - 1) {
    case 7:
      puVar3 = puVar3 + -1;
      *puVar3 = (uchar)(uVar4 >> 0x18);
    case 6:
      puVar3 = puVar3 + -1;
      *puVar3 = (uchar)(uVar4 >> 0x10);
    case 5:
      puVar3 = puVar3 + -1;
      *puVar3 = (uchar)(uVar4 >> 8);
    case 4:
      puVar3[-1] = (uchar)uVar4;
      puVar3 = puVar3 + -1;
    case 3:
      puVar3 = puVar3 + -1;
      *puVar3 = (uchar)(uVar5 >> 0x18);
    case 2:
      puVar3 = puVar3 + -1;
      *puVar3 = (uchar)(uVar5 >> 0x10);
    case 1:
      puVar3 = puVar3 + -1;
      *puVar3 = (uchar)(uVar5 >> 8);
    case 0:
      puVar3[-1] = (uchar)uVar5;
      puVar3 = puVar3 + -1;
    default:
      out = puVar3 + uVar2;
      if (numbits == 0x20) {
        uVar7 = uVar6;
        uVar6 = local_8;
      }
      else if (numbits == 0x40) {
        uVar7 = local_8;
        uVar6 = uStack_4;
      }
      else if (numbits < 0x21) {
        uVar7 = uVar6 << (ulong)(0x20U - numbits & 0x1f) | uVar7 >> (ulong)(numbits & 0x1f);
        uVar6 = local_8 << (ulong)(0x20U - numbits & 0x1f) | uVar6 >> (ulong)(numbits & 0x1f);
      }
      else {
        uVar7 = uVar6 >> (ulong)(numbits - 0x20U & 0x1f) |
                local_8 << (ulong)(0x40U - numbits & 0x1f);
        uVar6 = local_8 >> (ulong)(numbits - 0x20U & 0x1f) |
                uStack_4 << (ulong)(0x40U - numbits & 0x1f);
      }
      length = length + -1;
    }
  } while( true );
}

