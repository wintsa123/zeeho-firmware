// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0045c550
// address: 0x45c550
// body: available
// range: 0x45c550-0x45c803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c550(long param_1,undefined1 *param_2,uint param_3)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  long lVar6;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if (((*(ulong *)(param_1 + 0x80) < 0x14) ||
      ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x14) < param_2)) ||
     (uVar5 = (uint)CONCAT11(param_2[2],param_2[3]), uVar5 < 0x14)) {
                    /* WARNING: Could not recover jumptable at 0x0045c5c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094," [|radius]");
    return;
  }
  if (param_3 < uVar5) {
    uVar5 = param_3;
  }
  if (*(int *)(param_1 + 0x28) < 1) {
    uVar2 = FUN_0046c6ac(&DAT_0049db90,"Unknown Command",*param_2);
                    /* WARNING: Could not recover jumptable at 0x0045c62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,"RADIUS, %s (%u), id: 0x%02x length: %u",uVar2,*param_2,param_2[1],uVar5);
    return;
  }
  uVar2 = FUN_0046c6ac(&DAT_0049db90,"Unknown Command",*param_2);
  (*UNRECOVERED_JUMPTABLE_00)
            (param_1,"RADIUS, length: %u\n\t%s (%u), id: 0x%02x, Authenticator: ",uVar5,uVar2,
             *param_2,param_2[1]);
  lVar6 = 0;
  do {
    lVar1 = lVar6 + 1;
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,param_2[lVar6 + 4]);
    lVar6 = lVar1;
  } while (lVar1 != 0x10);
  if (0x14 < uVar5) {
    pbVar4 = param_2 + 0x14;
    uVar5 = uVar5 - 0x14;
    do {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if (((uVar5 == 1) || (*(ulong *)(param_1 + 0x80) < 2)) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar4)) {
                    /* WARNING: Could not recover jumptable at 0x0045c7ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094," [|radius]");
        return;
      }
      if ((byte)(*pbVar4 - 1) < 0x5d) {
        pcVar3 = *(char **)(&DAT_0049cfd0 + (ulong)*pbVar4 * 0x20);
      }
      else {
        pcVar3 = "Unknown";
      }
      if (pbVar4[1] < 2) {
        pcVar3 = "\n\t  %s Attribute (%u), length: %u (bogus, must be >= 2)";
LAB_0045c6fc:
                    /* WARNING: Could not recover jumptable at 0x0045c714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar3);
        return;
      }
      if (uVar5 < pbVar4[1]) {
        pcVar3 = "\n\t  %s Attribute (%u), length: %u (bogus, goes past end of packet)";
        goto LAB_0045c6fc;
      }
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  %s Attribute (%u), length: %u, Value: ",pcVar3);
      if (((*pbVar4 < 0x5e) && (2 < pbVar4[1])) &&
         (*(code **)(&DAT_0049cfe8 + (ulong)*pbVar4 * 0x20) != (code *)0x0)) {
        (**(code **)(&DAT_0049cfe8 + (ulong)*pbVar4 * 0x20))(param_1,pbVar4 + 2,pbVar4[1] - 2);
      }
      if (1 < *(int *)(param_1 + 0x28)) {
        FUN_0046c5d8(param_1,pbVar4 + 2,"\n\t    ",pbVar4[1] - 2);
      }
      uVar5 = uVar5 - pbVar4[1];
      pbVar4 = pbVar4 + pbVar4[1];
    } while (uVar5 != 0);
  }
  return;
}

