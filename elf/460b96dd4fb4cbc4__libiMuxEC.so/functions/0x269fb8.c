// 功能：功能未能确认；可见对 strchr、__isoc99_sscanf 的调用。
// rea decompile_all
// name: a2i_ipadd
// address: 0x269fb8
// body: available
// range: 0x269fb8-0x26a1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int a2i_ipadd(uchar *ipout,char *ipasc)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20 [2];
  undefined8 uStack_18;
  undefined8 local_10;
  int local_8;
  
  pcVar3 = strchr(ipasc,0x3a);
  if (pcVar3 == (char *)0x0) {
    iVar2 = __isoc99_sscanf(ipasc,"%d.%d.%d.%d",&local_2c,&local_28,&local_24,local_20);
    if ((((iVar2 == 4) && (local_2c < 0x100)) && (local_28 < 0x100)) &&
       ((local_24 < 0x100 && (local_20[0] < 0x100)))) {
      *ipout = (uchar)local_2c;
      ipout[1] = (uchar)local_28;
      ipout[2] = (uchar)local_24;
      ipout[3] = (uchar)local_20[0];
      return 4;
    }
    return 0;
  }
  local_10 = -0x100000000;
  local_8 = 0;
  iVar2 = CONF_parse_list(ipasc,0x3a,0,FUN_00267dd0,local_20);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = (int)local_10;
  iVar1 = local_10._4_4_;
  if (local_10._4_4_ == -1) {
    if ((int)local_10 != 0x10) {
      return 0;
    }
  }
  else {
    if ((int)local_10 == 0x10) {
      return 0;
    }
    if (3 < local_8) {
      return 0;
    }
    if (local_8 == 3) {
      if (0 < (int)local_10) {
        return 0;
      }
    }
    else {
      if (local_8 != 2) {
        if (local_10._4_4_ == 0) {
          return 0;
        }
        if (local_10._4_4_ == (int)local_10) {
          return 0;
        }
        if (local_10 < 0) goto LAB_0026a138;
        sVar4 = (size_t)local_10._4_4_;
        memcpy(ipout,local_20,sVar4);
        memset(ipout + sVar4,0,(long)(0x10 - iVar2));
        goto LAB_0026a07c;
      }
      if (local_10._4_4_ != 0 && local_10._4_4_ != (int)local_10) {
        return 0;
      }
    }
    if (-1 < local_10) {
      sVar4 = (size_t)local_10._4_4_;
      memcpy(ipout,local_20,sVar4);
      memset(ipout + sVar4,0,(long)(0x10 - iVar2));
      if (iVar1 == iVar2) {
        return 0x10;
      }
LAB_0026a07c:
      memcpy(ipout + (0x10 - (long)iVar2) + (long)iVar1,(void *)((long)local_20 + (long)iVar1),
             (long)(iVar2 - iVar1));
      return 0x10;
    }
  }
LAB_0026a138:
  *(ulong *)ipout = CONCAT44(local_20[1],local_20[0]);
  *(undefined8 *)(ipout + 8) = uStack_18;
  return 0x10;
}

