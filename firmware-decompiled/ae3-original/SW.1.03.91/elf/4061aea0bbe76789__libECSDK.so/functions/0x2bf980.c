// 功能：ECHIDTransfer：发送 HidDescriptor。
// rea decompile_all
// name: CarbitECSDK::ECHIDTransfer::sendHidDescriptor
// address: 0x2bf980
// body: available
// range: 0x2bf980-0x2bfaf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTransfer::sendHidDescriptor(int, unsigned char const*, int, bool) */

int __thiscall
CarbitECSDK::ECHIDTransfer::sendHidDescriptor
          (ECHIDTransfer *this,int param_1,uchar *param_2,int param_3,bool param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uchar *puVar4;
  code *pcVar5;
  int iVar6;
  
  iVar2 = -3;
  if (*(code **)(*(long *)this + 0x38) == getMaxPacketSize) {
    if (!param_4) goto LAB_002bf9cc;
  }
  else {
    iVar2 = (**(code **)(*(long *)this + 0x38))();
    if (!param_4 || iVar2 == 0x200) goto LAB_002bf9cc;
  }
  iVar2 = 0x200;
  ecLog(1,2,&DAT_003e7610,"[ECHIDTransfer]sendHidDescriptor:try with fix packet 512 size");
LAB_002bf9cc:
  if (param_3 < 1) {
    iVar3 = 0;
  }
  else {
    pcVar5 = *(code **)(*(long *)this + 0x30);
    if (pcVar5 != controlTransfer) {
      iVar3 = iVar2;
      if (param_3 < iVar2) {
        iVar3 = param_3;
      }
      puVar4 = param_2;
      iVar6 = 0;
      do {
        iVar1 = iVar6 + iVar3;
        iVar3 = (*pcVar5)(this,0x38,param_1,iVar6,puVar4);
        if (iVar3 < 0) goto LAB_002bf9f4;
        iVar6 = param_3 - iVar1;
        if (iVar6 == 0 || param_3 < iVar1) {
          return iVar3;
        }
        iVar3 = iVar2;
        if (iVar6 < iVar2) {
          iVar3 = iVar6;
        }
        puVar4 = param_2 + iVar1;
        pcVar5 = *(code **)(*(long *)this + 0x30);
        iVar6 = iVar1;
      } while (pcVar5 != controlTransfer);
    }
    iVar3 = -3;
LAB_002bf9f4:
    ecLog(1,4,"ERROR","[ECHIDTransfer]sendHidDescriptor:error,ret=",iVar3);
  }
  return iVar3;
}

