// 功能：功能未能确认；可见对 debugf_ 的调用。
// rea decompile_all
// name: FUN_0028e734
// address: 0x28e734
// body: available
// range: 0x28e734-0x28e737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0028e734(byte *param_1,byte *param_2,byte *param_3,undefined1 *param_4)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  
  if (param_2 < param_1 || param_3 <= param_2) {
    debugf_("getDomainName: Illegal ptr not within packet boundaries");
  }
  else {
    *param_4 = 0;
    uVar7 = (ulong)*param_2;
    puVar8 = param_4;
    pbVar9 = (byte *)0x0;
    do {
      while( true ) {
        pbVar1 = param_2 + 1;
        uVar6 = (uint)uVar7;
        if (uVar6 == 0) {
          if (pbVar9 != (byte *)0x0) {
            pbVar1 = pbVar9;
          }
          return pbVar1;
        }
        uVar3 = uVar6 & 0xc0;
        if (uVar3 == 0x40) {
          debugf_("getDomainName: Extended EDNS0 label types 0x%X not supported in name %##s",uVar7,
                  param_4);
          return (byte *)0x0;
        }
        if (0x40 < uVar3) break;
        if ((uVar7 & 0xc0) == 0) {
          if (param_3 <= pbVar1 + uVar7) {
            debugf_("getDomainName: Malformed domain name (overruns packet end)");
            return (byte *)0x0;
          }
          if (param_4 + 0x100 <= puVar8 + uVar7 + 1) {
            debugf_("getDomainName: Malformed domain name (more than 256 characters)");
            return (byte *)0x0;
          }
          *puVar8 = (char)uVar7;
          lVar5 = 0;
          do {
            lVar2 = lVar5 + 1;
            puVar8[lVar5 + 1] = pbVar1[lVar5];
            lVar5 = lVar2;
          } while ((int)lVar2 < (int)uVar6);
          uVar7 = (ulong)(uVar6 - 1);
          puVar8 = puVar8 + uVar7 + 2;
          param_2 = pbVar1 + uVar7 + 1;
          *puVar8 = 0;
          uVar7 = (ulong)pbVar1[uVar7 + 1];
        }
        else {
LAB_0028e844:
          uVar7 = (ulong)*pbVar1;
          param_2 = pbVar1;
        }
      }
      if (uVar3 == 0x80) {
        debugf_("getDomainName: Illegal label length 0x%X in domain name %##s",uVar7,param_4);
        return (byte *)0x0;
      }
      if (uVar3 != 0xc0) goto LAB_0028e844;
      uVar4 = (ushort)param_2[1] | (ushort)((uVar6 & 0x3f) << 8);
      pbVar1 = param_2 + 2;
      if (pbVar9 != (byte *)0x0) {
        pbVar1 = pbVar9;
      }
      param_2 = param_1 + (short)uVar4;
      if (param_2 < param_1 || param_3 <= param_2) {
        debugf_("getDomainName: Illegal compression pointer not within packet boundaries");
        return (byte *)0x0;
      }
      uVar7 = (ulong)param_1[(short)uVar4];
      pbVar9 = pbVar1;
    } while ((param_1[(short)uVar4] & 0xc0) == 0);
    debugf_("getDomainName: Compression pointer must point to real label");
  }
  return (byte *)0x0;
}

