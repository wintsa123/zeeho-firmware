// 功能：功能未能确认；根据 param_2[1] 分派处理分支。
// rea decompile_all
// name: FUN_00453fd8
// address: 0x453fd8
// body: available
// range: 0x453fd8-0x455083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x454614 to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00453fd8(long param_1,char *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  ulong uVar12;
  undefined8 uVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  char *local_38;
  uint local_c;
  
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 + 1 <= (char *)(*(long *)(param_1 + 0x80) + -1)))
  {
    pcVar11 = (char *)FUN_0046c6ac(&DAT_00499c30,"unknown packet type (%u)",param_2[1]);
    (**(code **)(param_1 + 0x98))(param_1,"OSPFv%u, %s, length %d",*param_2,pcVar11,param_3);
    if ((*pcVar11 == 'u') || (*(int *)(param_1 + 0x28) == 0)) {
      return;
    }
    uVar12 = *(ulong *)(param_1 + 0x80);
    if ((1 < uVar12) && (param_2 + 2 <= (char *)(uVar12 - 2))) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar5 = (uint)CONCAT11(param_2[2],param_2[3]);
      if (param_3 < uVar5) {
                    /* WARNING: Could not recover jumptable at 0x004540d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1," [len %d]",uVar5);
        return;
      }
      if ((3 < uVar12) && (param_2 + 4 <= (char *)(uVar12 - 4))) {
        uVar13 = FUN_00410814(param_1);
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tRouter-ID %s",uVar13);
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
           param_2 + 8 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
          if (*(int *)(param_2 + 8) == 0) {
            (*UNRECOVERED_JUMPTABLE)(param_1,", Backbone Area");
          }
          else {
            uVar13 = FUN_00410814(param_1);
            (*UNRECOVERED_JUMPTABLE)(param_1,", Area %s",uVar13);
          }
          if ((*(long *)(param_1 + 0x80) != 0) &&
             (param_2 + 0xe <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
            if (param_2[0xe] != '\0') {
              (**(code **)(param_1 + 0x98))(param_1,", Instance %u");
            }
            if (*param_2 != '\x03') {
              return;
            }
            pcVar11 = param_2 + uVar5;
            switch(param_2[1]) {
            case '\x01':
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x14)) goto LAB_00454f9c;
              uVar10 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
              uVar13 = FUN_0046c6e4(&DAT_00499c90,"none",uVar10 >> 0x10 | uVar10 << 0x10);
              (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tOptions [%s]",uVar13);
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
                 (char *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 0x1a)) goto LAB_00454f9c;
              cVar4 = param_2[0x19];
              cVar1 = param_2[0x1b];
              cVar2 = param_2[0x18];
              cVar3 = param_2[0x1a];
              uVar13 = FUN_00410814(param_1,param_2 + 0x10);
              (*UNRECOVERED_JUMPTABLE)
                        (param_1,
                         "\n\t  Hello Timer %us, Dead Timer %us, Interface-ID %s, Priority %u",
                         CONCAT11(cVar2,cVar4),CONCAT11(cVar3,cVar1),uVar13,param_2[0x14]);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x1c)) goto LAB_00454f9c;
              if (*(int *)(param_2 + 0x1c) != 0) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar13 = FUN_00410814(param_1);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t  Designated Router %s",uVar13);
              }
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x20)) goto LAB_00454f9c;
              if (*(int *)(param_2 + 0x20) != 0) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                uVar13 = FUN_00410814(param_1);
                (*UNRECOVERED_JUMPTABLE)(param_1,", Backup Designated Router %s",uVar13);
              }
              if (1 < *(int *)(param_1 + 0x28)) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t  Neighbor List:");
                for (pcVar14 = param_2 + 0x24; pcVar14 < pcVar11; pcVar14 = pcVar14 + 4) {
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((char *)(*(ulong *)(param_1 + 0x80) - 4) < pcVar14)) goto LAB_00454f9c;
                  uVar13 = FUN_00410814(param_1,pcVar14);
                  (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    %s",uVar13);
                }
              }
              break;
            case '\x02':
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x10)) goto LAB_00454f9c;
              uVar10 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
              uVar13 = FUN_0046c6e4(&DAT_00499c90,"none",uVar10 >> 0x10 | uVar10 << 0x10);
              (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tOptions [%s]",uVar13);
              if ((*(long *)(param_1 + 0x80) == 0) ||
                 (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
                 (char *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 0x17)) goto LAB_00454f9c;
              uVar13 = FUN_0046c6e4(&DAT_00499d30,"none",param_2[0x17]);
              (*UNRECOVERED_JUMPTABLE)(param_1,", DD Flags [%s]",uVar13);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x18)) goto LAB_00454f9c;
              uVar10 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,", MTU %u, DD-Sequence 0x%08x",
                         CONCAT11(param_2[0x14],param_2[0x15]),uVar10 >> 0x10 | uVar10 << 0x10);
              if (1 < *(int *)(param_1 + 0x28)) {
                pcVar14 = param_2 + 0x1c;
                while (pcVar14 < pcVar11) {
                  iVar9 = FUN_00404e3c(param_1,pcVar14,pcVar11);
                  if (iVar9 != 0) goto LAB_00454f9c;
                  pcVar14 = pcVar14 + 0x14;
                }
              }
              break;
            case '\x03':
              if (1 < *(int *)(param_1 + 0x28)) {
                for (pcVar14 = param_2 + 0x10; pcVar14 < pcVar11; pcVar14 = pcVar14 + 0xc) {
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
                     ((char *)(*(ulong *)(param_1 + 0x80) - 0xc) < pcVar14)) goto LAB_00454f9c;
                  uVar13 = FUN_00410814(param_1,pcVar14 + 8);
                  (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t  Advertising Router %s",uVar13);
                  FUN_00404c40(param_1,CONCAT11(pcVar14[2],pcVar14[3]),pcVar14 + 4);
                }
              }
              break;
            case '\x04':
              if (1 < *(int *)(param_1 + 0x28)) {
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x10)) goto LAB_00454f9c;
                uVar10 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
                pcVar14 = param_2 + 0x14;
                local_c = 0;
LAB_00454838:
                if ((pcVar11 <= pcVar14) || ((uVar10 >> 0x10 | uVar10 << 0x10) == local_c)) break;
                iVar9 = FUN_00404e3c(param_1,pcVar14,pcVar11);
                if ((iVar9 != 0) ||
                   ((uVar12 = *(ulong *)(param_1 + 0x80), uVar12 < 2 ||
                    ((char *)(uVar12 - 2) < pcVar14 + 0x12)))) goto LAB_00454f9c;
                uVar16 = (uint)CONCAT11(pcVar14[0x12],pcVar14[0x13]);
                if ((uVar16 < 0x14) || (pcVar11 < pcVar14 + CONCAT11(pcVar14[0x12],pcVar14[0x13])))
                goto LAB_00454f9c;
                uVar17 = uVar16 - 0x14;
                pcVar19 = pcVar14 + 0x14;
                sVar7 = CONCAT11(pcVar14[2],pcVar14[3]);
                if (sVar7 == 0x2001) {
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if (((uVar17 < 4) || (uVar16 = uVar16 - 0x18, uVar12 < 4)) ||
                     ((char *)(uVar12 - 4) < pcVar19)) goto LAB_00454f9c;
                  pcVar19 = pcVar14 + 0x1c;
                  uVar17 = (*(uint *)(pcVar14 + 0x14) & 0xff00ff00) >> 8 |
                           (*(uint *)(pcVar14 + 0x14) & 0xff00ff) << 8;
                  uVar13 = FUN_0046c6e4(&DAT_00499c90,"none",uVar17 >> 0x10 | uVar17 << 0x10);
                  (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t      Options [%s]",uVar13);
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  uVar13 = FUN_0046c6e4(&DAT_00499d80,"none",pcVar14[0x14]);
                  (*UNRECOVERED_JUMPTABLE)(param_1,", RLA-Flags [%s]",uVar13);
                  pcVar18 = pcVar14 + 0x20;
                  local_38 = 
                  "\n\t      Neighbor Network-ID %s\n\t      Neighbor Interface-ID %s, Interface %s"
                  ;
                  local_40 = 
                  "\n\t      Virtual Link: Neighbor Router-ID %s\n\t      Neighbor Interface-ID %s, Interface %s"
                  ;
                  pcVar20 = pcVar14 + 0x24;
                  while (uVar16 != 0) {
                    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                    if (uVar16 < 0x10) goto LAB_00454f9c;
                    uVar16 = uVar16 - 0x10;
                    if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                       ((char *)(*(ulong *)(param_1 + 0x80) - 0x10) < pcVar20 + -0xc))
                    goto LAB_00454f9c;
                    cVar4 = pcVar20[-0xc];
                    if (cVar4 == '\x02') {
                      local_50 = FUN_00410814(param_1,pcVar20);
                      local_48 = FUN_00410814(param_1,pcVar18);
                      uVar13 = FUN_00410814(param_1,pcVar19);
                      pcVar15 = local_38;
                    }
                    else if (cVar4 == '\x04') {
                      local_50 = FUN_00410814(param_1,pcVar20);
                      local_48 = FUN_00410814(param_1,pcVar18);
                      uVar13 = FUN_00410814(param_1,pcVar19);
                      pcVar15 = local_40;
                    }
                    else {
                      if (cVar4 != '\x01') {
                        (*UNRECOVERED_JUMPTABLE)
                                  (param_1,"\n\t      Unknown Router Links Type 0x%02x");
                        break;
                      }
                      local_50 = FUN_00410814(param_1,pcVar20);
                      local_48 = FUN_00410814(param_1,pcVar18);
                      uVar13 = FUN_00410814(param_1,pcVar19);
                      pcVar15 = 
                      "\n\t      Neighbor Router-ID %s\n\t      Neighbor Interface-ID %s, Interface %s"
                      ;
                    }
                    pcVar18 = pcVar18 + 0x10;
                    pcVar19 = pcVar19 + 0x10;
                    (*UNRECOVERED_JUMPTABLE)(param_1,pcVar15,local_50,local_48,uVar13);
                    (**(code **)(param_1 + 0x98))
                              (param_1,", metric %d",CONCAT11(pcVar20[-10],pcVar20[-9]));
                    pcVar20 = pcVar20 + 0x10;
                  }
                }
                else if (sVar7 < 0x2002) {
                  if (sVar7 == 10) {
                    iVar9 = FUN_00452364(param_1,pcVar19);
                  }
                  else {
                    if (sVar7 != 0xb) {
                      if (sVar7 != 8) {
LAB_004549e0:
                        iVar9 = FUN_0046c5d8(param_1,pcVar19,"\n\t      ",uVar17);
                        if (iVar9 != 0) goto LAB_00454c08;
                        goto LAB_00454f9c;
                      }
                      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                      if (((uVar17 < 4) || (uVar12 < 4)) || ((char *)(uVar12 - 4) < pcVar19))
                      goto LAB_00454f9c;
                      uVar17 = (*(uint *)(pcVar14 + 0x14) & 0xff00ff00) >> 8 |
                               (*(uint *)(pcVar14 + 0x14) & 0xff00ff) << 8;
                      uVar13 = FUN_0046c6e4(&DAT_00499c90,"none",uVar17 >> 0x10 | uVar17 << 0x10);
                      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t      Options [%s]",uVar13);
                      if (uVar16 - 0x18 < 0x14) goto LAB_00454f9c;
                      iVar9 = uVar16 - 0x2c;
                      if ((*(ulong *)(param_1 + 0x80) < 4) ||
                         ((char *)(*(ulong *)(param_1 + 0x80) - 4) < pcVar14 + 0x28))
                      goto LAB_00454f9c;
                      cVar4 = *pcVar19;
                      uVar16 = *(uint *)(pcVar14 + 0x28);
                      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                      uVar13 = FUN_00411038(param_1,pcVar14 + 0x18);
                      pcVar19 = pcVar14 + 0x2c;
                      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
                      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
                      (*UNRECOVERED_JUMPTABLE)
                                (param_1,
                                 "\n\t      Priority %d, Link-local address %s, Prefixes %d:",cVar4,
                                 uVar13,uVar16);
                      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
                        iVar8 = FUN_00404d04(param_1,pcVar19,iVar9);
                        if (iVar8 < 0) goto LAB_00454f9c;
                        iVar9 = iVar9 - iVar8;
                        pcVar19 = pcVar19 + iVar8;
                      }
                      goto LAB_00454c08;
                    }
                    iVar9 = FUN_004520dc(param_1,pcVar19);
                  }
                  if (iVar9 == -1) goto LAB_00454f9c;
                }
                else if (sVar7 == 0x2003) {
                  if (((uVar17 < 4) || (iVar9 = uVar16 - 0x18, uVar12 < 4)) ||
                     ((char *)(uVar12 - 4) < pcVar19)) goto LAB_00454f9c;
                  uVar16 = (*(uint *)(pcVar14 + 0x14) & 0xff00ff00) >> 8;
                  pcVar19 = pcVar14 + 0x18;
                  (**(code **)(param_1 + 0x98))
                            (param_1,", metric %u",
                             (uVar16 | (*(uint *)(pcVar14 + 0x14) & 0xff00ff) << 8) >> 0x10 |
                             uVar16 << 0x10);
                  for (; iVar9 != 0; iVar9 = iVar9 - iVar8) {
                    iVar8 = FUN_00404d04(param_1,pcVar19,iVar9);
                    if (iVar8 < 0) goto LAB_00454f9c;
                    pcVar19 = pcVar19 + iVar8;
                  }
                }
                else if (sVar7 < 0x2003) {
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if (((uVar17 < 4) || (uVar16 = uVar16 - 0x18, uVar12 < 4)) ||
                     ((char *)(uVar12 - 4) < pcVar19)) goto LAB_00454f9c;
                  pcVar19 = pcVar14 + 0x18;
                  uVar17 = (*(uint *)(pcVar14 + 0x14) & 0xff00ff00) >> 8 |
                           (*(uint *)(pcVar14 + 0x14) & 0xff00ff) << 8;
                  uVar13 = FUN_0046c6e4(&DAT_00499c90,"none",uVar17 >> 0x10 | uVar17 << 0x10);
                  (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t      Options [%s]",uVar13);
                  (**(code **)(param_1 + 0x98))(param_1,"\n\t      Connected Routers:");
                  while (uVar16 != 0) {
                    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                    if (uVar16 < 4) goto LAB_00454f9c;
                    uVar16 = uVar16 - 4;
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((char *)(*(ulong *)(param_1 + 0x80) - 4) < pcVar19)) goto LAB_00454f9c;
                    uVar13 = FUN_00410814(param_1,pcVar19);
                    pcVar19 = pcVar19 + 4;
                    (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494091,uVar13);
                  }
                }
                else if (sVar7 == 0x2009) {
                  if (((uVar17 < 4) || (uVar12 < 4)) ||
                     (((char *)(uVar12 - 4) < pcVar14 + 0x1c ||
                      (FUN_00404c40(param_1,CONCAT11(pcVar14[0x16],pcVar14[0x17]),pcVar14 + 0x18),
                      uVar16 - 0x18 < 2)))) goto LAB_00454f9c;
                  iVar9 = uVar16 - 0x1a;
                  if ((*(ulong *)(param_1 + 0x80) < 2) ||
                     ((char *)(*(ulong *)(param_1 + 0x80) - 2) < pcVar19)) goto LAB_00454f9c;
                  pcVar19 = pcVar14 + 0x20;
                  uVar16 = (uint)CONCAT11(pcVar14[0x14],pcVar14[0x15]);
                  (**(code **)(param_1 + 0x98))(param_1,"\n\t      Prefixes %d:",uVar16);
                  for (; uVar16 != 0; uVar16 = uVar16 - 1) {
                    iVar8 = FUN_00404d04(param_1,pcVar19,iVar9);
                    if (iVar8 < 0) goto LAB_00454f9c;
                    iVar9 = iVar9 - iVar8;
                    pcVar19 = pcVar19 + iVar8;
                  }
                }
                else {
                  if (sVar7 != 0x4005) goto LAB_004549e0;
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if (((uVar17 < 4) || (uVar12 < 4)) || ((char *)(uVar12 - 4) < pcVar19))
                  goto LAB_00454f9c;
                  uVar17 = (*(uint *)(pcVar14 + 0x14) & 0xff00ff00) >> 8 |
                           (*(uint *)(pcVar14 + 0x14) & 0xff00ff) << 8;
                  uVar13 = FUN_0046c6e4(&DAT_00499de0,"none",uVar17 >> 0x10 | uVar17 << 0x10);
                  (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t     Flags [%s]",uVar13);
                  uVar6 = (*(uint *)(pcVar14 + 0x14) & 0xff00ff00) >> 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1," metric %u",
                             (uVar6 | (*(uint *)(pcVar14 + 0x14) & 0xff00ff) << 8) >> 0x10 |
                             uVar6 << 0x10);
                  iVar9 = FUN_00404d04(param_1,pcVar14 + 0x18,uVar16 - 0x18);
                  if (iVar9 < 0) goto LAB_00454f9c;
                  uVar16 = (uVar16 - 0x18) - iVar9;
                  pcVar19 = pcVar14 + 0x18 + iVar9;
                  if (((uVar17 & 0xffff) >> 9 & 1) != 0) {
                    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                    if (uVar16 < 0x10) goto LAB_00454f9c;
                    uVar16 = uVar16 - 0x10;
                    if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                       ((char *)(*(ulong *)(param_1 + 0x80) - 0x10) < pcVar19)) goto LAB_00454f9c;
                    uVar13 = FUN_00411038(param_1,pcVar19);
                    pcVar19 = pcVar19 + 0x10;
                    (*UNRECOVERED_JUMPTABLE)(param_1," forward %s",uVar13);
                  }
                  pcVar18 = pcVar19;
                  if (((uVar17 & 0xffff) >> 8 & 1) != 0) {
                    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                    if (uVar16 < 4) goto LAB_00454f9c;
                    uVar16 = uVar16 - 4;
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((char *)(*(ulong *)(param_1 + 0x80) - 4) < pcVar19)) goto LAB_00454f9c;
                    pcVar18 = pcVar19 + 4;
                    uVar13 = FUN_00410814(param_1,pcVar19);
                    (*UNRECOVERED_JUMPTABLE)(param_1," tag %s",uVar13);
                  }
                  if (*(short *)(pcVar14 + 0x1a) != 0) {
                    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                    if (((uVar16 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
                       ((char *)(*(ulong *)(param_1 + 0x80) - 4) < pcVar18)) goto LAB_00454f9c;
                    uVar13 = FUN_00410814(param_1,pcVar18);
                    (*UNRECOVERED_JUMPTABLE)(param_1," RefLSID: %s",uVar13);
                  }
                }
LAB_00454c08:
                pcVar14 = pcVar14 + CONCAT11(pcVar14[0x12],pcVar14[0x13]);
                local_c = local_c + 1;
                goto LAB_00454838;
              }
              break;
            case '\x05':
              if (1 < *(int *)(param_1 + 0x28)) {
                pcVar14 = param_2 + 0x10;
                while (pcVar14 < pcVar11) {
                  iVar9 = FUN_00404e3c(param_1,pcVar14,pcVar11);
                  if (iVar9 != 0) goto LAB_00454f9c;
                  pcVar14 = pcVar14 + 0x14;
                }
              }
            }
            param_3 = param_3 - uVar5;
            if (param_2[1] == '\x01') {
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x14)) goto LAB_00454f9c;
              uVar10 = 0;
              uVar16 = (*(uint *)(param_2 + 0x14) & 0x20000) >> 0x11;
            }
            else {
              if (param_2[1] == '\x02') {
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0x10)) goto LAB_00454f9c;
                uVar10 = (*(uint *)(param_2 + 0x10) & 0x20000) >> 0x11;
              }
              else {
                uVar10 = 0;
              }
              uVar16 = 0;
            }
            uVar17 = 0;
            if (uVar16 != 0 || uVar10 != 0) {
              if (param_3 == 0) {
                uVar17 = 0;
              }
              else {
                if (((param_3 < 4) || (*(ulong *)(param_1 + 0x80) < 2)) ||
                   ((char *)(*(ulong *)(param_1 + 0x80) - 2) < pcVar11)) goto LAB_00454f9c;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\tLLS Checksum 0x%04x",CONCAT11(param_2[uVar5],pcVar11[1]));
                if ((*(ulong *)(param_1 + 0x80) < 2) ||
                   ((char *)(*(ulong *)(param_1 + 0x80) - 2) < pcVar11 + 2)) goto LAB_00454f9c;
                uVar17 = (uint)CONCAT11(pcVar11[2],pcVar11[3]);
                (**(code **)(param_1 + 0x98))(param_1,", Data Length %u",uVar17);
                if ((uVar17 < 4) || (param_3 < uVar17)) goto LAB_00454f9c;
                if ((*(ulong *)(param_1 + 0x80) < (ulong)(uVar17 - 4)) ||
                   ((char *)(*(ulong *)(param_1 + 0x80) - (ulong)(uVar17 - 4)) < pcVar11 + 4))
                goto LAB_00454f9c;
              }
            }
            pcVar14 = pcVar11 + (int)uVar17;
            if (param_3 == uVar17) {
              return;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            if (((0xf < param_3 - uVar17) && (1 < *(ulong *)(param_1 + 0x80))) &&
               (pcVar14 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
              uVar13 = FUN_0046c6ac(&DAT_00499e20,"unknown (0x%04x)",
                                    CONCAT11(pcVar11[(int)uVar17],pcVar14[1]));
              (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tAuthentication Type %s",uVar13);
              if ((1 < *(ulong *)(param_1 + 0x80)) &&
                 (pcVar14 + 2 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
                uVar5 = (uint)CONCAT11(pcVar14[2],pcVar14[3]);
                (**(code **)(param_1 + 0x98))(param_1,", Length %u",uVar5);
                if ((0xf < uVar5) && (uVar5 <= param_3 - uVar17)) {
                  if (((1 < *(ulong *)(param_1 + 0x80)) &&
                      (pcVar11 = (char *)(*(ulong *)(param_1 + 0x80) - 2), pcVar14 + 4 <= pcVar11))
                     && (pcVar14 + 6 <= pcVar11)) {
                    (**(code **)(param_1 + 0x98))
                              (param_1,", SAID %u",CONCAT11(pcVar14[6],pcVar14[7]));
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (pcVar14 + 8 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                      uVar10 = (*(uint *)(pcVar14 + 8) & 0xff00ff00) >> 8 |
                               (*(uint *)(pcVar14 + 8) & 0xff00ff) << 8;
                      (**(code **)(param_1 + 0x98))
                                (param_1,", CSN 0x%08x",uVar10 >> 0x10 | uVar10 << 0x10);
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (pcVar14 + 0xc <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        uVar10 = (*(uint *)(pcVar14 + 0xc) & 0xff00ff00) >> 8 |
                                 (*(uint *)(pcVar14 + 0xc) & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1,":%08x",uVar10 >> 0x10 | uVar10 << 0x10);
                        uVar12 = (ulong)(uVar5 - 0x10);
                        if ((uVar12 <= *(ulong *)(param_1 + 0x80)) &&
                           (pcVar14 + 0x10 <= (char *)(*(ulong *)(param_1 + 0x80) - uVar12))) {
                          if (*(int *)(param_1 + 0x28) < 2) {
                            return;
                          }
                          FUN_0046c5d8(param_1,pcVar14 + 0x10,"\n\tAuthentication Data ",uVar12);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00454f9c:
                    /* WARNING: Could not recover jumptable at 0x00454fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_00499e40);
  return;
}

