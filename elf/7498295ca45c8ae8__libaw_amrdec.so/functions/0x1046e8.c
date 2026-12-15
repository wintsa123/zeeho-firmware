// 功能：功能未能确认；可见对 AudioAMRDecoderMMS、AudioAMRSpeech_Decode_Frame 的调用。
// rea decompile_all
// name: AudioAMRDecoder_Interface_Decode
// address: 0x1046e8
// body: available
// range: 0x1046e8-0x1047fb inclusive
// range: 0x104800-0x104a9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRDecoder_Interface_Decode
               (uint *param_1,undefined8 param_2,undefined2 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined2 *puVar7;
  undefined2 *puVar6;
  int iVar8;
  uint uVar9;
  short local_82;
  uint local_80;
  uint local_7c;
  ushort local_78;
  ushort auStack_76 [59];
  
  local_80 = 0;
  uVar1 = AudioAMRDecoderMMS(&local_78,param_2,&local_7c,&local_80,&local_82);
  if (param_4 == 0) {
    param_4 = 1 - local_82;
  }
  if (param_4 == 1) {
    if (uVar1 < 8) {
      local_7c = 3;
    }
    else if (local_7c != 7) {
      uVar1 = param_1[2];
      local_7c = 6;
    }
  }
  else if (local_7c - 4 < 2) {
    uVar1 = local_80;
  }
  else if (local_7c == 7) {
    uVar1 = param_1[2];
  }
  else if ((local_7c == 3) && (uVar1 = param_1[2], 3 < param_1[1])) {
    local_7c = 6;
  }
  uVar3 = 1;
  if (*param_1 == 1) {
    switch(uVar1) {
    case 0:
      uVar3 = 0xf8;
      iVar8 = 7;
      puVar4 = (ushort *)&UNK_001109d0;
      break;
    case 1:
      uVar3 = 0xf8;
      iVar8 = 7;
      puVar4 = (ushort *)&UNK_001109f8;
      break;
    case 2:
      uVar3 = 0xf8;
      iVar8 = 7;
      puVar4 = (ushort *)&UNK_00110a20;
      break;
    case 3:
      uVar3 = 0xf8;
      iVar8 = 7;
      puVar4 = (ushort *)&UNK_00110a48;
      break;
    case 4:
      uVar3 = 0xf8;
      iVar8 = 7;
      puVar4 = (ushort *)&UNK_00110a70;
      break;
    case 5:
      uVar3 = 0xc2;
      iVar8 = 8;
      puVar4 = (ushort *)&UNK_00110a98;
      break;
    case 6:
      uVar3 = 0xf8;
      puVar4 = (ushort *)&UNK_00110980;
      iVar8 = 0xc;
      break;
    case 7:
      uVar3 = 4;
      iVar8 = 0x12;
      puVar4 = (ushort *)&UNK_00110ac8;
      break;
    default:
      goto switchD_00104868_default;
    }
    uVar3 = uVar3 ^ local_78;
    if (uVar3 == 0) {
      iVar2 = 0;
      puVar5 = auStack_76;
      do {
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + 1;
        if (iVar8 <= iVar2) {
          puVar6 = param_3;
          do {
            puVar7 = puVar6 + 1;
            *puVar6 = 8;
            puVar6 = puVar7;
          } while (puVar7 != param_3 + 0xa0);
          uVar9 = 1;
          goto LAB_00104824;
        }
        uVar3 = *puVar5 ^ *puVar4;
        puVar5 = puVar5 + 1;
      } while (uVar3 == 0);
    }
  }
switchD_00104868_default:
  AudioAMRSpeech_Decode_Frame(*(undefined8 *)(param_1 + 4),uVar1,&local_78,local_7c,param_3);
  if (*param_1 != 0) {
switchD_001048a8_default:
    uVar9 = (uint)(uVar3 == 0);
    if (uVar3 != 0) {
      param_1[2] = uVar1;
      *param_1 = (uint)(uVar3 == 0);
      param_1[1] = local_7c;
      return;
    }
LAB_00104824:
    AudioAMRSpeech_Decode_Frame_reset(*(undefined8 *)(param_1 + 4));
    param_1[2] = uVar1;
    *param_1 = uVar9;
    param_1[1] = local_7c;
    return;
  }
  switch(uVar1) {
  case 0:
    uVar3 = 0xf8;
    iVar8 = 0x11;
    puVar4 = (ushort *)&UNK_001109d0;
    break;
  case 1:
    uVar3 = 0xf8;
    iVar8 = 0x13;
    puVar4 = (ushort *)&UNK_001109f8;
    break;
  case 2:
    uVar3 = 0xf8;
    iVar8 = 0x13;
    puVar4 = (ushort *)&UNK_00110a20;
    break;
  case 3:
    uVar3 = 0xf8;
    iVar8 = 0x13;
    puVar4 = (ushort *)&UNK_00110a48;
    break;
  case 4:
    uVar3 = 0xf8;
    iVar8 = 0x13;
    puVar4 = (ushort *)&UNK_00110a70;
    break;
  case 5:
    uVar3 = 0xc2;
    iVar8 = 0x17;
    puVar4 = (ushort *)&UNK_00110a98;
    break;
  case 6:
    puVar4 = (ushort *)&UNK_00110980;
    uVar3 = 0xf8;
    iVar8 = 0x27;
    break;
  case 7:
    uVar3 = 4;
    iVar8 = 0x39;
    puVar4 = (ushort *)&UNK_00110ac8;
    break;
  default:
    goto switchD_001048a8_default;
  }
  uVar3 = uVar3 ^ local_78;
  if (uVar3 == 0) {
    iVar2 = 0;
    puVar5 = auStack_76;
    do {
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + 1;
      if (iVar8 <= iVar2) {
        uVar9 = 1;
        goto LAB_00104824;
      }
      uVar3 = *puVar5 ^ *puVar4;
      puVar5 = puVar5 + 1;
    } while (uVar3 == 0);
  }
  param_1[2] = uVar1;
  *param_1 = (uint)(uVar3 == 0);
  param_1[1] = local_7c;
  return;
}

