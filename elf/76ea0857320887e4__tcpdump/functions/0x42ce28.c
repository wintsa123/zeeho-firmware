// 功能：功能未能确认；检查 bVar1 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042ce28
// address: 0x42ce28
// body: available
// range: 0x42ce28-0x42d2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ce28(long param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  code *pcVar13;
  undefined *puVar14;
  long lVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  undefined *local_28;
  uint local_14;
  byte local_10 [16];
  
  pcVar10 = "Q.933";
  if (*(int *)(param_1 + 4) != 0) {
    pcVar10 = "";
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar10);
  if (((param_3 == 0) || (*(long *)(param_1 + 0x80) == 0)) ||
     (pbVar12 = (byte *)(*(long *)(param_1 + 0x80) + -1), pbVar12 < param_2)) {
    pcVar13 = *(code **)(param_1 + 0x98);
    if (*(int *)(param_1 + 4) == 0) {
LAB_0042cea0:
      (*pcVar13)(param_1,", ");
    }
LAB_0042ceb0:
    pcVar13 = *(code **)(param_1 + 0x98);
    pcVar10 = "length %u";
  }
  else {
    lVar15 = 0;
    bVar1 = *param_2;
    uVar19 = bVar1 & 0xf;
    iVar8 = param_3;
    while( true ) {
      iVar7 = iVar8 + -1;
      pbVar11 = param_2 + 1;
      if (uVar19 <= (uint)lVar15) break;
      if ((iVar7 == 0) || (pbVar12 < pbVar11)) {
        if (*(int *)(param_1 + 4) != 0) goto LAB_0042ceb0;
        pcVar13 = *(code **)(param_1 + 0x98);
        goto LAB_0042cea0;
      }
      local_10[lVar15] = *pbVar11;
      lVar15 = lVar15 + 1;
      param_2 = pbVar11;
      iVar8 = iVar7;
    }
    if ((iVar7 == 0) || (pbVar12 < pbVar11)) {
LAB_0042cf00:
      if (*(int *)(param_1 + 4) == 0) {
        (**(code **)(param_1 + 0x98))(param_1,", ");
      }
      goto LAB_0042ceb0;
    }
    pbVar17 = param_2 + 2;
    iVar7 = iVar8 + -2;
    if (iVar7 == 0) {
LAB_0042d0dc:
      cVar6 = '\0';
      bVar5 = false;
      uVar16 = 0;
    }
    else {
      if (pbVar12 < pbVar17) goto LAB_0042cf00;
      bVar2 = param_2[2];
      if ((bVar2 & 0xf0) != 0x90) goto LAB_0042d0dc;
      pbVar17 = param_2 + 3;
      iVar7 = iVar8 + -3;
      uVar16 = bVar2 & 7;
      if ((bVar2 >> 3 & 1) == 0) {
        bVar5 = uVar16 == 5;
        cVar6 = '\0';
      }
      else {
        cVar6 = '\x01';
        bVar5 = false;
      }
    }
    bVar2 = *pbVar11;
    if (*(int *)(param_1 + 4) == 0) {
      (**(code **)(param_1 + 0x98))(param_1,", ");
    }
    pcVar10 = "CCITT";
    if (bVar5) {
      pcVar10 = "ANSI";
    }
    (**(code **)(param_1 + 0x98))(param_1,"%s, codeset %u",pcVar10,uVar16);
    if ((bVar1 & 0xf) != 0) {
      if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar17))
      goto LAB_0042d248;
      if ((uVar19 != 1) || (*pbVar17 != 0)) {
        (**(code **)(param_1 + 0x98))(param_1,", Call Ref: 0x");
        lVar15 = 0;
        do {
          pbVar12 = local_10 + lVar15;
          lVar15 = lVar15 + 1;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d033,*pbVar12);
        } while ((uint)lVar15 < uVar19);
      }
    }
    pcVar13 = *(code **)(param_1 + 0x98);
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar9 = FUN_0046c6ac(&DAT_00480ec0,"unknown message 0x%02x",bVar2);
      (*pcVar13)(param_1,", %s",uVar9);
    }
    else {
      uVar9 = FUN_0046c6ac(&DAT_00480ec0,"unknown message",bVar2);
      (*pcVar13)(param_1,", %s (0x%02x), length %u",uVar9,bVar2,param_3);
    }
    local_14 = 0;
    local_28 = &LAB_00489964_3;
    while( true ) {
      iVar8 = *(int *)(param_1 + 0x28);
      if (iVar7 == 0) {
        if (iVar8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0042d0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
          return;
        }
        return;
      }
      if (cVar6 == '\x01') {
        cVar6 = '\x02';
      }
      else if (cVar6 == '\x02') {
        cVar6 = '\0';
        uVar16 = local_14;
      }
      if ((*(long *)(param_1 + 0x80) == 0) ||
         (pbVar12 = (byte *)(*(long *)(param_1 + 0x80) + -1), pbVar12 < pbVar17)) break;
      iVar3 = iVar7 + -1;
      pbVar11 = pbVar17 + 1;
      bVar1 = *pbVar17;
      uVar19 = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        pbVar17 = pbVar11;
        iVar7 = iVar3;
        if ((bVar1 & 0xf0) == 0x90) {
          uVar4 = uVar16;
          if ((bVar1 & 8) == 0) {
            uVar4 = local_14;
          }
          cVar6 = (bVar1 & 8) != 0;
          uVar16 = uVar19 & 7;
          local_14 = uVar4;
        }
      }
      else {
        if ((iVar3 == 0) || (pbVar12 < pbVar11)) break;
        bVar2 = pbVar17[1];
        uVar20 = (ulong)bVar2;
        uVar4 = iVar7 - 2;
        pbVar17 = pbVar17 + 2;
        if (iVar8 != 0) {
          pcVar13 = *(code **)(param_1 + 0x98);
          uVar9 = FUN_0046c6ac((&PTR_LAB_00480fb0)[uVar16],"unknown",bVar1);
          (*pcVar13)(param_1,"\n\t%s IE (0x%02x), length %u: ",uVar9,uVar19,uVar20);
        }
        uVar18 = (uint)bVar2;
        if (uVar19 == 0 || uVar18 == 0) {
          return;
        }
        uVar19 = (uint)bVar2;
        if (((!(uVar18 < uVar4 || uVar19 == uVar4)) || (*(ulong *)(param_1 + 0x80) < uVar20)) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - uVar20) < pbVar17)) {
          pcVar13 = *(code **)(param_1 + 0x98);
          if (*(int *)(param_1 + 0x28) == 0) goto LAB_0042d164;
          goto LAB_0042d248;
        }
        if (((code *)(&PTR_FUN_00481030)[uVar16] == (code *)0x0) ||
           (iVar8 = (*(code *)(&PTR_FUN_00481030)[uVar16])(param_1,bVar1,uVar19,pbVar17), iVar8 == 0
           )) {
          if (0 < *(int *)(param_1 + 0x28)) {
            puVar14 = local_28;
            goto LAB_0042d2b0;
          }
        }
        else if (1 < *(int *)(param_1 + 0x28)) {
          puVar14 = &DAT_00479423;
LAB_0042d2b0:
          FUN_0046c5d8(param_1,pbVar17,puVar14,uVar18);
        }
        iVar7 = uVar4 - uVar19;
        pbVar17 = pbVar17 + uVar20;
      }
    }
    pcVar13 = *(code **)(param_1 + 0x98);
    if (iVar8 != 0) goto LAB_0042d248;
LAB_0042d164:
    pcVar10 = ", length %u";
  }
  (*pcVar13)(param_1,pcVar10,param_3);
LAB_0042d248:
                    /* WARNING: Could not recover jumptable at 0x0042d270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_0048142c);
  return;
}

