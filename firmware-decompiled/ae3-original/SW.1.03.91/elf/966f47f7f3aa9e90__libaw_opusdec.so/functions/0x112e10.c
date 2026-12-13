// 功能：功能未能确认；可见对 LZCOUNT、ec_dec_bit_logp 的调用。
// rea decompile_all
// name: unquant_coarse_energy
// address: 0x112e10
// body: available
// range: 0x112e10-0x112fe3 inclusive
// range: 0x112fe8-0x11302b inclusive
// range: 0x113030-0x11304b inclusive
// range: 0x113050-0x11305b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void unquant_coarse_energy
               (long param_1,int param_2,int param_3,long param_4,int param_5,long param_6,
               int param_7,int param_8)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int local_20;
  int local_1c;
  int local_8 [2];
  
  lVar6 = (long)param_8;
  lVar1 = lVar6 * 0x54 + (long)param_5 * 0x2a;
  local_8[0] = 0;
  local_8[1] = 0;
  if (param_5 == 0) {
    local_20 = (int)*(short *)(&DAT_00129730 + lVar6 * 2);
    local_1c = (int)*(short *)(&DAT_00129738 + lVar6 * 2);
  }
  else {
    local_20 = 0x1333;
    local_1c = 0;
  }
  iVar2 = *(int *)(param_6 + 8);
  if (param_2 < param_3) {
    do {
      lVar6 = 0;
      iVar10 = param_2;
      if (0x14 < param_2) {
        iVar10 = 0x14;
      }
      iVar11 = local_8[0];
      while( true ) {
        iVar4 = iVar2 * 8 -
                (*(int *)(param_6 + 0x18) - (0x20 - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20))));
        if (iVar4 < 0xf) {
          if (iVar4 < 2) {
            iVar8 = -0x20000;
            iVar7 = -4;
            if (iVar4 == 1) {
              iVar4 = ec_dec_bit_logp(param_6,1);
              iVar8 = iVar4 * -0x20000;
              iVar7 = (int)(short)((uint)(iVar4 * -0x400) >> 8);
            }
          }
          else {
            uVar3 = ec_dec_icdf(param_6,&DAT_00129740,2);
            uVar3 = -(uVar3 & 1) ^ (int)uVar3 >> 1;
            iVar8 = uVar3 << 0x11;
            iVar7 = (int)(short)((uVar3 << 10) >> 8);
          }
        }
        else {
          iVar4 = ec_laplace_decode(param_6,(ulong)(byte)(&UNK_00129748)[(iVar10 << 1) + lVar1] << 7
                                    ,(ulong)(byte)(&UNK_00129748)[(long)(iVar10 << 1) + 1 + lVar1]
                                     << 6);
          iVar8 = iVar4 << 0x11;
          iVar7 = (int)(short)((uint)(iVar4 << 10) >> 8);
        }
        lVar5 = (long)(param_2 + (int)lVar6 * *(int *)(param_1 + 8));
        local_8[lVar6] = (iVar11 + iVar8) - local_20 * iVar7;
        lVar6 = lVar6 + 1;
        sVar9 = *(short *)(param_4 + lVar5 * 2);
        if (*(short *)(param_4 + lVar5 * 2) < -0x2400) {
          sVar9 = -0x2400;
        }
        iVar8 = iVar11 + (sVar9 * local_1c + 0x80 >> 8) + iVar8;
        if (iVar8 < -0x380000) {
          iVar8 = -0x380000;
        }
        *(short *)(param_4 + lVar5 * 2) = (short)(iVar8 + 0x40 >> 7);
        if (param_7 <= (int)lVar6) break;
        iVar11 = local_8[lVar6];
      }
      param_2 = param_2 + 1;
    } while (param_3 != param_2);
  }
  return;
}

