// 功能：功能未能确认；根据 param_2[1] 分派处理分支。
// rea decompile_all
// name: FUN_00428234
// address: 0x428234
// body: available
// range: 0x428234-0x428997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428920 to 0x46c564 FUN_0046c564 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428234(long param_1,byte *param_2,int param_3)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  code *UNRECOVERED_JUMPTABLE_00;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  
  pbVar16 = *(byte **)(param_1 + 0x80);
  if (pbVar16 <= param_2) {
    return;
  }
  if ((pbVar16 == (byte *)0x0) || (pbVar16 + -1 < param_2 + 1)) goto LAB_00428944;
  pbVar12 = param_2 + 8;
  uVar15 = param_3 - 8;
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  switch(param_2[1]) {
  case 1:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," Probe");
    if (*(int *)(param_1 + 0x28) == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if ((3 < *(ulong *)(param_1 + 0x80)) && (pbVar12 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
      if ((uVar15 < 4) || (pbVar12 = param_2 + 0xc, pbVar16 < pbVar12)) {
        pcVar11 = " [|}";
        goto LAB_00428418;
      }
      uVar15 = *(uint *)(param_2 + 8);
      puVar1 = &DAT_004809a6;
      if (1 < *(int *)(param_1 + 0x28)) {
        puVar1 = &LAB_00489964_3;
      }
      (*UNRECOVERED_JUMPTABLE_00)(param_1,puVar1);
      uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"genid %u",uVar15 >> 0x10 | uVar15 << 0x10);
      if (*(int *)(param_1 + 0x28) < 2) {
        return;
      }
      param_3 = param_3 + -0xc;
      while( true ) {
        if (param_3 == 0 || pbVar16 <= pbVar12) {
          return;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar12)
           ) break;
        uVar8 = FUN_00410814(param_1,pbVar12);
        pbVar12 = pbVar12 + 4;
        param_3 = param_3 + -4;
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\tneighbor %s",uVar8);
      }
    }
    break;
  case 2:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," Report");
    if (*(int *)(param_1 + 0x28) < 2) {
      return;
    }
    while( true ) {
      if (uVar15 == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if (uVar15 < 3) break;
      if ((*(ulong *)(param_1 + 0x80) < 3) || ((byte *)(*(ulong *)(param_1 + 0x80) - 3) < pbVar12))
      goto LAB_00428944;
      uVar15 = uVar15 - 3;
      pbVar13 = pbVar12 + 3;
      uVar17 = 3;
      if (pbVar12[1] == 0) {
        uVar17 = (*pbVar12 != 0) + 1;
      }
      uVar6 = (uint)pbVar12[1] << 8 | (uint)*pbVar12 << 0x10 | pbVar12[2] | 0xff000000;
      if (pbVar12[2] != 0) {
        uVar17 = 4;
      }
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      uVar8 = FUN_0041013c(uVar6 >> 0x10 | uVar6 << 0x10);
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\tMask %s",uVar8);
      do {
        if (pbVar16 < pbVar13 + (ulong)uVar17 + 1) {
          pcVar11 = " [|]";
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          goto LAB_00428418;
        }
        if (uVar15 < uVar17 + 1) {
          pcVar11 = "\n\t  [Truncated Report]";
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          goto LAB_00428418;
        }
        uVar6 = 0;
        pbVar14 = (byte *)(*(long *)(param_1 + 0x80) + -1);
        pbVar12 = pbVar13;
        while( true ) {
          if ((*(long *)(param_1 + 0x80) == 0) || (pbVar14 < pbVar12)) goto LAB_00428944;
          pbVar10 = pbVar12 + 1;
          uVar6 = (uint)*pbVar12 | uVar6 << 8;
          uVar5 = (int)pbVar10 - (int)pbVar13;
          if (uVar17 <= uVar5) break;
          pbVar12 = pbVar10;
        }
        for (; uVar5 != 4; uVar5 = uVar5 + 1) {
          uVar6 = uVar6 << 8;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if (pbVar14 < pbVar10) goto LAB_00428944;
        bVar2 = *pbVar10;
        pbVar13 = pbVar12 + 2;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar8 = FUN_0041013c(uVar6 >> 0x10 | uVar6 << 0x10);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  %s metric %d",uVar8,bVar2 & 0x7f);
        uVar15 = uVar15 + ~uVar17;
        pbVar12 = pbVar13;
      } while (-1 < (char)bVar2);
    }
    pcVar11 = " [|]";
    goto LAB_00428418;
  case 3:
    pcVar11 = " Ask-neighbors(old)";
    goto LAB_00428590;
  case 4:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," Neighbors(old)");
    while( true ) {
      if (uVar15 == 0 || pbVar16 <= pbVar12) {
        return;
      }
      if ((*(ulong *)(param_1 + 0x80) < 7) || ((byte *)(*(ulong *)(param_1 + 0x80) - 7) < pbVar12))
      break;
      pbVar13 = pbVar12 + 7;
      bVar2 = pbVar12[4];
      uVar15 = uVar15 - 7;
      bVar3 = pbVar12[5];
      pbVar14 = pbVar13 + (ulong)pbVar12[6] * 4;
      for (; pbVar14 != pbVar13; pbVar13 = pbVar13 + 4) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar13)
           ) goto LAB_00428944;
        uVar8 = FUN_00410814(param_1,pbVar12);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_0047e3d7,uVar8);
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        uVar8 = FUN_00410814(param_1,pbVar13);
        uVar15 = uVar15 - 4;
        (*UNRECOVERED_JUMPTABLE_00)(param_1," %s, (%d/%d)]",uVar8,bVar2,bVar3);
      }
      pbVar12 = pbVar14;
    }
    break;
  case 5:
    pcVar11 = " Ask-neighbors2";
