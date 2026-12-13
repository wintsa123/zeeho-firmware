// 功能：功能未能确认；可见对 es_str2cstr、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00101bfc
// address: 0x101bfc
// body: available
// range: 0x101bfc-0x101f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c66759dff0cd6f50b43e854cff0bf03a19540c2662dca98cc67c9c9f98fe8e33
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101bfc(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  
  DAT_001136e0 = param_1;
  if (*(long *)(param_1 + 0x50) != 0) {
    for (lVar4 = 0; (int)lVar4 < *(int *)(*(long *)(DAT_001136e0 + 0x50) + 4); lVar4 = lVar4 + 1) {
      uVar2 = es_str2cstr(*(undefined8 *)(*(long *)(*(long *)(DAT_001136e0 + 0x50) + 8) + lVar4 * 8)
                          ,0);
      FUN_00101bb4(0,uVar2);
    }
  }
  puVar5 = *(undefined8 **)(DAT_001136e0 + 8);
  do {
    if (puVar5 == (undefined8 *)0x0) {
      if (DAT_00113670 == 0) {
        return 3;
      }
                    /* WARNING: Could not recover jumptable at 0x00101c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*DAT_00113140)();
      return uVar2;
    }
    if ((DAT_00113670 == 0) &&
       ((((((((iVar1 = (*DAT_00113138)(&DAT_00113670), iVar1 != 0 ||
              (iVar1 = (*DAT_00113180)(DAT_00113670,&LAB_00100f08), iVar1 != 0)) ||
             (iVar1 = (*DAT_00113190)(DAT_00113670,&LAB_00100f34), iVar1 != 0)) ||
            (((iVar1 = (*DAT_00113188)(DAT_00113670,&LAB_00100f28), iVar1 != 0 ||
              (iVar1 = (*DAT_001131a8)(DAT_00113670,FUN_00100f4c), iVar1 != 0)) ||
             ((iVar1 = (*DAT_001131b0)(DAT_00113670,FUN_00100f88), iVar1 != 0 ||
              ((iVar1 = (*DAT_00113220)(DAT_00113670,*(undefined1 *)(param_1 + 0x2e)), iVar1 != 0 ||
               (iVar1 = (*DAT_00113248)(DAT_00113670,*(undefined4 *)(param_1 + 0x30)), iVar1 != 0)))
              ))))) ||
           (iVar1 = (*DAT_00113250)(DAT_00113670,*(undefined4 *)(param_1 + 0x34)), iVar1 != 0)) ||
          ((((iVar1 = (*DAT_00113258)(DAT_00113670,*(undefined4 *)(param_1 + 0x38)), iVar1 != 0 ||
             (iVar1 = (*DAT_001131e8)(DAT_00113670,*(undefined4 *)(param_1 + 0x18)), iVar1 != 0)) ||
            (iVar1 = (*DAT_00113200)(DAT_00113670,*(undefined4 *)(param_1 + 0x1c)), iVar1 != 0)) ||
           (((iVar1 = (*DAT_001131b8)(DAT_00113670,*(undefined4 *)(param_1 + 0x20)), iVar1 != 0 ||
             (iVar1 = (*DAT_00113218)(DAT_00113670,*(undefined1 *)(param_1 + 0x2d)), iVar1 != 0)) ||
            ((iVar1 = (*DAT_00113168)(DAT_00113670,*(undefined4 *)(param_1 + 0x24)), iVar1 != 0 ||
             ((iVar1 = (*DAT_00113210)(DAT_00113670,*(undefined1 *)(param_1 + 0x2c)), iVar1 != 0 ||
              (iVar1 = (*DAT_00113208)(DAT_00113670,*(undefined1 *)(param_1 + 0x3c)), iVar1 != 0))))
            )))))) ||
         ((*(long *)(param_1 + 0x40) != 0 && (iVar1 = (*DAT_00113238)(DAT_00113670), iVar1 != 0))))
        || (((*(long *)(param_1 + 0x48) != 0 && (iVar1 = (*DAT_001131c0)(DAT_00113670), iVar1 != 0))
            || ((DAT_00113678 != 0 && (iVar1 = (*DAT_001131c8)(DAT_00113670), iVar1 != 0)))))))) {
LAB_00101f2c:
      (*DAT_00113420)(0,0xffffffff,"imtcp: error %d trying to add listener",iVar1);
    }
    else {
      if (_Debug != 0) {
        dbgprintf("imtcp: trying to add port *:%s\n",*puVar5);
      }
      iVar1 = (*DAT_001131f8)(DAT_00113670,puVar5[3]);
      if (iVar1 != 0) goto LAB_00101f2c;
      pcVar3 = (char *)puVar5[4];
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "imtcp";
      }
      iVar1 = (*DAT_00113170)(DAT_00113670,pcVar3);
      if ((iVar1 != 0) || (iVar1 = (*DAT_00113240)(DAT_00113670,"imtcp"), iVar1 != 0))
      goto LAB_00101f2c;
      pcVar3 = (char *)puVar5[5];
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      iVar1 = (*DAT_00113230)(DAT_00113670,pcVar3);
      if (((iVar1 != 0) ||
          (iVar1 = (*DAT_00113260)(DAT_00113670,*(undefined1 *)(puVar5 + 6)), iVar1 != 0)) ||
         (iVar1 = (*DAT_00113228)(DAT_00113670,*(undefined4 *)((long)puVar5 + 0x34),
                                  *(undefined4 *)(puVar5 + 7)), iVar1 != 0)) goto LAB_00101f2c;
      (*DAT_00113150)(DAT_00113670,*puVar5,*(undefined4 *)((long)puVar5 + 0x3c),puVar5[1]);
    }
    puVar5 = (undefined8 *)puVar5[8];
  } while( true );
}

