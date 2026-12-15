// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004419bc
// address: 0x4419bc
// body: available
// range: 0x4419bc-0x44201b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x441f8c to 0x418990 FUN_00418990 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004419bc(long param_1,uint *param_2,uint param_3)

{
  ulong uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  char cVar14;
  code *UNRECOVERED_JUMPTABLE;
  char cVar15;
  uint uVar16;
  
  if ((*(ulong *)(param_1 + 0x80) < 0x10) || ((uint *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2)
     ) {
LAB_00441f90:
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    pcVar10 = " [|LISP]";
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    bVar4 = (byte)*param_2 >> 4;
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar7 = FUN_0046c6ac(&DAT_0048e0e0,"unknown-type-%u",bVar4);
      (*UNRECOVERED_JUMPTABLE)(param_1,"%s,",uVar7);
    }
    else {
      uVar7 = FUN_0046c6ac(&DAT_0048e0e0,"unknown-type-%u",bVar4);
      (*UNRECOVERED_JUMPTABLE)(param_1,"%s,",uVar7);
      if (bVar4 == 3) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        puVar8 = &LAB_0048e150;
        uVar12 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      }
      else {
        if (bVar4 != 4) goto LAB_00441a3c;
        puVar8 = &LAB_0048e1b0;
        uVar12 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      }
      uVar7 = FUN_0046c6e4(puVar8,"none",uVar12);
      (*UNRECOVERED_JUMPTABLE)(param_1," flags [%s],",uVar7);
    }
LAB_00441a3c:
    bVar4 = (byte)*param_2;
    if (1 < (byte)((bVar4 >> 4) - 3)) {
      return;
    }
    bVar2 = bVar4 & 8;
    if (bVar4 >> 4 == 3) {
      bVar2 = bVar4 & 2;
    }
    cVar14 = *(char *)((long)param_2 + 3);
    sVar5 = CONCAT11(*(undefined1 *)((long)param_2 + 0xe),*(undefined1 *)((long)param_2 + 0xf));
    if (*(int *)(param_1 + 0x28) == 0) {
      (**(code **)(param_1 + 0x98))(param_1," %u record(s),",cVar14);
    }
    else {
      uVar3 = *(undefined1 *)((long)param_2 + 0xd);
      uVar12 = param_2[3];
      (**(code **)(param_1 + 0x98))(param_1,"\n    %u record(s), ",cVar14);
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar7 = FUN_0046c6ac(&DAT_0048e1e0,"unknown-type",CONCAT11((char)uVar12,uVar3));
      (*UNRECOVERED_JUMPTABLE)(param_1,"Authentication %s,",uVar7);
      FUN_00418ab4(param_1,"\n    Authentication-Data: ",param_2 + 4,sVar5);
    }
    if (cVar14 != '\0') {
      uVar13 = (ulong)(ushort)(sVar5 + 0x10);
      while( true ) {
        uVar11 = *(ulong *)(param_1 + 0x80);
        uVar12 = (uint)uVar13;
        if ((param_3 <= uVar12) || (cVar14 == '\0')) break;
        if ((uVar11 < 0xc) || (uVar1 = (long)param_2 + uVar13, uVar11 - 0xc < uVar1))
        goto LAB_00441f90;
        uVar6 = (short)uVar13 + 0xc;
        (**(code **)(param_1 + 0x98))(param_1,"\n");
        uVar3 = *(undefined1 *)(uVar1 + 5);
        cVar15 = *(char *)(uVar1 + 4);
        sVar5 = CONCAT11(*(undefined1 *)(uVar1 + 10),*(undefined1 *)(uVar1 + 0xb));
        if (*(int *)(param_1 + 0x28) != 0) {
          uVar16 = (*(uint *)((long)param_2 + uVar13) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)param_2 + uVar13) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,"      Record TTL %u,",uVar16 >> 0x10 | uVar16 << 0x10);
          bVar4 = *(byte *)(uVar1 + 6);
          if ((bVar4 >> 4 & 1) == 0) {
            pcVar9 = " Non-Authoritative,";
          }
          else {
            pcVar9 = " Authoritative,";
          }
          (**(code **)(param_1 + 0x98))(param_1,pcVar9);
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          uVar7 = FUN_0046c6ac(&DAT_0048e220,"unknown",bVar4 >> 5);
          (*UNRECOVERED_JUMPTABLE)(param_1," %s,",uVar7);
          (**(code **)(param_1 + 0x98))
                    (param_1," Map Version: %u,",
                     (uint)*(byte *)(uVar1 + 9) + (*(byte *)(uVar1 + 8) & 0xf) * 0xff);
        }
        if (sVar5 == 1) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 4) ||
             (*(ulong *)(param_1 + 0x80) - 4 < (long)param_2 + (ulong)uVar6)) goto LAB_00441f90;
          uVar12 = uVar12 + 0x10;
          uVar7 = FUN_00410814(param_1);
          (*UNRECOVERED_JUMPTABLE)(param_1," EID %s/%u,",uVar7,uVar3);
        }
        else {
          if (sVar5 != 2) {
            return;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
             (*(ulong *)(param_1 + 0x80) - 0x10 < (long)param_2 + (ulong)uVar6)) goto LAB_00441f90;
          uVar7 = FUN_00411038(param_1);
          uVar12 = uVar12 + 0x1c;
          (*UNRECOVERED_JUMPTABLE)(param_1," EID %s/%u,",uVar7,uVar3);
        }
        (**(code **)(param_1 + 0x98))(param_1," %u locator(s)",cVar15);
        uVar12 = uVar12 & 0xffff;
        while( true ) {
          uVar13 = (ulong)uVar12;
          if (cVar15 == '\0') break;
          if ((*(ulong *)(param_1 + 0x80) < 8) ||
             (uVar11 = (long)param_2 + uVar13, *(ulong *)(param_1 + 0x80) - 8 < uVar11))
          goto LAB_00441f90;
          uVar16 = uVar12 + 8 & 0xffff;
          sVar5 = CONCAT11(*(undefined1 *)(uVar11 + 6),*(undefined1 *)(uVar11 + 7));
          uVar6 = (ushort)(uVar12 + 8);
          if (*(int *)(param_1 + 0x28) == 0) {
            if (sVar5 == 1) goto LAB_00441f08;
            if (sVar5 == 2) goto LAB_00441fcc;
          }
          else {
            (**(code **)(param_1 + 0x98))(param_1,"\n       ");
            if (sVar5 == 1) {
LAB_00441f08:
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 (*(ulong *)(param_1 + 0x80) - 4 < (long)param_2 + (ulong)uVar6)) goto LAB_00441f90;
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar7 = FUN_00410814(param_1,uVar11 + 8);
              uVar12 = uVar12 + 0xc;
              (*UNRECOVERED_JUMPTABLE)(param_1," LOC %s",uVar7);
LAB_00441f4c:
              uVar16 = uVar12 & 0xffff;
            }
            else if (sVar5 == 2) {
LAB_00441fcc:
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if ((0xf < *(ulong *)(param_1 + 0x80)) &&
                 ((long)param_2 + (ulong)uVar6 <= *(ulong *)(param_1 + 0x80) - 0x10)) {
                uVar7 = FUN_00411038(param_1,uVar11 + 8);
                uVar12 = uVar12 + 0x18;
                (*UNRECOVERED_JUMPTABLE)(param_1," LOC %s",uVar7);
                goto LAB_00441f4c;
              }
              goto LAB_00441f90;
            }
            if (*(int *)(param_1 + 0x28) != 0) {
              (**(code **)(param_1 + 0x98))
                        (param_1,
                         "\n          Priority/Weight %u/%u, Multicast Priority/Weight %u/%u,",
                         *(undefined1 *)((long)param_2 + uVar13),*(undefined1 *)(uVar11 + 1),
                         *(undefined1 *)(uVar11 + 2),*(undefined1 *)(uVar11 + 3));
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar7 = FUN_0046c6e4(&DAT_0048e270,"none",
                                   CONCAT11(*(undefined1 *)(uVar11 + 4),*(undefined1 *)(uVar11 + 5))
                                  );
              (*UNRECOVERED_JUMPTABLE)(param_1," flags [%s],",uVar7);
            }
          }
          uVar12 = uVar16;
          cVar15 = cVar15 + -1;
        }
        cVar14 = cVar14 + -1;
      }
      if (bVar2 == 0) {
        uVar13 = (long)param_2 + uVar13;
        if (uVar13 < uVar11) {
          FUN_00418990(param_1,"\n    Data: ",uVar13,(int)uVar11 - (int)uVar13,0);
          return;
        }
        return;
      }
      if ((0x17 < uVar11) && (uVar13 = (long)param_2 + uVar13, uVar13 <= uVar11 - 0x18)) {
        FUN_00418990(param_1,"\n    xTR-ID: ",uVar13,0x10,0);
        pcVar9 = "\n    SITE-ID: %lu";
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar13 = (*(ulong *)(uVar13 + 0x10) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)(uVar13 + 0x10) & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        pcVar10 = (char *)(uVar13 >> 0x20 | uVar13 << 0x20);
        goto LAB_00441b78;
      }
    }
    pcVar10 = " (invalid)";
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  }
  pcVar9 = "\n   %s";
LAB_00441b78:
                    /* WARNING: Could not recover jumptable at 0x00441b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar9,pcVar10);
  return;
}