LAB_00428590:
                    /* WARNING: Could not recover jumptable at 0x004285ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar11);
    return;
  case 6:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," Neighbors2");
    if ((3 < *(ulong *)(param_1 + 0x80)) &&
       (param_2 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
      uVar17 = *(uint *)(param_2 + 4);
      uVar6 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      DAT_00606b20 = uVar6 >> 0x10 | uVar6 << 0x10;
      (**(code **)(param_1 + 0x98))
                (param_1," (v %d.%d):",uVar17 >> 0x18,(uVar17 & 0xff00ff) >> 0x10);
      while( true ) {
        if (uVar15 == 0 || pbVar16 <= pbVar12) {
          return;
        }
        if ((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < pbVar12)
           ) break;
        bVar2 = pbVar12[6];
        bVar3 = pbVar12[4];
        uVar15 = uVar15 - 8;
        uVar17 = (uint)pbVar12[7];
        bVar4 = pbVar12[5];
        pbVar13 = pbVar12 + 8;
        while (uVar17 = uVar17 - 1, uVar17 != 0xffffffff) {
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          if ((uVar15 < 4) || (pbVar16 < pbVar13 + 4)) {
                    /* WARNING: Could not recover jumptable at 0x00428790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(param_1,&UNK_0047e37c);
            return;
          }
          uVar8 = FUN_00410814(param_1,pbVar12);
          (*UNRECOVERED_JUMPTABLE_00)(param_1," [%s -> ",uVar8);
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          uVar8 = FUN_00410814(param_1,pbVar13);
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s (%d/%d",uVar8,bVar3,bVar4);
          if ((bVar2 & 1) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"/tunnel");
          }
          if ((bVar2 >> 1 & 1) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"/srcrt");
          }
          if ((bVar2 >> 6 & 1) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"/querier");
          }
          if ((bVar2 >> 5 & 1) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"/disabled");
          }
          if ((bVar2 >> 4 & 1) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"/down");
          }
          uVar15 = uVar15 - 4;
          (**(code **)(param_1 + 0x98))(param_1,")]");
          pbVar13 = pbVar13 + 4;
        }
        pbVar12 = pbVar13;
      }
    }
    break;
  case 7:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," Prune");
    if ((0xb < *(ulong *)(param_1 + 0x80)) &&
       (UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98),
       pbVar12 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
      uVar8 = FUN_00410814(param_1,pbVar12);
      uVar9 = FUN_00410814(param_1,param_2 + 0xc);
      (*UNRECOVERED_JUMPTABLE_00)(param_1," src %s grp %s",uVar8,uVar9);
      (**(code **)(param_1 + 0x98))(param_1," timer ");
      uVar15 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
      FUN_0046c564(param_1,uVar15 >> 0x10 | uVar15 << 0x10);
      return;
    }
    break;
  case 8:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," Graft");
    iVar7 = FUN_004281b0(param_1,pbVar12);
    goto LAB_00428940;
  case 9:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," Graft-ACK");
    iVar7 = FUN_004281b0(param_1,pbVar12);
LAB_00428940:
    if (-1 < iVar7) {
      return;
    }
    break;
  default:
                    /* WARNING: Could not recover jumptable at 0x00428994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1," [type %d]");
    return;
  }
LAB_00428944:
  pcVar11 = "[|dvmrp]";
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_00428418:
                    /* WARNING: Could not recover jumptable at 0x00428430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar11);
  return;
}

