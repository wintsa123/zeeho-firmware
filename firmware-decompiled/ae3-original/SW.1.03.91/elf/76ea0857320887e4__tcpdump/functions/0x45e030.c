// 功能：功能未能确认；检查 uVar6 与掩码 0x10e0fe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045e030
// address: 0x45e030
// body: available
// range: 0x45e030-0x45e477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45e3f0 to 0x40530c FUN_0040530c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45e424 to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045e030(long param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  ushort uVar8;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if ((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
LAB_0045e428:
    (**(code **)(param_1 + 0x98))(param_1,"\n\t\t");
                    /* WARNING: Could not recover jumptable at 0x0045e474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|rsvp]");
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if (*param_2 >> 4 != 1) {
                    /* WARNING: Could not recover jumptable at 0x0045e0b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"ERROR: RSVP version %u packet not supported",*param_2 >> 4)
    ;
    return;
  }
  if (*(int *)(param_1 + 0x28) < 1) {
    uVar4 = FUN_0046c6ac(&DAT_0049ff58,"unknown (%u)",param_2[1]);
                    /* WARNING: Could not recover jumptable at 0x0045e114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"RSVPv%u %s Message, length: %u",1,uVar4,param_3);
    return;
  }
  uVar2 = CONCAT11(param_2[6],param_2[7]);
  uVar4 = FUN_0046c6ac(&DAT_0049ff58,"unknown, type: %u",param_2[1]);
  bVar1 = param_2[1];
  uVar5 = FUN_0046c6e4(&DAT_004a0028,"none",*param_2 & 0xf);
  (*UNRECOVERED_JUMPTABLE_00)
            (param_1,
             "\n\tRSVPv%u %s Message (%u), Flags: [%s], length: %u, ttl: %u, checksum: 0x%04x",1,
             uVar4,bVar1,uVar5,uVar2,param_2[4],CONCAT11(param_2[2],param_2[3]));
  if (uVar2 < 8) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_0045e1b0:
                    /* WARNING: Could not recover jumptable at 0x0045e1d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"ERROR: common header too short %u < %lu",uVar2,8);
    return;
  }
  pbVar7 = param_2 + 8;
  uVar8 = uVar2 - 8;
  if (param_2[1] < 0x15) {
    uVar6 = 1L << ((ulong)param_2[1] & 0x3f);
    if ((uVar6 & 0x10e0fe) != 0) {
      FUN_0040530c(param_1,param_2,uVar2,pbVar7,&DAT_00479423,uVar8,param_2);
      return;
    }
    if (((uint)uVar6 >> 0xc & 1) != 0) {
      while( true ) {
        if (uVar8 == 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < pbVar7))
        goto LAB_0045e428;
        if (*pbVar7 >> 4 != 1) {
                    /* WARNING: Could not recover jumptable at 0x0045e294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_1,"ERROR: RSVP version %u packet not supported",*pbVar7 >> 4);
          return;
        }
        uVar2 = CONCAT11(pbVar7[6],pbVar7[7]);
        uVar4 = FUN_0046c6ac(&DAT_0049ff58,"unknown, type: %u",pbVar7[1]);
        bVar1 = pbVar7[1];
        uVar5 = FUN_0046c6e4(&DAT_004a0028,"none",*pbVar7 & 0xf);
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1,
                   "\n\t  RSVPv%u %s Message (%u), Flags: [%s], length: %u, ttl: %u, checksum: 0x%04x"
                   ,1,uVar4,bVar1,uVar5,uVar2,pbVar7[4],CONCAT11(pbVar7[2],pbVar7[3]));
        if (uVar2 < 8) break;
        if (uVar8 < uVar2) {
                    /* WARNING: Could not recover jumptable at 0x0045e364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x98))
                    (param_1,"ERROR: common header too large %u > %u",uVar2,uVar8);
          return;
        }
        iVar3 = FUN_0040530c(param_1,pbVar7,uVar2,pbVar7 + 8,"\n\t    ",(ulong)(ushort)(uVar2 - 8),
                             pbVar7);
        if (iVar3 == -1) {
          return;
        }
        uVar8 = uVar8 - uVar2;
        pbVar7 = pbVar7 + (ulong)(ushort)(uVar2 - 8) + 8;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      goto LAB_0045e1b0;
    }
  }
  FUN_0046c5d8(param_1,pbVar7,"\n\t    ",uVar8);
  return;
}

