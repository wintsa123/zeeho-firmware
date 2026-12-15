// 功能：功能未能确认；可见将一块 Base64 文本解码为字节数据的操作。
// rea decompile_all
// name: FUN_002b7bb4
// address: 0x2b7bb4
// body: available
// range: 0x2b7bb4-0x2b7bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002b7bb4(uint *param_1,uchar *param_2,int *param_3,byte *param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint n;
  int iVar6;
  uint *f;
  int iVar7;
  
  iVar6 = 0;
  f = param_1 + 2;
  n = *param_1;
  if (((0 < (int)n) && (*(char *)((long)f + (long)(int)n + -1) == '=')) && (iVar6 = 1, n != 1)) {
    iVar6 = (*(char *)((long)f + (long)(int)n + -2) == '=') + 1;
  }
  uVar4 = 0;
  iVar7 = 0;
  if (param_5 != 0) {
    if (param_5 < 1) {
      iVar7 = 0;
LAB_002b7d98:
      if (((int)n < 1) || (uVar5 = n & 3, (n & 3) != 0)) {
LAB_002b7da8:
        *param_3 = iVar7;
        *param_1 = n;
        return (ulong)(n != 0 || iVar6 == 0);
      }
LAB_002b7de8:
      iVar3 = EVP_DecodeBlock(param_2,(uchar *)f,n);
      if (iVar3 < 0 || iVar3 < iVar6) {
        n = 0;
        uVar4 = 0xffffffff;
      }
      else {
        n = 0;
        iVar7 = iVar7 + (iVar3 - iVar6);
        uVar4 = 0;
        if (uVar5 == 0) goto LAB_002b7da8;
      }
    }
    else {
      bVar2 = *param_4;
      uVar5 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        *param_3 = 0;
        *param_1 = n;
        return 0xffffffff;
      }
      bVar2 = (&DAT_0030e6c0)[(int)(uint)bVar2];
      if (bVar2 != 0xff) {
        pbVar1 = param_4 + (ulong)(param_5 - 1) + 1;
        iVar7 = 0;
LAB_002b7c58:
        param_4 = param_4 + 1;
        if (uVar5 == 0x3d) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 3) goto LAB_002b7ca0;
LAB_002b7cf8:
          if (bVar2 == 0xf2) {
            if ((int)n < 1) {
              uVar4 = 0;
              goto LAB_002b7cac;
            }
LAB_002b7dd4:
            if ((n & 3) == 0) {
              uVar5 = 1;
              goto LAB_002b7de8;
            }
LAB_002b7ca0:
            uVar4 = 0xffffffff;
            goto LAB_002b7cac;
          }
          if ((bVar2 | 0x13) != 0xf3) {
            if (0x3f < (int)n) goto LAB_002b7ca0;
            *(char *)((long)f + (long)(int)n) = (char)uVar5;
            n = n + 1;
          }
        }
        else {
          if (iVar6 == 0) goto LAB_002b7cf8;
          if ((bVar2 | 0x13) != 0xf3) goto LAB_002b7ca0;
          if (bVar2 == 0xf2) {
            uVar4 = 0;
            if (0 < (int)n) goto LAB_002b7dd4;
            goto LAB_002b7cac;
          }
        }
        if (n == 0x40) {
          iVar3 = EVP_DecodeBlock(param_2,(uchar *)f,0x40);
          if (iVar3 < 0 || iVar3 < iVar6) {
            n = 0;
            goto LAB_002b7ca0;
          }
          n = 0;
          iVar7 = iVar7 + (iVar3 - iVar6);
          param_2 = param_2 + (iVar3 - iVar6);
        }
        if (pbVar1 == param_4) goto LAB_002b7d98;
        uVar5 = (uint)*param_4;
        if (((char)*param_4 < '\0') || (bVar2 = (&DAT_0030e6c0)[(int)uVar5], bVar2 == 0xff))
        goto LAB_002b7ca0;
        goto LAB_002b7c58;
      }
      iVar7 = 0;
      uVar4 = 0xffffffff;
    }
  }
LAB_002b7cac:
  *param_3 = iVar7;
  *param_1 = n;
  return uVar4;
}

