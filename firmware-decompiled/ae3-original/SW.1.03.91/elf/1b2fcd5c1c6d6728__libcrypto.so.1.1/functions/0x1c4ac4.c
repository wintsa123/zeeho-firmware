// 功能：功能未能确认；可见对 DES_encrypt1 的调用。
// rea decompile_all
// name: DES_pcbc_encrypt
// address: 0x1c4ac4
// body: available
// range: 0x1c4ac4-0x1c4d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_pcbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                     DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uchar uVar5;
  uchar uVar4;
  uchar uVar3;
  uchar uVar2;
  uchar uVar6;
  uchar *puVar7;
  uchar *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_8;
  uint uStack_4;
  
  uVar10 = *(uint *)*ivec;
  uVar11 = *(uint *)(*ivec + 4);
  if (enc == 0) {
    for (; 0 < length; length = length + -8) {
      uVar12 = *(uint *)input;
      uVar9 = *(uint *)((long)input + 4);
      local_8 = uVar12;
      uStack_4 = uVar9;
      DES_encrypt1(&local_8,schedule,0);
      input = (uchar *)((long)input + 8);
      uVar10 = uVar10 ^ local_8;
      uVar11 = uVar11 ^ uStack_4;
      uVar2 = (uchar)(uVar11 >> 8);
      uVar6 = (uchar)(uVar11 >> 0x10);
      uVar3 = (uchar)(uVar10 >> 8);
      uVar4 = (uchar)(uVar10 >> 0x10);
      uVar5 = (uchar)(uVar10 >> 0x18);
      if (length < 8) {
        puVar7 = output + length;
        if (length - 2U < 6) {
          switch(length - 2U & 0xffffffff) {
          case 5:
            puVar7 = puVar7 + -1;
            *puVar7 = uVar6;
          case 4:
            puVar7 = puVar7 + -1;
            *puVar7 = uVar2;
          case 3:
            puVar7[-1] = (uchar)uVar11;
            puVar7 = puVar7 + -1;
          case 2:
            puVar7 = puVar7 + -1;
            *puVar7 = uVar5;
          case 1:
            puVar7 = puVar7 + -1;
            *puVar7 = uVar4;
          case 0:
            puVar7 = puVar7 + -1;
            *puVar7 = uVar3;
          }
        }
        puVar8 = puVar7 + -1;
        puVar7[-1] = (uchar)uVar10;
      }
      else {
        output[1] = uVar3;
        output[2] = uVar4;
        output[3] = uVar5;
        output[5] = uVar2;
        *output = (uchar)uVar10;
        output[4] = (uchar)uVar11;
        puVar8 = output + 8;
        output[6] = uVar6;
        output[7] = (uchar)(uVar11 >> 0x18);
      }
      uVar10 = uVar12 ^ uVar10;
      uVar11 = uVar9 ^ uVar11;
      output = puVar8;
    }
  }
  else {
    for (; 0 < length; length = length + -8) {
      if (length < 8) {
        puVar7 = (uchar *)((long)input + length);
        pbVar1 = puVar7 + -1;
        if (length - 2U < 6) {
          switch(length - 2U & 0xffffffff) {
          case 0:
            uVar9 = 0;
            uVar12 = 0;
            goto LAB_001c4c9c;
          case 1:
            uVar9 = 0;
            uVar12 = 0;
            goto LAB_001c4c90;
          case 2:
            uVar9 = 0;
            goto LAB_001c4c84;
          case 3:
            uVar9 = 0;
            goto LAB_001c4c78;
          case 4:
            uVar9 = 0;
            break;
          case 5:
            puVar7 = puVar7 + -1;
            uVar9 = (uint)*pbVar1 << 0x10;
            break;
          default:
            goto switchD_001c4c60_default;
          }
          pbVar1 = puVar7 + -1;
          puVar7 = puVar7 + -1;
          uVar9 = uVar9 | (uint)*pbVar1 << 8;
LAB_001c4c78:
          pbVar1 = puVar7 + -1;
          puVar7 = puVar7 + -1;
          uVar9 = *pbVar1 | uVar9;
LAB_001c4c84:
          pbVar1 = puVar7 + -1;
          puVar7 = puVar7 + -1;
          uVar12 = (uint)*pbVar1 << 0x18;
LAB_001c4c90:
          pbVar1 = puVar7 + -1;
          puVar7 = puVar7 + -1;
          uVar12 = uVar12 | (uint)*pbVar1 << 0x10;
LAB_001c4c9c:
          pbVar1 = puVar7 + -1;
          puVar7 = puVar7 + -1;
          uVar12 = uVar12 | (uint)*pbVar1 << 8;
        }
        else {
switchD_001c4c60_default:
          uVar9 = 0;
          uVar12 = 0;
        }
        input = puVar7 + -1;
        uVar12 = puVar7[-1] | uVar12;
      }
      else {
        uVar12 = *(uint *)input;
        uVar9 = *(uint *)((long)input + 4);
        input = (uchar *)((long)input + 8);
      }
      local_8 = uVar12 ^ uVar10;
      uStack_4 = uVar9 ^ uVar11;
      DES_encrypt1(&local_8,schedule,1);
      *output = (uchar)local_8;
      output[4] = (uchar)uStack_4;
      uVar10 = uVar12 ^ local_8;
      uVar11 = uVar9 ^ uStack_4;
      output[1] = (uchar)(local_8 >> 8);
      output[3] = (uchar)(local_8 >> 0x18);
      output[2] = (uchar)(local_8 >> 0x10);
      output[5] = (uchar)(uStack_4 >> 8);
      output[6] = (uchar)(uStack_4 >> 0x10);
      output[7] = (uchar)(uStack_4 >> 0x18);
      output = output + 8;
    }
  }
  return;
}

