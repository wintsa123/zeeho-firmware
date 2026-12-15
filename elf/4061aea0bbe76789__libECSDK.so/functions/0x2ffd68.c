// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: CarbitECSDK::Base64::Decode
// address: 0x2ffd68
// body: available
// range: 0x2ffd68-0x2ffeab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Base64::Decode(char const*, unsigned long, unsigned char*, unsigned long*) */

undefined8 __thiscall
CarbitECSDK::Base64::Decode(Base64 *this,char *param_1,ulong param_2,uchar *param_3,ulong *param_4)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if ((param_2 & 3) == 0) {
    uVar2 = *param_4;
    uVar6 = (param_2 >> 2) * 3;
    if (param_1[param_2 - 1] == '=') {
      uVar2 = uVar2 - 1;
      *param_4 = uVar2;
    }
    if (param_1[param_2 - 2] == '=') {
      uVar2 = uVar2 - 1;
      *param_4 = uVar2;
    }
    *param_4 = uVar6;
    if ((uVar6 <= uVar2) && (param_3 != (uchar *)0x0)) {
      if (param_2 == 0) {
        return 0;
      }
      uVar2 = 0;
      uVar4 = 0;
      while( true ) {
        iVar1 = 0;
        if (*param_1 != 0x3d) {
          iVar1 = (uint)*(byte *)(*(long *)this + (ulong)(byte)*param_1) << 0x12;
        }
        if (param_1[1] != 0x3d) {
          iVar1 = iVar1 + (uint)*(byte *)(*(long *)this + (ulong)(byte)param_1[1]) * 0x1000;
        }
        iVar3 = 0;
        if (param_1[2] != 0x3d) {
          iVar3 = (uint)*(byte *)(*(long *)this + (ulong)(byte)param_1[2]) << 6;
        }
        uVar2 = uVar2 + 4;
        if (param_1[3] != 0x3d) {
          iVar3 = iVar3 + (uint)*(byte *)(*(long *)this + (ulong)(byte)param_1[3]);
        }
        iVar1 = iVar1 + iVar3;
        uVar5 = uVar4;
        if (uVar4 < uVar6) {
          param_3[uVar4] = (uchar)((uint)iVar1 >> 0x10);
          uVar5 = uVar4 + 1;
          if (uVar5 < *param_4) {
            param_3[uVar5] = (uchar)((uint)iVar1 >> 8);
            uVar5 = uVar4 + 2;
            if (uVar5 < *param_4) {
              param_3[uVar5] = (uchar)iVar1;
              uVar5 = uVar4 + 3;
            }
          }
        }
        param_1 = param_1 + 4;
        if (param_2 <= uVar2) break;
        uVar6 = *param_4;
        uVar4 = uVar5;
      }
      return 0;
    }
  }
  return 0xffffffff;
}

