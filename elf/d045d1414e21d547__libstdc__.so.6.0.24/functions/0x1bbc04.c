// 功能：功能未能确认；可见对 streambuf::pptr、streambuf::gptr 的调用。
// rea decompile_all
// name: std::strstreambuf::seekoff
// address: 0x1bbc04
// body: available
// range: 0x1bbc04-0x1bc02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::strstreambuf::seekoff(long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined1  [16] __thiscall
std::strstreambuf::seekoff(strstreambuf *this,long param_1,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  char *local_18;
  long local_10;
  char local_2;
  char local_1;
  
  local_1 = '\0';
  local_2 = '\0';
  uVar2 = FUN_001baf34(8,0x10);
  iVar3 = FUN_001baf14(param_4,uVar2);
  iVar4 = FUN_001baf34(8,0x10);
  if ((iVar3 == iVar4) && ((param_3 == 0 || (param_3 == 2)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_2 = '\x01';
    local_1 = '\x01';
  }
  else {
    iVar3 = FUN_001baf14(param_4,8);
    if (iVar3 == 0) {
      iVar3 = FUN_001baf14(param_4,0x10);
      if (iVar3 != 0) {
        local_2 = '\x01';
      }
    }
    else {
      local_1 = '\x01';
    }
  }
  if ((((local_1 == '\x01') || (local_2 == '\x01')) &&
      ((local_2 == '\0' || (lVar5 = streambuf::pptr((streambuf *)this), lVar5 != 0)))) &&
     (lVar5 = streambuf::gptr((streambuf *)this), lVar5 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_001bd9b4(&local_60,0xffffffffffffffff);
  }
  else {
    local_18 = (char *)streambuf::eback((streambuf *)this);
    lVar5 = streambuf::epptr((streambuf *)this);
    if (lVar5 == 0) {
      local_20 = streambuf::egptr((streambuf *)this);
    }
    else {
      local_20 = streambuf::epptr((streambuf *)this);
    }
    if (param_3 == 1) {
      if (local_2 == '\0') {
        local_10 = streambuf::gptr((streambuf *)this);
        local_10 = local_10 - (long)local_18;
      }
      else {
        local_10 = streambuf::pptr((streambuf *)this);
        local_10 = local_10 - (long)local_18;
      }
    }
    else if (param_3 == 2) {
      local_10 = local_20 - (long)local_18;
    }
    else {
      if (param_3 != 0) {
        FUN_001bd9b4(&local_50,0xffffffffffffffff);
        local_60 = local_50;
        uStack_58 = uStack_48;
        goto LAB_001bc024;
      }
      local_10 = 0;
    }
    param_1 = param_1 + local_10;
    if ((param_1 < 0) || (local_20 - (long)local_18 < param_1)) {
      FUN_001bd9b4(&local_40,0xffffffffffffffff);
      local_60 = local_40;
      uStack_58 = uStack_38;
    }
    else {
      if (local_2 != '\0') {
        pcVar7 = local_18 + param_1;
        pcVar6 = (char *)streambuf::pbase((streambuf *)this);
        if (pcVar7 < pcVar6) {
          pcVar7 = (char *)streambuf::epptr((streambuf *)this);
          streambuf::setp((streambuf *)this,local_18,pcVar7);
          streambuf::__safe_pbump((streambuf *)this,param_1);
        }
        else {
          pcVar7 = (char *)streambuf::pbase((streambuf *)this);
          pcVar6 = (char *)streambuf::epptr((streambuf *)this);
          streambuf::setp((streambuf *)this,pcVar7,pcVar6);
          lVar5 = streambuf::pbase((streambuf *)this);
          streambuf::__safe_pbump((streambuf *)this,param_1 - (lVar5 - (long)local_18));
        }
      }
      if (local_1 != '\0') {
        lVar5 = streambuf::egptr((streambuf *)this);
        if (lVar5 - (long)local_18 < param_1) {
          lVar5 = streambuf::pptr((streambuf *)this);
          if (lVar5 - (long)local_18 < param_1) {
            pcVar7 = local_18 + param_1;
            pcVar6 = (char *)streambuf::epptr((streambuf *)this);
            streambuf::setg((streambuf *)this,local_18,pcVar7,pcVar6);
          }
          else {
            pcVar7 = local_18 + param_1;
            pcVar6 = (char *)streambuf::pptr((streambuf *)this);
            streambuf::setg((streambuf *)this,local_18,pcVar7,pcVar6);
          }
        }
        else {
          pcVar7 = local_18 + param_1;
          pcVar6 = (char *)streambuf::egptr((streambuf *)this);
          streambuf::setg((streambuf *)this,local_18,pcVar7,pcVar6);
        }
      }
      FUN_001bd9b4(&local_30,local_10);
      local_60 = local_30;
      uStack_58 = uStack_28;
    }
  }
LAB_001bc024:
  auVar8._8_8_ = uStack_58;
  auVar8._0_8_ = local_60;
  return auVar8;
}

