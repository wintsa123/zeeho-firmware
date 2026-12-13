// 功能：功能未能确认；可见对 asn1_find_node、strcpy 的调用。
// rea decompile_all
// name: asn1_expand_octet_string
// address: 0x107798
// body: available
// range: 0x107798-0x1079ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int asn1_expand_octet_string(char *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  char *__src;
  undefined4 local_160;
  int local_15c;
  undefined8 local_158;
  long local_150;
  char acStack_148 [64];
  undefined1 auStack_108 [128];
  char acStack_88 [136];
  
  local_158 = 0;
  local_150 = 0;
  if ((((param_1 == (char *)0x0) || (*param_2 == 0)) ||
      (local_150 = asn1_find_node(*param_2,param_3), local_150 == 0)) ||
     (*(char *)(local_150 + 0x48) != '\a')) {
    return 2;
  }
  if (*(long *)(local_150 + 0x50) != 0) {
    lVar2 = asn1_find_node(*param_2,param_4);
    if (lVar2 == 0) {
      return 2;
    }
    if (*(char *)(lVar2 + 0x48) != '\f') {
      return 2;
    }
    if (*(long *)(lVar2 + 0x50) != 0) {
      __src = *(char **)(param_1 + 0x60);
      do {
        if (__src == (char *)0x0) {
          return 7;
        }
        if (((*(uint *)(__src + 0x48) & 0xff) == 0xc) &&
           ((*(uint *)(__src + 0x48) >> 0x1c & 1) != 0)) {
          strcpy(acStack_88,param_1);
          strcat(acStack_88,".");
          strcat(acStack_88,__src);
          local_160 = 0x40;
          iVar1 = asn1_read_value(param_1,acStack_88,acStack_148,&local_160);
          if ((iVar1 == 0) && (iVar1 = strcmp(*(char **)(lVar2 + 0x50),acStack_148), iVar1 == 0)) {
            do {
              __src = *(char **)(__src + 0x68);
              if (__src == (char *)0x0) {
                return 7;
              }
            } while ((*(uint *)(__src + 0x48) >> 0x1c & 1) != 0);
            strcpy(acStack_88,param_1);
            strcat(acStack_88,".");
            strcat(acStack_88,__src);
            iVar1 = asn1_create_element(param_1,acStack_88,&local_158);
            if (iVar1 != 0) {
              return iVar1;
            }
            FUN_00108fe0(local_158,local_150);
            iVar1 = asn1_get_length_der(*(undefined8 *)(local_150 + 0x50),
                                        *(undefined4 *)(local_150 + 0x58),&local_15c);
            if (iVar1 < 0) {
              return 4;
            }
            iVar1 = asn1_der_decoding(&local_158,*(long *)(local_150 + 0x50) + (long)local_15c,iVar1
                                      ,auStack_108);
            if (iVar1 != 0) {
              return iVar1;
            }
            FUN_0010902c(local_158,*(undefined8 *)(local_150 + 0x68));
            FUN_0010902c(local_150,local_158);
            iVar1 = asn1_delete_structure(&local_150);
            if (iVar1 == 0) {
              return 0;
            }
            asn1_delete_structure(&local_158);
            return iVar1;
          }
        }
        __src = *(char **)(__src + 0x68);
      } while( true );
    }
  }
  return 5;
}

