// 功能：功能未能确认；检查 bVar2 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004469a0
// address: 0x4469a0
// body: available
// range: 0x4469a0-0x446c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004469a0(long param_1,byte *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  byte *pbVar8;
  code *UNRECOVERED_JUMPTABLE_00;
  
  uVar5 = *(ulong *)(param_1 + 0x80);
  if (param_4 == 0) {
    if (uVar5 < 6) goto LAB_00446c0c;
    pbVar8 = param_2;
  }
  else {
    if ((uVar5 < 6) || ((byte *)(uVar5 - 6) < param_2)) goto LAB_00446c0c;
    pbVar8 = param_2 + 6;
  }
  if (pbVar8 <= (byte *)(uVar5 - 6)) {
    bVar2 = *pbVar8;
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (bVar2 >> 6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00446a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"LWAPP version %u packet not supported");
      return;
    }
    if (*(int *)(param_1 + 0x28) < 1) {
      pcVar1 = "Data";
      if ((bVar2 & 4) != 0) {
        pcVar1 = "Control";
      }
      uVar6 = FUN_0046c6e4(&DAT_00493608,"none",bVar2 & 7);
                    /* WARNING: Could not recover jumptable at 0x00446ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1,"LWAPPv%u, %s frame, Flags [%s], length %u",0,pcVar1,uVar6,param_3);
      return;
    }
    uVar7 = (uint)CONCAT11(pbVar8[2],pbVar8[3]);
    pcVar1 = "Data";
    if ((bVar2 & 4) != 0) {
      pcVar1 = "Control";
    }
    uVar6 = FUN_0046c6e4(&DAT_00493608,"none",bVar2 & 7);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,"LWAPPv%u, %s frame, Radio-id %u, Flags [%s], Frag-id %u, length %u",0,pcVar1
               ,bVar2 >> 3,uVar6,pbVar8[1],uVar7);
    if (param_4 == 0) {
      param_2 = param_2 + 6;
    }
    else {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      uVar6 = FUN_004101c0(param_1,param_2);
      param_2 = param_2 + 0xc;
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\tAP identity: %s",uVar6);
    }
    while( true ) {
      if ((int)uVar7 < 1) {
        return;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if ((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < param_2))
      break;
      bVar2 = param_2[3];
      bVar3 = param_2[2];
      uVar5 = (ulong)(uint)CONCAT11(bVar3,bVar2);
      uVar6 = FUN_0046c6ac(&DAT_00493648,"Unknown",*param_2);
      uVar4 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1,"\n\t  Msg type: %s (%u), Seqnum: %u, Msg len: %d, Session: 0x%08x",uVar6,
                 *param_2,param_2[1],uVar5,uVar4 >> 0x10 | uVar4 << 0x10);
      if ((*(ulong *)(param_1 + 0x80) < uVar5) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - uVar5) < param_2)) break;
      param_2 = param_2 + uVar5 + 8;
      uVar7 = (uVar7 - 8) - (uint)CONCAT11(bVar3,bVar2);
    }
  }
LAB_00446c0c:
                    /* WARNING: Could not recover jumptable at 0x00446c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,"\n\t\t packet exceeded snapshot");
  return;
}

