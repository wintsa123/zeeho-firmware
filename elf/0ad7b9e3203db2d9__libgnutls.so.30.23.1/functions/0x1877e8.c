// 功能：功能未能确认；可见对 asn1_read_value、strcmp 的调用。
// rea decompile_all
// name: FUN_001877e8
// address: 0x1877e8
// body: available
// range: 0x1877e8-0x187a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001877e8(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined4 local_c4;
  undefined2 local_c0;
  undefined1 auStack_be [62];
  char local_80 [128];
  
  local_c4 = 0x3f;
  iVar1 = asn1_read_value(param_1,param_2,&local_c0,&local_c4);
  if (iVar1 == 0) {
    if (param_3 != 0) {
LAB_00187888:
      uVar4 = FUN_001876f4(&local_c0);
      return uVar4;
    }
    FUN_0015cd88(local_80,0x80,param_2);
    iVar1 = strcmp((char *)&local_c0,"generalTime");
    if (iVar1 == 0) {
      if (local_80[0] == '\0') {
        FUN_0015cd88(local_80,0x80,"generalTime");
      }
      else {
        FUN_0015cd04(local_80,0x80,".generalTime");
      }
      local_c4 = 0x3f;
      iVar1 = asn1_read_value(param_1,local_80,&local_c0,&local_c4);
      if (iVar1 == 0) goto LAB_00187888;
    }
    else {
      if (local_80[0] == '\0') {
        FUN_0015cd88(local_80,0x80,"utcTime");
      }
      else {
        FUN_0015cd04(local_80,0x80,".utcTime");
      }
      local_c4 = 0x3f;
      iVar1 = asn1_read_value(param_1,local_80,&local_c0,&local_c4);
      if (iVar1 == 0) {
        sVar3 = strlen((char *)&local_c0);
        if (9 < sVar3) {
          local_c6 = 0;
          local_c8 = local_c0;
          iVar2 = atoi((char *)&local_c8);
          iVar1 = iVar2 + 2000;
          if (0x31 < iVar2) {
            iVar1 = iVar2 + 0x76c;
          }
          uVar4 = FUN_001873ac(auStack_be,iVar1);
          return uVar4;
        }
        if (_gnutls_log_level < 3) {
          return 0xffffffffffffffff;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","utcTime2gtime",0xb4);
        return 0xffffffffffffffff;
      }
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffffffffffff;
    }
    uVar4 = 0x163;
  }
  else {
    if (_gnutls_log_level < 3) {
      return 0xffffffffffffffff;
    }
    uVar4 = 0x13e;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","time.c","_gnutls_x509_get_time",uVar4);
  return 0xffffffffffffffff;
}

