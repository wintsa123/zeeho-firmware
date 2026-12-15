// 功能：功能未能确认；根据 *param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040e588
// address: 0x40e588
// body: available
// range: 0x40e588-0x40e8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040e588(undefined8 param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  undefined *puVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = *(undefined **)(param_3 + 10);
  local_8 = 0;
  if ((*(long *)(param_3 + 4) != 0) && (iVar1 = FUN_0040e588(), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0040481c(&DAT_0042b408,"part%d = curl_mime_addpart(mime%d);",param_4,param_4);
  if (iVar1 == 0) {
    switch(*param_3) {
    case 1:
      iVar2 = FUN_0040e8c8(param_1,param_2,param_3 + 0x12,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_subparts(part%d, mime%d);",param_4,local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_0040481c(&DAT_0042b408,"mime%d = NULL;",local_8);
          goto LAB_0040e680;
        }
        goto LAB_0040e8bc;
      }
      __ptr = (void *)0x0;
      goto LAB_0040e708;
    case 2:
      __ptr = (void *)FUN_0040e32c(*(undefined8 *)(param_3 + 6));
      if (__ptr != (void *)0x0) {
        iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_data(part%d, \"%s\", CURL_ZERO_TERMINATED);",
                             param_4,__ptr);
LAB_0040e6c8:
        if (iVar2 != 0) goto LAB_0040e810;
        goto LAB_0040e6cc;
      }
      goto LAB_0040e69c;
    case 3:
    case 4:
      __ptr = (void *)FUN_0040e32c(*(undefined8 *)(param_3 + 6));
      if (__ptr == (void *)0x0) goto LAB_0040e69c;
      iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_filedata(part%d, \"%s\");",param_4,__ptr);
      if (iVar2 == 0) {
        if ((*param_3 == 4) && (puVar3 == (undefined *)0x0)) {
          iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_filename(part%d, NULL);",param_4);
          goto LAB_0040e6c8;
        }
        goto LAB_0040e6cc;
      }
      goto LAB_0040e810;
    case 5:
      goto switchD_0040e608_caseD_5;
    case 6:
      goto switchD_0040e608_caseD_6;
    default:
      goto switchD_0040e608_default;
    }
  }
  goto LAB_0040e8c0;
switchD_0040e608_caseD_5:
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_00417f13;
  }
switchD_0040e608_caseD_6:
  iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_data_cb(part%d, -1, (curl_read_callback) fread, \\",
                       param_4);
  if (iVar2 == 0) {
    iVar2 = FUN_004047e0(&DAT_0042b408,"                  (curl_seek_callback) fseek, NULL, stdin);"
                        );
LAB_0040e680:
    if (iVar2 == 0) {
switchD_0040e608_default:
      __ptr = (void *)0x0;
LAB_0040e6cc:
      if (*(long *)(param_3 + 0xe) == 0) {
        iVar2 = 0;
LAB_0040e708:
        if (iVar2 == 0 && puVar3 != (undefined *)0x0) {
          free(__ptr);
          __ptr = (void *)FUN_0040e32c(puVar3);
          if (__ptr == (void *)0x0) goto LAB_0040e69c;
          iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_filename(part%d, \"%s\");",param_4,__ptr);
        }
        if (iVar2 == 0) {
          if (*(long *)(param_3 + 8) != 0) {
            free(__ptr);
            __ptr = (void *)FUN_0040e32c(*(undefined8 *)(param_3 + 8));
            if (__ptr == (void *)0x0) goto LAB_0040e69c;
            iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_name(part%d, \"%s\");",param_4,__ptr);
            if (iVar2 != 0) goto LAB_0040e810;
          }
          if (*(long *)(param_3 + 0xc) != 0) {
            free(__ptr);
            __ptr = (void *)FUN_0040e32c(*(undefined8 *)(param_3 + 0xc));
            if (__ptr == (void *)0x0) goto LAB_0040e69c;
            iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_type(part%d, \"%s\");",param_4,__ptr);
            if (iVar2 != 0) goto LAB_0040e810;
          }
          if (((*(long *)(param_3 + 0x10) == 0) ||
              (iVar1 = FUN_0040e454(*(long *)(param_3 + 0x10),&local_4), iVar1 != 0)) ||
             (iVar1 = FUN_0040481c(&DAT_0042b408,"curl_mime_headers(part%d, slist%d, 1);",param_4,
                                   local_4), iVar1 != 0)) goto LAB_0040e6a4;
          iVar2 = FUN_0040481c(&DAT_0042b408,"slist%d = NULL;",local_4);
        }
      }
      else {
        free(__ptr);
        __ptr = (void *)FUN_0040e32c(*(undefined8 *)(param_3 + 0xe));
        if (__ptr == (void *)0x0) {
LAB_0040e69c:
          __ptr = (void *)0x0;
          iVar1 = 0x1b;
          goto LAB_0040e6a4;
        }
        iVar2 = FUN_0040481c(&DAT_0042b408,"curl_mime_encoder(part%d, \"%s\");",param_4,__ptr);
        if (iVar2 == 0) goto LAB_0040e708;
      }
LAB_0040e810:
      iVar1 = iVar2;
      goto LAB_0040e6a4;
    }
  }
LAB_0040e8bc:
  iVar1 = iVar2;
LAB_0040e8c0:
  __ptr = (void *)0x0;
LAB_0040e6a4:
  free(__ptr);
  return iVar1;
}

