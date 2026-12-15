// 功能：功能未能确认；可见对 service_receive_with_timeout、debug_info_real 的调用。
// rea decompile_all
// name: property_list_service_receive_plist_with_timeout
// address: 0x1d08a0
// body: available
// range: 0x1d08a0-0x1d08a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
property_list_service_receive_plist_with_timeout(long *param_1,long *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  byte *__ptr;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uStack_8;
  uint uStack_4;
  
  uStack_8 = 0;
  uStack_4 = 0;
  if ((param_1 == (long *)0x0) || (*param_1 == 0 || param_2 == (long *)0x0)) {
    return 0xffffffff;
  }
  *param_2 = 0;
  iVar2 = service_receive_with_timeout(*param_1,&uStack_8,4,&uStack_4,param_3);
  if ((iVar2 == 0) && (uStack_4 == 0)) {
    return 0xfffffffb;
  }
  debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xc1,
                  "initial read=%i",uStack_4);
  if (uStack_4 < 4) {
    debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xc3,
                    "initial read failed!");
    return 0xfffffffd;
  }
  uVar4 = (uStack_8 & 0xff00ff00) >> 8 | (uStack_8 & 0xff00ff) << 8;
  uStack_8 = uVar4 >> 0x10 | uVar4 << 0x10;
  debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xca,
                  "%d bytes following",uStack_8);
  uVar4 = uStack_8;
  __ptr = malloc((ulong)uStack_8);
  if (__ptr == (byte *)0x0) {
    debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xcd,
                    "out of memory when allocating %d bytes",uVar4);
    return 0xffffff00;
  }
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      service_receive(*param_1,__ptr + uVar5,uVar4 - uVar5,&uStack_4);
      if (uStack_4 == 0) {
        if (uVar5 < uStack_8) {
          debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xdb,
                          "received incomplete packet (%d of %d bytes)",uVar5);
          if (uVar5 == 0) {
            free(__ptr);
          }
          else {
            debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xdd,
                            "incomplete packet following:");
            debug_buffer(__ptr,uVar5);
            free(__ptr);
          }
          return 0xfffffffd;
        }
        break;
      }
      debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xd7,
                      "received %d bytes",uStack_4);
      uVar5 = uVar5 + uStack_4;
      uVar4 = uStack_8;
    } while (uVar5 < uStack_8);
    if (uStack_8 < 9) {
      if (uStack_8 < 6) goto LAB_001d0584;
      iVar2 = *(int *)__ptr;
    }
    else {
      if (*(long *)__ptr == 0x30307473696c7062) {
        plist_from_bin(__ptr,uStack_8,param_2);
        goto LAB_001d05ac;
      }
      iVar2 = *(int *)__ptr;
    }
    if ((iVar2 == 0x6d783f3c) && (__ptr[4] == 0x6c)) {
      uStack_4 = uStack_8 - 1;
      pbVar3 = __ptr;
      do {
        while (bVar1 = *pbVar3, (0x1f < bVar1 || bVar1 == 0xd) || (byte)(bVar1 - 9) < 2) {
          pbVar3 = pbVar3 + 1;
          if (pbVar3 == __ptr + (ulong)(uStack_8 - 2) + 1) goto LAB_001d0674;
        }
        *pbVar3 = 0x20;
        pbVar3 = pbVar3 + 1;
      } while (pbVar3 != __ptr + (ulong)(uStack_8 - 2) + 1);
LAB_001d0674:
      plist_from_xml(__ptr,uStack_8,param_2);
      goto LAB_001d05ac;
    }
  }
LAB_001d0584:
  debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xed,
                  "WARNING: received unexpected non-plist content");
  debug_buffer(__ptr,uStack_8);
LAB_001d05ac:
  uVar6 = 0xfffffffe;
  if (*param_2 != 0) {
    uVar6 = 0;
    debug_plist_real("internal_plist_receive_timeout","src/property_list_service.c",0xf1);
  }
  free(__ptr);
  return uVar6;
}

