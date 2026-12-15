// 功能：功能未能确认；可见对 socket_receive_timeout、fflush 的调用。
// rea decompile_all
// name: FUN_001a8230
// address: 0x1a8230
// body: available
// range: 0x1a8230-0x1a8627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001a8230(ulong param_1,undefined8 *param_2,long *param_3,undefined4 param_4)

{
  uint param3;
  char *__s1;
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  uint param4;
  void *__ptr;
  char *local_28;
  long local_20;
  undefined8 local_18;
  uint local_10;
  undefined4 uStack_c;
  int local_8;
  undefined4 uStack_4;
  
  *param_2 = 0;
  param_2[1] = 0;
  uVar2 = socket_receive_timeout(param_1,&local_10,0x10,0,param_4);
  if ((int)uVar2 < 0x10) {
    return uVar2;
  }
  __ptr = (void *)0x0;
  param3 = local_10 - 0x10;
  if (param3 != 0) {
    param4 = 0;
    __ptr = malloc((ulong)param3);
    do {
      iVar1 = socket_receive_timeout
                        (param_1 & 0xffffffff,(long)__ptr + (ulong)param4,param3 - param4,0,5000);
      if (iVar1 < 0) break;
      param4 = param4 + iVar1;
    } while (param4 < param3);
    if (param4 != param3) {
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Error receiving payload of size %d (bytes received: %d)\n",
                "receive_packet",param3,param4);
      }
      fflush(_stderr);
      free(__ptr);
      return 0xffffffb6;
    }
  }
  if (local_8 == 8) {
    local_28 = (char *)0x0;
    local_20 = 0;
    plist_from_xml(__ptr,param3);
    free(__ptr);
    if (local_20 == 0) {
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: Error getting plist from payload!\n","receive_packet");
      }
      fflush(_stderr);
      return 0xffffffb6;
    }
    lVar3 = plist_dict_get_item(local_20,"MessageType");
    if ((lVar3 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 3)) {
      *param_3 = local_20;
      *param_2 = CONCAT44(uStack_c,0x10);
      param_2[1] = CONCAT44(uStack_4,local_8);
      return 0x10;
    }
    plist_get_string_val(lVar3,&local_28);
    __s1 = local_28;
    if (local_28 != (char *)0x0) {
      local_18 = 0;
      iVar1 = strcmp(local_28,"Result");
      if (iVar1 == 0) {
        uVar4 = plist_dict_get_item(local_20,"Number");
        plist_get_uint_val(uVar4,&local_18);
        puVar5 = malloc(4);
        *param_3 = (long)puVar5;
        *puVar5 = (int)local_18;
        local_10 = 0x14;
        local_8 = 1;
      }
      else {
        iVar1 = strcmp(__s1,"Attached");
        if (iVar1 == 0) {
          lVar3 = plist_dict_get_item(local_20,"Properties");
          if (lVar3 == 0) {
            if (0 < DAT_0035d4f8) {
              fprintf(_stderr,"%s: Could not get properties for message \'%s\' from plist!\n",
                      "receive_packet",local_28);
            }
LAB_001a84bc:
            fflush(_stderr);
            free(local_28);
            plist_free(local_20);
            return 0xffffffb6;
          }
          lVar3 = FUN_001a80d8();
          if (lVar3 == 0) {
            if (0 < DAT_0035d4f8) {
              fprintf(_stderr,"%s: Could not create device record object from properties!\n",
                      "receive_packet");
            }
            goto LAB_001a84bc;
          }
          *param_3 = lVar3;
          local_10 = 0x11c;
          local_8 = 4;
        }
        else {
          iVar1 = strcmp(__s1,"Detached");
          if (iVar1 != 0) {
            if (0 < DAT_0035d4f8) {
              fprintf(_stderr,"%s: Unexpected message \'%s\' in plist!\n","receive_packet",__s1);
            }
            goto LAB_001a84bc;
          }
          lVar3 = plist_dict_get_item(local_20,"DeviceID");
          if (lVar3 != 0) {
            plist_get_uint_val(lVar3,&local_18);
            puVar5 = malloc(4);
            *param_3 = (long)puVar5;
            *puVar5 = (int)local_18;
            local_10 = 0x14;
            local_8 = 5;
          }
        }
      }
      free(local_28);
    }
    plist_free(local_20);
  }
  else {
    *param_3 = (long)__ptr;
  }
  *param_2 = CONCAT44(uStack_c,local_10);
  param_2[1] = CONCAT44(uStack_4,local_8);
  return (ulong)local_10;
}

