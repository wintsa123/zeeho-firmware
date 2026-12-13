// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00459214
// address: 0x459214
// body: available
// range: 0x459214-0x459513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00459214(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  void *__src;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  char *pcVar6;
  code *pcVar7;
  long lVar8;
  undefined1 auStack_388 [32];
  undefined8 local_368;
  undefined4 local_360;
  undefined1 auStack_35b [67];
  size_t local_318;
  undefined1 auStack_2f8 [16];
  char *local_2e8;
  void *local_2e0;
  void *local_2d8;
  
  FUN_004161dc(2,"WPS: Received WSC_Done");
  if (((int)param_1[2] == 0x15) ||
     ((*(long *)(*param_1 + 0x1d8) != 0 && (*(int *)((long)param_1 + 0x31c) != 0)))) {
    iVar3 = FUN_00450e50(param_2,auStack_2f8);
    if (iVar3 < 0) {
      return 2;
    }
    if (local_2e8 == (char *)0x0) {
      pcVar6 = "WPS: No Message Type attribute";
    }
    else {
      if (*local_2e8 != '\x0f') {
        pcVar6 = "WPS: Invalid Message Type %d";
        goto LAB_00459268;
      }
      if ((local_2d8 == (void *)0x0) ||
         (iVar3 = memcmp((void *)((long)param_1 + 0x4a),local_2d8,0x10), iVar3 != 0)) {
        pcVar6 = "WPS: Mismatch in registrar nonce";
      }
      else {
        if ((local_2e0 != (void *)0x0) &&
           (iVar3 = memcmp((void *)((long)param_1 + 0x3a),local_2e0,0x10), iVar3 == 0)) {
          FUN_004161dc(2,"WPS: Negotiation completed successfully");
          puVar1 = (undefined8 *)((long)param_1 + 0x14);
          FUN_004560e4(*(undefined8 *)(*param_1 + 8),param_1 + 0x49,puVar1);
          piVar4 = (int *)*param_1;
          if ((piVar4[4] == 1) &&
             (((param_1[0x34] != 0 && (*piVar4 != 0)) &&
              (*(int *)(*(long *)(piVar4 + 2) + 0x80) == 0)))) {
            FUN_004161dc(2,"WPS: Moving to Configured state based on first Enrollee connection");
            memset(auStack_388,0,0x90);
            lVar8 = *param_1;
            memcpy(auStack_388,(void *)(lVar8 + 0x28),*(size_t *)(lVar8 + 0x48));
            local_368 = *(undefined8 *)(lVar8 + 0x48);
            iVar3 = (**(code **)(lVar8 + 0x1c8))(*(undefined8 *)(lVar8 + 0x1d0));
            __src = (void *)param_1[0x34];
            local_318 = param_1[0x35];
            local_360 = 0x80020;
            if (iVar3 != 4) {
              local_360 = 0xc0022;
            }
            memcpy(auStack_35b,__src,local_318);
            *(undefined4 *)(*param_1 + 0x10) = 2;
            FUN_00416330(2,"WPS: Generated random passphrase",__src,local_318);
            pcVar7 = *(code **)(*param_1 + 0x1b8);
            if (pcVar7 != (code *)0x0) {
              (*pcVar7)(*(undefined8 *)(*param_1 + 0x1d0),auStack_388);
            }
            free((void *)param_1[0x34]);
            param_1[0x34] = 0;
          }
          if ((*(int *)*param_1 == 0) && (*(int *)((long)param_1 + 0xc) == 0)) {
            FUN_00455330(param_1);
          }
          lVar8 = (long)param_1 + 0x34;
          if (param_1[0x34] != 0) {
            iVar3 = FUN_00456c30(*(undefined8 *)(*param_1 + 8),lVar8,(long)param_1 + 0x354,
                                 param_1[0x34],param_1[0x35]);
            if (iVar3 != 0) {
              FUN_004161dc(2,"WPS: Failed to configure the new PSK");
            }
            free((void *)param_1[0x34]);
            param_1[0x34] = 0;
          }
          pcVar7 = *(code **)(*(long *)(*param_1 + 8) + 0x28);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(*(undefined8 *)(*(long *)(*param_1 + 8) + 0x40),lVar8,puVar1,param_1[0x2a],
                      param_1[0x2b]);
          }
          if (*(int *)((long)param_1 + 0x164) == 0) {
            FUN_0045821c(*(undefined8 *)(*param_1 + 8));
          }
          else {
            FUN_004553b4(*(undefined8 *)(*param_1 + 8),puVar1,(long)param_1 + 0x354);
            FUN_00457308(*(undefined8 *)(*param_1 + 8));
            FUN_0041af0c(*(long *)(*param_1 + 8) + 0x100);
            uVar2 = *(undefined8 *)((long)param_1 + 0x1c);
            lVar5 = *(long *)(*param_1 + 8);
            *(undefined8 *)(lVar5 + 0xee) = *puVar1;
            *(undefined8 *)(lVar5 + 0xf6) = uVar2;
          }
          FUN_004508cc(*param_1,lVar8);
          return 0;
        }
        pcVar6 = "WPS: Mismatch in enrollee nonce";
      }
    }
    FUN_004161dc(2,pcVar6);
  }
  else {
    pcVar6 = "WPS: Unexpected state (%d) for receiving WSC_Done";
LAB_00459268:
    FUN_004161dc(2,pcVar6);
  }
  return 2;
}

