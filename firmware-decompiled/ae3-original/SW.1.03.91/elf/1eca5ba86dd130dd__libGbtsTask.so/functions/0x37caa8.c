// 功能：功能未能确认；可见对 CsrUcs2ByteString2Utf8、strncmp 的调用。
// rea decompile_all
// name: CsrBtPbGetFolderId
// address: 0x37caa8
// body: available
// range: 0x37caa8-0x37cc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint CsrBtPbGetFolderId(ushort param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *__s1;
  uint uVar4;
  char *local_8;
  
  uVar4 = (uint)param_1;
  if (param_2 != 0) {
    pcVar2 = (char *)CsrUcs2ByteString2Utf8(param_2);
    cVar3 = *pcVar2;
    __s1 = pcVar2;
    local_8 = pcVar2;
LAB_0037caf4:
    do {
      if (cVar3 == '\0') break;
      switch(uVar4) {
      case 0:
        iVar1 = strncmp(__s1,"SIM1",4);
        if (iVar1 != 0) {
          iVar1 = strncmp(__s1,"..",2);
          if (iVar1 == 0) goto LAB_0037cb08;
          uVar4 = FUN_0037c774(0,&local_8);
          uVar4 = uVar4 & 0xffff;
          goto LAB_0037cbf4;
        }
        local_8 = __s1 + 4;
        uVar4 = 1;
        break;
      case 1:
        uVar4 = FUN_0037c774(1,&local_8);
        uVar4 = uVar4 & 0xffff;
        goto LAB_0037cbf4;
      case 2:
        iVar1 = strncmp(__s1,"fav",3);
        if (iVar1 == 0) {
          local_8 = __s1 + 3;
          uVar4 = 0x602;
        }
        else {
          iVar1 = strncmp(__s1,"spd",3);
          if (iVar1 != 0) {
            uVar4 = FUN_0037c818(2,&local_8);
            uVar4 = uVar4 & 0xffff;
            goto LAB_0037cbf4;
          }
          local_8 = __s1 + 3;
          uVar4 = 0x702;
        }
        break;
      case 3:
        uVar4 = FUN_0037c818(3,&local_8);
        uVar4 = uVar4 & 0xffff;
LAB_0037cbf4:
        if (uVar4 == 0xffff) {
LAB_0037cb08:
          uVar4 = 0xffff;
          goto LAB_0037cb0c;
        }
        break;
      default:
        if ((uVar4 >> 8 == 0) || (iVar1 = strncmp(__s1,"..",2), iVar1 != 0)) goto LAB_0037cb08;
        uVar4 = uVar4 & 0xff;
        cVar3 = __s1[2];
        __s1 = __s1 + 2;
        goto joined_r0x0037cb58;
      }
      cVar3 = *local_8;
      __s1 = local_8;
joined_r0x0037cb58:
      if (cVar3 == '/') {
        local_8 = __s1 + 1;
        cVar3 = __s1[1];
        __s1 = local_8;
        goto LAB_0037caf4;
      }
      local_8 = __s1;
      iVar1 = strncmp(__s1,".vcf",4);
    } while (iVar1 != 0);
LAB_0037cb0c:
    CsrPmemFree(pcVar2);
  }
  return uVar4;
}

