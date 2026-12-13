// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041cb88
// address: 0x41cb88
// body: available
// range: 0x41cb88-0x41ce1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041cb88(long param_1,undefined1 *param_2,char *param_3)

{
  byte bVar1;
  uint uVar2;
  uint param4;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *param4_00;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  
  uVar6 = *(ulong *)(param_1 + 0x80);
  if ((1 < uVar6) && (param_2 <= (undefined1 *)(uVar6 - 2))) {
    uVar2 = (uint)CONCAT11(*param_2,param_2[1]);
    if (uVar2 == 0xc) {
      if ((0xb < uVar6) && (param_2 + 2 <= (undefined1 *)(uVar6 - 0xc))) {
        *param_3 = '\0';
        pcVar5 = (char *)FUN_0041c790();
        param4_00 = (char *)FUN_00410814(param_1,param_2 + 10);
        snprintf(param_3,0xa4,"RD: %s, BGPNH: %s",pcVar5,param4_00);
        return 0xc;
      }
    }
    else if (((0x11 < uVar2) && (0xe < uVar6)) && (param_2 + 2 <= (undefined1 *)(uVar6 - 0xf))) {
      *param_3 = '\0';
      pcVar5 = (char *)FUN_0041c790();
      uVar3 = snprintf(param_3,0xa4,"RD: %s, CE-ID: %u, Label-Block Offset: %u, Label Base %u",
                       pcVar5,(uint)CONCAT11(param_2[10],param_2[0xb]),
                       (uint)CONCAT11(param_2[0xc],param_2[0xd]),
                       ((uint)(byte)param_2[0xf] << 8 | (uint)(byte)param_2[0xe] << 0x10 |
                       (uint)(byte)param_2[0x10]) >> 4);
      if (uVar3 < 0xa5) {
        param_3 = param_3 + (int)uVar3;
        uVar3 = 0xa4 - uVar3;
      }
      else {
        uVar3 = 0;
      }
      iVar10 = uVar2 - 0xf;
      pbVar7 = param_2 + 0x11;
      while ((2 < *(ulong *)(param_1 + 0x80) && (pbVar7 <= (byte *)(*(ulong *)(param_1 + 0x80) - 3))
             )) {
        pbVar8 = pbVar7 + 3;
        bVar1 = *pbVar7;
        param4 = (uint)CONCAT11(pbVar7[1],pbVar7[2]);
        if (bVar1 == 1) {
          if (uVar3 != 0) {
            uVar4 = snprintf(param_3,(ulong)uVar3,"\n\t\tcircuit status vector (%u) length: %u: 0x",
                             (uint)bVar1,param4);
            if (uVar3 < uVar4) {
              uVar3 = 0;
            }
            else {
              uVar3 = uVar3 - uVar4;
              param_3 = param_3 + (int)uVar4;
            }
          }
          iVar9 = ((int)param4 >> 3) + 1;
          do {
            if (*(long *)(param_1 + 0x80) == 0) {
              return -2;
            }
            if ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar8) {
              return -2;
            }
            if (uVar3 != 0) {
              bVar1 = *pbVar8;
              pbVar8 = pbVar8 + 1;
              snprintf(param_3,(ulong)uVar3,"%02x",(ulong)bVar1);
              if (uVar3 < 2) {
                uVar3 = 0;
              }
              else {
                uVar3 = uVar3 - 2;
                param_3 = param_3 + 2;
              }
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        else if (uVar3 != 0) {
          uVar4 = snprintf(param_3,(ulong)uVar3,"\n\t\tunknown TLV #%u, length: %u",(uint)bVar1,
                           param4);
          if (uVar3 < uVar4) {
            uVar3 = 0;
          }
          else {
            uVar3 = uVar3 - uVar4;
            param_3 = param_3 + (int)uVar4;
          }
        }
        iVar10 = iVar10 + param4 * -8;
        if (iVar10 < 1) {
          return uVar2 + 2;
        }
        pbVar7 = pbVar8;
        if (iVar10 < 3) {
          return -1;
        }
      }
    }
  }
  return -2;
}

