// 功能：功能未能确认；可见复制字符串并分配存储空间、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0040e1fc
// address: 0x40e1fc
// body: available
// range: 0x40e1fc-0x40e40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040e1fc(undefined8 param_1,long param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  char *__ptr;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *__s1;
  
  __ptr = strdup(param_4);
  if (__ptr == (char *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
    uVar3 = 0;
    __s1 = __ptr;
    while (*__s1 != '\0') {
      for (; cVar1 = *__s1, cVar1 == ' ' || cVar1 == '\t'; __s1 = __s1 + 1) {
      }
      if (cVar1 == '\0') break;
      for (pcVar5 = __s1; (cVar1 = *pcVar5, cVar1 != ' ' && cVar1 != '\t' && (cVar1 != '\0'));
          pcVar5 = pcVar5 + 1) {
      }
      *pcVar5 = '\0';
      iVar2 = strcmp(__s1,"WPA-PSK");
      if (iVar2 == 0) {
        uVar3 = uVar3 | 2;
      }
      else {
        iVar2 = strcmp(__s1,"WPA-EAP");
        if (iVar2 == 0) {
          uVar3 = uVar3 | 1;
        }
        else {
          iVar2 = strcmp(__s1,"IEEE8021X");
          if (iVar2 == 0) {
            uVar3 = uVar3 | 8;
          }
          else {
            iVar2 = strcmp(__s1,"NONE");
            if (iVar2 == 0) {
              uVar3 = uVar3 | 4;
            }
            else {
              iVar2 = strcmp(__s1,"WPA-NONE");
              if (iVar2 == 0) {
                uVar3 = uVar3 | 0x10;
              }
              else {
                iVar2 = strcmp(__s1,"FT-PSK");
                if (iVar2 == 0) {
                  uVar3 = uVar3 | 0x40;
                }
                else {
                  iVar2 = strcmp(__s1,"FT-EAP");
                  if (iVar2 == 0) {
                    uVar3 = uVar3 | 0x20;
                  }
                  else {
                    iVar2 = strcmp(__s1,"WPS");
                    if (iVar2 == 0) {
                      uVar3 = uVar3 | 0x200;
                    }
                    else {
                      iVar4 = iVar4 + 1;
                      FUN_004161dc(5,"Line %d: invalid key_mgmt \'%s\'",param_3,__s1);
                    }
                  }
                }
              }
            }
          }
        }
      }
      if (cVar1 == '\0') break;
      __s1 = pcVar5 + 1;
    }
    free(__ptr);
    if (uVar3 == 0) {
      iVar4 = iVar4 + 1;
      FUN_004161dc(5,"Line %d: no key_mgmt values configured.",param_3);
    }
    else if ((iVar4 == 0) && (*(uint *)(param_2 + 0xc0) == uVar3)) {
      return 1;
    }
    FUN_004161dc(1,"key_mgmt: 0x%x",uVar3);
    *(uint *)(param_2 + 0xc0) = uVar3;
    iVar4 = -(uint)(iVar4 != 0);
  }
  return iVar4;
}

