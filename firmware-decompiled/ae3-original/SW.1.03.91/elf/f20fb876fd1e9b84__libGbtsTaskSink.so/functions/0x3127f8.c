// 功能：处理 HfSubscriber_numinfo_Ind。
// rea decompile_all
// name: handleHfSubscriber_numinfo_Ind
// address: 0x3127f8
// body: available
// range: 0x3127f8-0x312a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void handleHfSubscriber_numinfo_Ind(long param_1)

{
  char *__dest;
  long lVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  size_t sVar9;
  long lVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  char local_80 [128];
  
  lVar2 = hfAppInstData;
  bVar3 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  pcVar7 = *(char **)(param_1 + 8);
  local_a0 = 0;
  lVar10 = (ulong)bVar3 * 0x3b8;
  local_88 = 0;
  lVar1 = lVar2 + lVar10;
  __dest = (char *)(lVar1 + 0x5a);
  local_b0 = 0;
  uStack_a8 = 0;
  local_98 = 0;
  uStack_90 = 0;
  __dest[0] = '\0';
  __dest[1] = '\0';
  __dest[2] = '\0';
  __dest[3] = '\0';
  __dest[4] = '\0';
  __dest[5] = '\0';
  __dest[6] = '\0';
  __dest[7] = '\0';
  *(undefined8 *)(lVar1 + 0x62) = 0;
  *(undefined8 *)(lVar1 + 0x6a) = 0;
  *(undefined8 *)(lVar1 + 0x72) = 0;
  *(undefined8 *)(lVar1 + 0x7a) = 0;
  *(undefined8 *)(lVar1 + 0x82) = 0;
  *(undefined8 *)(lVar1 + 0x8a) = 0;
  *(undefined8 *)(lVar1 + 0x92) = 0;
  pcVar7 = strchr(pcVar7,0x2c);
  if (pcVar7 != (char *)0x0) {
    pcVar7 = pcVar7 + 1;
    pcVar8 = strchr(pcVar7,0x2c);
    if (pcVar8 != (char *)0x0) {
      iVar4 = StrATLen(pcVar7);
      iVar5 = StrATLen(pcVar8);
      if (iVar4 - iVar5 != 0) {
        strncpy(__dest,pcVar7,(ulong)(uint)(iVar4 - iVar5));
        sVar9 = strlen(__dest);
        validate_charact(__dest,0x22,sVar9 & 0xffffffff);
        ap_send_phone_localnumber(lVar2 + lVar10 + 0xc,__dest);
      }
      pcVar8 = pcVar8 + 1;
      pcVar7 = strchr(pcVar8,0x2c);
      if (pcVar7 == (char *)0x0) {
        uVar6 = StrATLen(pcVar8);
        if (uVar6 != 0) {
          memcpy(&local_b0,pcVar8,(ulong)uVar6);
        }
      }
      else {
        iVar4 = StrATLen(pcVar8);
        iVar5 = StrATLen(pcVar7);
        if (iVar4 - iVar5 == 0) {
          pcVar7 = strchr(pcVar7 + 1,0x2c);
        }
        else {
          memcpy(&local_b0,pcVar8,(ulong)(uint)(iVar4 - iVar5));
          pcVar7 = strchr(pcVar7 + 1,0x2c);
        }
        if (pcVar7 != (char *)0x0) {
          strncpy((char *)&local_98,pcVar7 + 1,0x13);
          uVar6 = (uint)(byte)(pcVar7[1] - 0x30);
          goto LAB_00312940;
        }
      }
    }
  }
  uVar6 = 0;
LAB_00312940:
  local_80[0] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  local_80[0x10] = '\0';
  local_80[0x11] = '\0';
  local_80[0x12] = '\0';
  local_80[0x13] = '\0';
  local_80[0x14] = '\0';
  local_80[0x15] = '\0';
  local_80[0x16] = '\0';
  local_80[0x17] = '\0';
  local_80[0x18] = '\0';
  local_80[0x19] = '\0';
  local_80[0x1a] = '\0';
  local_80[0x1b] = '\0';
  local_80[0x1c] = '\0';
  local_80[0x1d] = '\0';
  local_80[0x1e] = '\0';
  local_80[0x1f] = '\0';
  local_80[0x20] = '\0';
  local_80[0x21] = '\0';
  local_80[0x22] = '\0';
  local_80[0x23] = '\0';
  local_80[0x24] = '\0';
  local_80[0x25] = '\0';
  local_80[0x26] = '\0';
  local_80[0x27] = '\0';
  local_80[0x28] = '\0';
  local_80[0x29] = '\0';
  local_80[0x2a] = '\0';
  local_80[0x2b] = '\0';
  local_80[0x2c] = '\0';
  local_80[0x2d] = '\0';
  local_80[0x2e] = '\0';
  local_80[0x2f] = '\0';
  local_80[0x30] = '\0';
  local_80[0x31] = '\0';
  local_80[0x32] = '\0';
  local_80[0x33] = '\0';
  local_80[0x34] = '\0';
  local_80[0x35] = '\0';
  local_80[0x36] = '\0';
  local_80[0x37] = '\0';
  local_80[0x38] = '\0';
  local_80[0x39] = '\0';
  local_80[0x3a] = '\0';
  local_80[0x3b] = '\0';
  local_80[0x3c] = '\0';
  local_80[0x3d] = '\0';
  local_80[0x3e] = '\0';
  local_80[0x3f] = '\0';
  local_80[0x40] = '\0';
  local_80[0x41] = '\0';
  local_80[0x42] = '\0';
  local_80[0x43] = '\0';
  local_80[0x44] = '\0';
  local_80[0x45] = '\0';
  local_80[0x46] = '\0';
  local_80[0x47] = '\0';
  local_80[0x48] = '\0';
  local_80[0x49] = '\0';
  local_80[0x4a] = '\0';
  local_80[0x4b] = '\0';
  local_80[0x4c] = '\0';
  local_80[0x4d] = '\0';
  local_80[0x4e] = '\0';
  local_80[0x4f] = '\0';
  local_80[0x50] = '\0';
  local_80[0x51] = '\0';
  local_80[0x52] = '\0';
  local_80[0x53] = '\0';
  local_80[0x54] = '\0';
  local_80[0x55] = '\0';
  local_80[0x56] = '\0';
  local_80[0x57] = '\0';
  local_80[0x58] = '\0';
  local_80[0x59] = '\0';
  local_80[0x5a] = '\0';
  local_80[0x5b] = '\0';
  local_80[0x5c] = '\0';
  local_80[0x5d] = '\0';
  local_80[0x5e] = '\0';
  local_80[0x5f] = '\0';
  local_80[0x60] = '\0';
  local_80[0x61] = '\0';
  local_80[0x62] = '\0';
  local_80[99] = '\0';
  local_80[100] = '\0';
  local_80[0x65] = '\0';
  local_80[0x66] = '\0';
  local_80[0x67] = '\0';
  local_80[0x68] = '\0';
  local_80[0x69] = '\0';
  local_80[0x6a] = '\0';
  local_80[0x6b] = '\0';
  local_80[0x6c] = '\0';
  local_80[0x6d] = '\0';
  local_80[0x6e] = '\0';
  local_80[0x6f] = '\0';
  local_80[0x70] = '\0';
  local_80[0x71] = '\0';
  local_80[0x72] = '\0';
  local_80[0x73] = '\0';
  local_80[0x74] = '\0';
  local_80[0x75] = '\0';
  local_80[0x76] = '\0';
  local_80[0x77] = '\0';
  local_80[0x78] = '\0';
  local_80[0x79] = '\0';
  local_80[0x7a] = '\0';
  local_80[0x7b] = '\0';
  local_80[0x7c] = '\0';
  local_80[0x7d] = '\0';
  local_80[0x7e] = '\0';
  local_80[0x7f] = '\0';
  snprintf(local_80,0x80,"%s%03d%s",(char *)&local_b0,uVar6,__dest);
  if (ap_send_hf_subscriber_number_info != (code *)0x0) {
    (*ap_send_hf_subscriber_number_info)(lVar2 + (ulong)bVar3 * 0x3b8 + 0xc,local_80);
  }
  return;
}

