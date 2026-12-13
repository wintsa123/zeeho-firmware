// 功能：功能未能确认；可见对 xdr_ypresp_all、xdr_free 的调用。
// rea decompile_all
// name: FUN_001048a4
// address: 0x1048a4
// body: available
// range: 0x1048a4-0x1048a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001048a4(XDR *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  bool_t bVar8;
  void *pvVar9;
  undefined1 auStack_110 [128];
  ypresp_all yStack_30;
  
  do {
    yStack_30.more = 0;
    yStack_30._4_4_ = 0;
    yStack_30.ypresp_all_u._0_8_ = 0;
    yStack_30.ypresp_all_u._8_8_ = 0;
    yStack_30.ypresp_all_u.val.valdat.valdat_val = (char *)0x0;
    yStack_30.ypresp_all_u._24_8_ = 0;
    yStack_30.ypresp_all_u.val.keydat.keydat_val = (char *)0x0;
    bVar8 = xdr_ypresp_all(param_1,&yStack_30);
    uVar6 = yStack_30.ypresp_all_u._24_8_;
    uVar4 = yStack_30.ypresp_all_u._8_8_;
    if (bVar8 == 0) {
      xdr_free(xdr_ypresp_all,(char *)&yStack_30);
      *param_2 = -6;
      return 0;
    }
    if (yStack_30.more == 0) {
      xdr_free(xdr_ypresp_all,(char *)&yStack_30);
      *param_2 = 2;
      return 1;
    }
    if (yStack_30.ypresp_all_u.val.status != YP_TRUE) {
      *param_2 = (long)yStack_30.ypresp_all_u.val.status;
      xdr_free(xdr_ypresp_all,(char *)&yStack_30);
      (*(code *)param_2[2])((int)*param_2,0,0,0,0,param_2[1]);
      return 1;
    }
    uVar3 = yStack_30.ypresp_all_u.val.valdat.valdat_len;
    uVar5 = yStack_30.ypresp_all_u.val.keydat.keydat_len;
    *param_2 = 1;
    lVar1 = -((ulong)(yStack_30.ypresp_all_u.val.keydat.keydat_len + 1) + 0xf & 0x1fffffff0);
    lVar2 = -((ulong)(yStack_30.ypresp_all_u.val.valdat.valdat_len + 1) + 0xf & 0x1fffffff0);
    pvVar9 = memcpy(auStack_110 + lVar1 + 0x80,yStack_30.ypresp_all_u.val.keydat.keydat_val,
                    (long)(int)yStack_30.ypresp_all_u.val.keydat.keydat_len);
    *(undefined1 *)((long)pvVar9 + (long)(int)uVar5) = 0;
    pvVar9 = memcpy(auStack_110 + lVar2 + lVar1 + 0x80,yStack_30.ypresp_all_u.val.valdat.valdat_val,
                    (long)(int)uVar3);
    *(undefined1 *)((long)pvVar9 + (long)(int)uVar3) = 0;
    xdr_free(xdr_ypresp_all,(char *)&yStack_30);
    iVar7 = (*(code *)param_2[2])
                      ((int)*param_2,auStack_110 + lVar1 + 0x80,uVar6 & 0xffffffff,
                       auStack_110 + lVar2 + lVar1 + 0x80,uVar4 & 0xffffffff,param_2[1]);
  } while (iVar7 == 0);
  return 1;
}

