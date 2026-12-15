// 功能：功能未能确认；根据 (int)sVar5 分派处理分支。
// rea decompile_all
// name: FUN_00466ee4
// address: 0x466ee4
// body: available
// range: 0x466ee4-0x46718b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00466ee4(long param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  short sVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar11;
  
  if (((param_3 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
     ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
LAB_0046717c:
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    pcVar9 = " [|udld]";
LAB_00467154:
                    /* WARNING: Could not recover jumptable at 0x00467178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094,pcVar9);
    return;
  }
  bVar3 = *param_2;
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  bVar2 = bVar3 & 0x1f;
  uVar6 = FUN_0046c6ac(&DAT_004a90f0,"Reserved",bVar2);
  uVar7 = FUN_0046c6e4(&DAT_004a9140,"none",param_2[1]);
  (*UNRECOVERED_JUMPTABLE)
            (param_1,"UDLDv%u, Code %s (%x), Flags [%s] (0x%02x), length %u",bVar3 >> 5,uVar6,bVar2,
             uVar7,param_2[1],param_3);
  if (0 < *(int *)(param_1 + 0x28)) {
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\tChecksum 0x%04x (unverified)",CONCAT11(param_2[2],param_2[3]));
    pbVar10 = param_2 + 4;
    while (pbVar10 < param_2 + param_3) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar10))
      goto LAB_0046717c;
      sVar5 = CONCAT11(*pbVar10,pbVar10[1]);
      uVar8 = (uint)CONCAT11(pbVar10[2],pbVar10[3]);
      uVar6 = FUN_0046c6ac(&DAT_004a9170,"Unknown",sVar5);
      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t%s (0x%04x) TLV, length %u",uVar6,sVar5,uVar8);
      if ((sVar5 == 0) || (uVar8 < 5)) goto LAB_00467148;
      iVar4 = uVar8 - 4;
      pbVar1 = pbVar10 + 4;
      uVar11 = (ulong)iVar4;
      if ((*(ulong *)(param_1 + 0x80) < uVar11) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - uVar11) < pbVar1)) goto LAB_0046717c;
      if (6 < (int)sVar5 - 1U) goto LAB_004670dc;
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      switch((int)sVar5) {
      default:
        (*UNRECOVERED_JUMPTABLE)(param_1,", ");
        FUN_0046c214(param_1,pbVar1,iVar4,0);
        break;
      case 3:
        (*UNRECOVERED_JUMPTABLE)(param_1,", ");
        FUN_0046c14c(param_1,pbVar1,iVar4,0);
        break;
      case 4:
      case 5:
        if (iVar4 == 1) {
          uVar8 = (uint)pbVar10[4];
          pcVar9 = ", %us";
          goto LAB_00467120;
        }
LAB_00467148:
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        pcVar9 = " (invalid)";
        goto LAB_00467154;
      case 7:
        if (iVar4 != 4) goto LAB_00467148;
        pcVar9 = ", %u";
        uVar8 = (*(uint *)(pbVar10 + 4) & 0xff00ff00) >> 8 |
                (*(uint *)(pbVar10 + 4) & 0xff00ff) << 8;
        uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
LAB_00467120:
        (*UNRECOVERED_JUMPTABLE)(param_1,pcVar9,uVar8);
      }
LAB_004670dc:
      pbVar10 = pbVar1 + uVar11;
    }
  }
  return;
}

