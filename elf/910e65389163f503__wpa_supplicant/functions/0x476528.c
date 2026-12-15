// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00476528
// address: 0x476528
// body: available
// range: 0x476528-0x47673f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00476528(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined2 local_360;
  undefined1 auStack_35e [2];
  undefined2 local_35c;
  undefined2 uStack_35a;
  undefined2 uStack_358;
  undefined2 local_356;
  undefined2 uStack_354;
  undefined2 uStack_352;
  undefined2 local_350;
  undefined2 uStack_34e;
  undefined2 uStack_34c;
  undefined2 local_348;
  undefined1 local_346;
  undefined1 local_345;
  undefined1 auStack_344 [228];
  undefined1 auStack_260 [72];
  long local_218;
  char local_81;
  
  lVar1 = param_2 + 10;
  lVar5 = FUN_00465d5c(param_1,lVar1);
  if ((lVar5 == 0) || ((*(uint *)(lVar5 + 0x34) & 0x202) != 0x202)) {
    pcVar7 = "wmm action received is not from associated wmm station";
  }
  else {
    iVar3 = (int)param_3 + -0x1c;
    if (iVar3 < 0) {
      return;
    }
    iVar3 = FUN_00492290(param_2 + 0x1c,(long)iVar3,auStack_260,1);
    if (iVar3 == -1) {
      pcVar7 = "hostapd_wmm_action - could not parse wmm action";
    }
    else {
      if ((local_218 != 0) && (local_81 == '=')) {
        if (*(char *)(param_2 + 0x19) != '\0') {
          FUN_00416d54(param_1,lVar1,1,1,"hostapd_wmm_action - unknown action code %d");
          return;
        }
        if ((ulong)(param_2 + param_3) < local_218 + 0x3dU) {
          pcVar7 = "WMM: TSPEC overflow in ADDTS Request";
          uVar6 = 2;
        }
        else {
          FUN_004161dc(2,
                       "WMM: ADDTS Request (Dialog Token %d) for TSPEC from %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*(undefined1 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 10),
                       *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                       *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_2 + 0xe),
                       *(undefined1 *)(param_2 + 0xf));
          uVar4 = FUN_00476370((void *)(local_218 + -2));
          FUN_004161dc(2,"WMM: ADDTS processing result: %d",uVar4);
          uVar2 = *(undefined1 *)(param_2 + 0x1a);
          FUN_00416d54(param_1,lVar1,1,1,"action response - reason %d",uVar4 & 0xff);
          memset(auStack_35e,0,0xfe);
          local_360 = 0xd0;
          local_35c = (undefined2)*(undefined4 *)(param_2 + 10);
          uStack_35a = (undefined2)*(undefined4 *)(param_2 + 0xc);
          uStack_358 = (undefined2)((uint)*(undefined4 *)(param_2 + 0xc) >> 0x10);
          local_356 = (undefined2)*(undefined4 *)(param_1 + 0x1d);
          uStack_354 = (undefined2)*(undefined4 *)(param_1 + 0x1f);
          uStack_352 = (undefined2)((uint)*(undefined4 *)(param_1 + 0x1f) >> 0x10);
          local_348 = 0x111;
          local_350 = local_356;
          uStack_34e = uStack_354;
          uStack_34c = uStack_352;
          local_346 = uVar2;
          local_345 = (char)uVar4;
          memcpy(auStack_344,(void *)(local_218 + -2),0x3f);
          iVar3 = FUN_0046de7c(param_1,&local_360,0x5b,0);
          if (-1 < iVar3) {
            return;
          }
          pcVar7 = "wmm_send_action: send failed";
          uVar6 = 3;
        }
        FUN_004161dc(uVar6,pcVar7);
        return;
      }
      pcVar7 = "hostapd_wmm_action - missing or wrong length tspec";
    }
  }
  FUN_00416d54(param_1,lVar1,1,1,pcVar7);
  return;
}

