// 功能：功能未能确认；可见对 DES_encrypt1 的调用。
// rea decompile_all
// name: DES_ofb64_encrypt
// address: 0x284938
// body: available
// range: 0x284938-0x284af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ofb64_encrypt(uchar *in,uchar *out,long length,DES_key_schedule *schedule,DES_cblock *ivec,
                      int *num)

{
  long lVar1;
  undefined5 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  DES_cblock local_10;
  undefined8 local_8;
  
  uVar3 = *(undefined4 *)(*ivec + 4);
  uVar2 = *(undefined5 *)*ivec;
  uVar5 = *num;
  local_8 = *ivec;
  local_10[0] = (uchar)uVar2;
  local_10[1] = (uchar)((uint5)uVar2 >> 8);
  local_10[2] = (uchar)((uint5)uVar2 >> 0x10);
  local_10[3] = (uchar)((uint5)uVar2 >> 0x18);
  local_10[4] = (uchar)((uint5)uVar2 >> 0x20);
  local_10[5] = (char)((uint)uVar3 >> 8);
  local_10[6] = (char)((uint)uVar3 >> 0x10);
  local_10[7] = (uchar)((uint)uVar3 >> 0x18);
  if (length != 0) {
    lVar6 = 0;
    iVar7 = 0;
    do {
      if (uVar5 == 0) {
        DES_encrypt1((uint *)&local_8,schedule,1);
        uVar4 = (uint)local_8;
        uVar3 = local_8._4_4_;
        out[lVar6] = (byte)local_8 ^ in[lVar6];
        lVar6 = lVar6 + 1;
        local_10[0] = (uchar)local_8;
        local_10[1] = local_8._1_1_;
        local_10[2] = local_8._2_1_;
        local_10[3] = local_8._3_1_;
        local_10[4] = local_8._4_1_;
        local_10[5] = local_8._5_1_;
        local_10[6] = local_8._6_1_;
        local_10[7] = local_8._7_1_;
        uVar5 = 1;
        iVar7 = iVar7 + 1;
        if (lVar6 == length) {
          uVar5 = 1;
          goto LAB_00284a94;
        }
      }
      lVar1 = (long)(int)uVar5;
      uVar5 = uVar5 + 1 & 7;
      out[lVar6] = in[lVar6] ^ local_10[lVar1];
      lVar6 = lVar6 + 1;
    } while (lVar6 != length);
    if (iVar7 != 0) {
      uVar4 = (uint)local_8;
      uVar3 = local_8._4_4_;
LAB_00284a94:
      (*ivec)[0] = (uchar)uVar4;
      (*ivec)[4] = (uchar)uVar3;
      (*ivec)[1] = (uchar)(uVar4 >> 8);
      (*ivec)[2] = (uchar)(uVar4 >> 0x10);
      (*ivec)[3] = (uchar)(uVar4 >> 0x18);
      (*ivec)[5] = (uchar)((uint)uVar3 >> 8);
      (*ivec)[6] = (uchar)((uint)uVar3 >> 0x10);
      (*ivec)[7] = (uchar)((uint)uVar3 >> 0x18);
      *num = uVar5;
      return;
    }
  }
  *num = uVar5;
  return;
}

