// 功能：功能未能确认；可见对 SetBitstreamPointer、GetBits 的调用。
// rea decompile_all
// name: aw_npackADTSHeader
// address: 0x107e10
// body: available
// range: 0x107e10-0x108073 inclusive
// range: 0x108078-0x1080ab inclusive
// range: 0x1080b0-0x1080fb inclusive
// range: 0x108100-0x108107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int aw_npackADTSHeader(long *param_1,long *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_18 [24];
  
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    return -2;
  }
  SetBitstreamPointer(auStack_18,*param_4 + 7 >> 3,*param_2);
  GetBits(auStack_18,*param_3);
  puVar11 = (undefined1 *)*param_1;
  iVar6 = GetBits(auStack_18,0xc);
  if (iVar6 == 0xfff) {
    uVar4 = GetBits(auStack_18,1);
    *puVar11 = uVar4;
    uVar4 = GetBits(auStack_18,2);
    puVar11[1] = uVar4;
    uVar4 = GetBits(auStack_18,1);
    puVar11[2] = uVar4;
    uVar4 = GetBits(auStack_18,2);
    puVar11[3] = uVar4;
    uVar4 = GetBits(auStack_18,4);
    puVar11[4] = uVar4;
    uVar4 = GetBits(auStack_18,1);
    puVar11[5] = uVar4;
    uVar4 = GetBits(auStack_18,3);
    puVar11[6] = uVar4;
    uVar4 = GetBits(auStack_18,1);
    puVar11[7] = uVar4;
    uVar4 = GetBits(auStack_18,1);
    puVar11[8] = uVar4;
    uVar4 = GetBits(auStack_18,1);
    puVar11[9] = uVar4;
    uVar4 = GetBits(auStack_18,1);
    puVar11[10] = uVar4;
    uVar7 = GetBits(auStack_18,0xd);
    *(undefined4 *)(puVar11 + 0xc) = uVar7;
    uVar7 = GetBits(auStack_18,0xb);
    *(undefined4 *)(puVar11 + 0x10) = uVar7;
    cVar5 = GetBits(auStack_18,2);
    bVar3 = puVar11[2];
    puVar11[0x14] = cVar5 + '\x01';
    if (bVar3 == 0) {
      uVar7 = GetBits(auStack_18,0x10);
      *(undefined4 *)(puVar11 + 0x18) = uVar7;
      *(undefined4 *)(param_1 + 0x19) = uVar7;
      memset((void *)((long)param_1 + 0xe4),0,0x1000);
      puVar10 = (undefined4 *)*param_2;
      *(undefined4 *)((long)param_1 + 0xe4) = *puVar10;
      uVar7 = *(undefined4 *)((long)puVar10 + 3);
      *(undefined4 *)((long)param_1 + 0xcc) = 0x38;
      *(undefined4 *)((long)param_1 + 0xe7) = uVar7;
      bVar3 = puVar11[2];
    }
    puVar10 = (undefined4 *)*param_2;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(uint *)((long)param_1 + 0xc4) = (uint)bVar3;
    *(undefined4 *)((long)param_1 + 0x10e4) = *puVar10;
    *(undefined4 *)((long)param_1 + 0x10e7) = *(undefined4 *)((long)puVar10 + 3);
    ByteAlignBitstream(auStack_18);
    if ((((puVar11[1] == '\0' || puVar11[1] == '\x03') && ((byte)puVar11[4] < 0xc)) &&
        (puVar11[3] != '\x03')) && ((byte)puVar11[6] < 8)) {
      iVar6 = *(int *)(puVar11 + 0x874);
      *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(puVar11 + 0xc);
      *(uint *)(puVar11 + 0x878) = (uint)(byte)puVar11[4];
      if (iVar6 == 0) {
        uVar7 = *(undefined4 *)(aw_hannelMapTab + (ulong)(byte)puVar11[6] * 4);
        *(undefined4 *)(puVar11 + 0x870) = uVar7;
      }
      else {
        uVar7 = *(undefined4 *)(puVar11 + 0x870);
      }
      uVar2 = (&aw_ampRateTab)[(int)(uint)(byte)puVar11[4]];
      lVar9 = *param_2;
      *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
      *(undefined4 *)((long)param_1 + 0x6c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
      *(undefined4 *)((long)param_1 + 0x84) = uVar7;
      *(undefined4 *)(param_1 + 0x11) = uVar2;
      *(undefined4 *)((long)param_1 + 0x94) = 0;
      *(uint *)((long)param_1 + 0x8c) = (uint)(byte)puVar11[3];
      *(uint *)((long)param_1 + 0x7c) = (uint)(byte)puVar11[0x14];
      iVar8 = CalcBitsUsed(auStack_18,lVar9,*param_3);
      uVar1 = *param_3;
      *param_2 = *param_2 + (long)((int)(iVar8 + uVar1) >> 3);
      *param_3 = iVar8 + uVar1 & 7;
      iVar6 = *param_4;
      *param_4 = iVar6 - iVar8;
      return iVar6 - iVar8 >> 0x1f;
    }
  }
  return -3;
}

