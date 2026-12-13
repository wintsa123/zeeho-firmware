// 功能：功能未能确认；可见对 readBits、byteAlign 的调用。
// rea decompile_all
// name: ga_config_get_data
// address: 0x114260
// body: available
// range: 0x114260-0x1142fb inclusive
// range: 0x114300-0x1143ab inclusive
// range: 0x1143b0-0x1146db inclusive
// range: 0x1146e0-0x1146f3 inclusive
// range: 0x1146f8-0x114713 inclusive
// range: 0x114718-0x11474f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 ga_config_get_data(undefined8 param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar2 = readBits(param_1,5);
  *param_2 = iVar2;
  uVar3 = readBits(param_1,4);
  if (uVar3 == 0xf) {
    iVar2 = readBits(param_1,0x18);
    param_2[1] = iVar2;
    uVar6 = readBits(param_1,4);
    iVar2 = *param_2;
    uVar6 = uVar6 & 0xffffffff;
    if (iVar2 != 5) goto LAB_001142c4;
LAB_001143dc:
    param_2[0xf] = 1;
    readBits(param_1,4);
    iVar4 = readBits(param_1,0x18);
    param_2[2] = iVar4;
    iVar2 = readBits(param_1,iVar2);
    *param_2 = iVar2;
  }
  else {
    param_2[1] = *(int *)(aac_SampleRate + (ulong)uVar3 * 4);
    uVar6 = readBits(param_1,4);
    iVar2 = *param_2;
    uVar6 = uVar6 & 0xffffffff;
    if (iVar2 == 5) goto LAB_001143dc;
LAB_001142c4:
    param_2[0xf] = 0;
    param_2[2] = param_2[1];
  }
  if (iVar2 - 1U < 2 || iVar2 == 4) {
    iVar4 = readBits(param_1,1);
    iVar2 = 0x400;
    if (iVar4 != 0) {
      iVar2 = 0x3c0;
    }
    param_2[3] = iVar2;
    iVar2 = readBits(param_1,1);
    if (iVar2 != 0) {
      iVar2 = readBits(param_1,0xe);
      param_2[4] = iVar2;
    }
    readBits(param_1,1);
    if ((uint)uVar6 == 0) {
      readBits(param_1,4);
      readBits(param_1,2);
      readBits(param_1,4);
      iVar2 = readBits(param_1,4);
      param_2[9] = iVar2;
      iVar2 = readBits(param_1,4);
      param_2[10] = iVar2;
      iVar2 = readBits(param_1,4);
      param_2[0xb] = iVar2;
      iVar2 = readBits(param_1,2);
      param_2[0xc] = iVar2;
      iVar2 = readBits(param_1,3);
      param_2[0xd] = iVar2;
      iVar2 = readBits(param_1,4);
      param_2[0xe] = iVar2;
      iVar2 = readBits(param_1,1);
      if (iVar2 != 0) {
        readBits(param_1,4);
      }
      iVar2 = readBits(param_1,1);
      if (iVar2 != 0) {
        readBits(param_1,4);
      }
      iVar2 = readBits(param_1,1);
      if (iVar2 != 0) {
        readBits(param_1,2);
        readBits(param_1,1);
      }
      uVar3 = 0;
      if (param_2[9] != 0) {
        do {
          uVar3 = uVar3 + 1;
          iVar2 = readBits(param_1);
          param_2[6] = param_2[6] + 1 + iVar2;
          readBits(param_1,4);
        } while (uVar3 < (uint)param_2[9]);
      }
      uVar3 = 0;
      if (param_2[10] != 0) {
        do {
          uVar3 = uVar3 + 1;
          iVar2 = readBits(param_1);
          param_2[7] = param_2[7] + 1 + iVar2;
          readBits(param_1,4);
        } while (uVar3 < (uint)param_2[10]);
      }
      uVar3 = 0;
      if (param_2[0xb] != 0) {
        do {
          uVar3 = uVar3 + 1;
          iVar2 = readBits(param_1);
          param_2[8] = param_2[8] + 1 + iVar2;
          readBits(param_1,4);
        } while (uVar3 < (uint)param_2[0xb]);
      }
      uVar3 = 0;
      if (param_2[0xc] != 0) {
        do {
          uVar3 = uVar3 + 1;
          readBits(param_1,4);
        } while (uVar3 < (uint)param_2[0xc]);
      }
      uVar3 = 0;
      if (param_2[0xd] != 0) {
        do {
          uVar3 = uVar3 + 1;
          readBits(param_1,4);
        } while (uVar3 < (uint)param_2[0xd]);
      }
      uVar3 = 0;
      if (param_2[0xe] != 0) {
        do {
          uVar3 = uVar3 + 1;
          readBits(param_1);
          readBits(param_1,4);
        } while (uVar3 < (uint)param_2[0xe]);
      }
      iVar2 = 0;
      byteAlign(param_1);
      iVar4 = readBits(param_1,8);
      if (iVar4 != 0) {
        do {
          iVar2 = iVar2 + 1;
          readBits(param_1,8);
        } while (iVar4 != iVar2);
      }
      iVar4 = param_2[6];
      iVar2 = param_2[7];
      iVar8 = param_2[8];
      iVar5 = param_2[0xc];
    }
    else {
      if (7 < (uint)uVar6) goto LAB_001142e0;
      lVar1 = uVar6 * 0x10;
      iVar4 = *(int *)(channel_Mapping + lVar1);
      iVar2 = *(int *)(channel_Mapping + lVar1 + 4);
      iVar8 = *(int *)(channel_Mapping + lVar1 + 8);
      iVar5 = *(int *)(channel_Mapping + lVar1 + 0xc);
      param_2[6] = iVar4;
      param_2[7] = iVar2;
      param_2[0xc] = iVar5;
      param_2[8] = iVar8;
      param_2[9] = iVar4 + 1U >> 1;
      param_2[10] = iVar2 + 1U >> 1;
      param_2[0xb] = iVar8 + 1U >> 1;
    }
    param_2[5] = iVar2 + iVar4 + iVar8 + iVar5;
    if ((((param_2[0xf] == 0) && (iVar2 = bitsLeftInBitstream(param_1), 0xf < iVar2)) &&
        (iVar2 = readBits(param_1,0xb), iVar2 == 0x2b7)) &&
       (iVar2 = readBits(param_1,5), iVar2 == 5)) {
      iVar2 = readBits(param_1,1);
      param_2[0xf] = iVar2;
      if (iVar2 != 0) {
        uVar3 = readBits(param_1,4);
        if (uVar3 == 0xf) {
          iVar2 = readBits(param_1,0x18);
          param_2[2] = iVar2;
          return 0;
        }
        param_2[2] = *(int *)(aac_SampleRate + (ulong)uVar3 * 4);
        return 0;
      }
    }
    uVar7 = 0;
  }
  else {
LAB_001142e0:
    uVar7 = 0x80004005;
  }
  return uVar7;
}

