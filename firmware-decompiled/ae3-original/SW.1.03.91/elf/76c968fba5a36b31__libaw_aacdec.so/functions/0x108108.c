// 功能：功能未能确认；可见对 aacframe_latm 的调用。
// rea decompile_all
// name: UnpackLATMHeader
// address: 0x108108
// body: available
// range: 0x108108-0x108287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int UnpackLATMHeader(undefined8 *param_1,long *param_2,uint *param_3,int *param_4,
                    undefined4 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  
  if (param_1 == (undefined8 *)0x0) {
    return -2;
  }
  puVar10 = (undefined1 *)*param_1;
  if (puVar10 == (undefined1 *)0x0) {
    iVar7 = -2;
  }
  else {
    aacframe_latm(param_1[0x15],*param_4 >> 3,*param_2);
    lVar8 = param_1[0x15];
    *param_5 = *(undefined4 *)(lVar8 + 4);
    *puVar10 = 0;
    cVar3 = *(char *)(lVar8 + 0x14);
    puVar10[2] = 1;
    puVar10[1] = cVar3;
    cVar4 = *(char *)(lVar8 + 0x8e4);
    puVar10[3] = cVar4;
    bVar5 = *(byte *)(lVar8 + 0x28);
    puVar10[4] = bVar5;
    bVar6 = *(byte *)(lVar8 + 0x2c);
    puVar10[6] = bVar6;
    iVar7 = *(int *)(lVar8 + 0x8d4);
    puVar10[0x14] = 1;
    iVar7 = iVar7 + 3;
    *(int *)(puVar10 + 0xc) = iVar7;
    if ((((cVar3 == '\0' || cVar3 == '\x03') && bVar6 < 8) && (bVar5 < 0xc && cVar4 != '\x03')) &&
       (*(int *)(param_1 + 0x17) = iVar7, iVar7 <= *param_4 >> 3)) {
      *(uint *)(puVar10 + 0x878) = (uint)(byte)puVar10[4];
      if (*(int *)(puVar10 + 0x874) == 0) {
        uVar9 = *(undefined4 *)(aw_hannelMapTab + (ulong)(byte)puVar10[6] * 4);
        *(undefined4 *)(puVar10 + 0x870) = uVar9;
      }
      else {
        uVar9 = *(undefined4 *)(puVar10 + 0x870);
      }
      uVar2 = *(undefined4 *)(lVar8 + 0x8d8);
      iVar7 = *(int *)(lVar8 + 0xfd8);
      *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
      *(undefined4 *)((long)param_1 + 0x6c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
      *(undefined4 *)((long)param_1 + 0x84) = uVar9;
      *(undefined4 *)(param_1 + 0x11) = uVar2;
      *(undefined4 *)((long)param_1 + 0x94) = 0;
      lVar8 = *param_2;
      *(uint *)((long)param_1 + 0x8c) = (uint)(byte)puVar10[3];
      *(uint *)((long)param_1 + 0x7c) = (uint)(byte)puVar10[0x14];
      iVar7 = *param_4 - iVar7;
      uVar1 = iVar7 + *param_3;
      *param_2 = lVar8 + ((int)uVar1 >> 3);
      *param_3 = uVar1 & 7;
      iVar7 = *param_4 - iVar7;
      *param_4 = iVar7;
      iVar7 = iVar7 >> 0x1f;
    }
    else {
      iVar7 = -3;
    }
  }
  return iVar7;
}

