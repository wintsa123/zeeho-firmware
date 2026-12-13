// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00447068
// address: 0x447068
// body: available
// range: 0x447068-0x4478af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00447068(long param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  char *pcVar13;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar14;
  uint uVar15;
  
  if ((*(ulong *)(param_1 + 0x80) < 2) || (*(ulong *)(param_1 + 0x80) - 2 < (long)param_2 + 0x1aU))
  {
LAB_0044788c:
    puVar12 = &UNK_00493c5c;
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    goto LAB_00447144;
  }
  (**(code **)(param_1 + 0x98))(param_1," lwres");
  sVar7 = CONCAT11((char)param_2[1],*(undefined1 *)((long)param_2 + 5));
  if (((*(int *)(param_1 + 0x28) == 0) && (sVar7 == 0)) ||
     ((**(code **)(param_1 + 0x98))(param_1," v%u",sVar7), sVar7 == 0)) {
    bVar1 = *(byte *)((long)param_2 + 7);
    uVar15 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar10 = FUN_0046c6ac(&DAT_00493b78,"#0x%x",uVar15 >> 0x10 | uVar15 << 0x10);
    puVar12 = &DAT_0047d704;
    if ((bVar1 & 1) != 0) {
      puVar12 = &DAT_004a83e6;
    }
    (**(code **)(param_1 + 0x98))(param_1," %s%s",uVar10,puVar12);
    if ((CONCAT11(*(undefined1 *)((long)param_2 + 6),*(undefined1 *)((long)param_2 + 7)) & 0xfffe)
        != 0) {
      (**(code **)(param_1 + 0x98))(param_1,"[0x%x]");
    }
    if (1 < *(int *)(param_1 + 0x28)) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e89);
      uVar15 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"serial:0x%x",uVar15 >> 0x10 | uVar15 << 0x10);
      uVar15 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," result:0x%x",uVar15 >> 0x10 | uVar15 << 0x10);
      uVar15 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," recvlen:%u",uVar15 >> 0x10 | uVar15 << 0x10);
      if (2 < *(int *)(param_1 + 0x28)) {
        (**(code **)(param_1 + 0x98))
                  (param_1," authtype:0x%x",
                   CONCAT11((char)param_2[6],*(undefined1 *)((long)param_2 + 0x19)));
        (**(code **)(param_1 + 0x98))
                  (param_1," authlen:%u",
                   CONCAT11(*(undefined1 *)((long)param_2 + 0x1a),
                            *(undefined1 *)((long)param_2 + 0x1b)));
      }
      (**(code **)(param_1 + 0x98))(param_1,")");
    }
    uVar15 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    if ((bVar1 & 1) != 0) {
      if (uVar15 == 0x10001) {
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 9 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
          uVar2 = *(undefined1 *)((long)param_2 + 0x25);
          uVar15 = param_2[9];
          if (2 < *(int *)(param_1 + 0x28)) {
            uVar4 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," flags:0x%x",uVar4 >> 0x10 | uVar4 << 0x10);
          }
          (**(code **)(param_1 + 0x98))
                    (param_1," %u/%u",
                     CONCAT11((char)param_2[8],*(undefined1 *)((long)param_2 + 0x21)),
                     CONCAT11(*(undefined1 *)((long)param_2 + 0x22),
                              *(undefined1 *)((long)param_2 + 0x23)));
          iVar9 = FUN_00446fa8(param_1,CONCAT11((char)uVar15,uVar2),(long)param_2 + 0x26);
          if (-1 < iVar9) {
            uVar10 = (long)param_2 + 0x26 + (long)iVar9;
            uVar4 = param_2[8];
            uVar2 = *(undefined1 *)((long)param_2 + 0x21);
            for (uVar15 = 0; uVar15 < CONCAT11((char)uVar4,uVar2); uVar15 = uVar15 + 1) {
              iVar9 = FUN_0044701c(param_1,uVar10);
              if (iVar9 < 0) goto LAB_0044788c;
              uVar10 = uVar10 + (long)iVar9;
            }
            uVar2 = *(undefined1 *)((long)param_2 + 0x22);
            uVar3 = *(undefined1 *)((long)param_2 + 0x23);
            for (uVar15 = 0; uVar15 < CONCAT11(uVar2,uVar3); uVar15 = uVar15 + 1) {
              iVar9 = FUN_00446e5c(param_1,uVar10);
              if (iVar9 < 0) goto LAB_0044788c;
              uVar10 = uVar10 + (long)iVar9;
            }
            goto LAB_004470f4;
          }
        }
      }
      else {
        if (uVar15 < 0x10002) goto LAB_004472cc;
        if (uVar15 == 0x10002) {
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             ((long)param_2 + 0x22U <= *(ulong *)(param_1 + 0x80) - 2)) {
            uVar2 = *(undefined1 *)((long)param_2 + 0x23);
            uVar3 = *(undefined1 *)((long)param_2 + 0x22);
            if (2 < *(int *)(param_1 + 0x28)) {
              uVar15 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," flags:0x%x",uVar15 >> 0x10 | uVar15 << 0x10);
            }
            (**(code **)(param_1 + 0x98))
                      (param_1," %u",
                       CONCAT11((char)param_2[8],*(undefined1 *)((long)param_2 + 0x21)));
            iVar9 = FUN_00446fa8(param_1,CONCAT11(uVar3,uVar2),param_2 + 9);
            if (-1 < iVar9) {
              uVar10 = (long)(param_2 + 9) + (long)iVar9;
              uVar4 = param_2[8];
              uVar2 = *(undefined1 *)((long)param_2 + 0x21);
              for (uVar15 = 0; uVar15 < CONCAT11((char)uVar4,uVar2); uVar15 = uVar15 + 1) {
                iVar9 = FUN_0044701c(param_1,uVar10);
                if (iVar9 < 0) goto LAB_0044788c;
                uVar10 = uVar10 + (long)iVar9;
              }
              goto LAB_004470f4;
            }
          }
        }
        else {
          if (uVar15 != 0x10003) goto LAB_004472f0;
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             ((long)param_2 + 0x2aU <= *(ulong *)(param_1 + 0x80) - 2)) {
            if (2 < *(int *)(param_1 + 0x28)) {
              uVar15 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," flags:0x%x",uVar15 >> 0x10 | uVar15 << 0x10);
            }
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            uVar11 = FUN_0046c6ac(&DAT_0047da58,"Type%d",
                                  CONCAT11(*(undefined1 *)((long)param_2 + 0x22),
                                           *(undefined1 *)((long)param_2 + 0x23)));
            (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00475c00,uVar11);
            sVar7 = CONCAT11((char)param_2[8],*(undefined1 *)((long)param_2 + 0x21));
            if (sVar7 != 1) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar11 = FUN_0046c6ac(&DAT_0047de38,"Class%d",sVar7);
              (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00475c00,uVar11);
            }
            (**(code **)(param_1 + 0x98))(param_1," TTL ");
            uVar15 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
            FUN_0046c564(param_1,uVar15 >> 0x10 | uVar15 << 0x10);
            (**(code **)(param_1 + 0x98))
                      (param_1," %u/%u",
                       CONCAT11((char)param_2[10],*(undefined1 *)((long)param_2 + 0x29)),
                       CONCAT11(*(undefined1 *)((long)param_2 + 0x2a),
                                *(undefined1 *)((long)param_2 + 0x2b)));
            iVar9 = FUN_0044701c(param_1,param_2 + 0xb);
            if (-1 < iVar9) {
              uVar10 = (long)(param_2 + 0xb) + (long)iVar9;
              uVar4 = param_2[10];
              uVar2 = *(undefined1 *)((long)param_2 + 0x29);
              for (uVar15 = 0; uVar15 < CONCAT11((char)uVar4,uVar2); uVar15 = uVar15 + 1) {
                iVar9 = FUN_00446db8(param_1,uVar10);
                if (iVar9 < 0) goto LAB_0044788c;
                uVar10 = uVar10 + (long)iVar9;
              }
              uVar2 = *(undefined1 *)((long)param_2 + 0x2a);
              uVar3 = *(undefined1 *)((long)param_2 + 0x2b);
              for (uVar15 = 0; uVar15 < CONCAT11(uVar2,uVar3); uVar15 = uVar15 + 1) {
                iVar9 = FUN_00446db8(param_1,uVar10);
                if (iVar9 < 0) goto LAB_0044788c;
                uVar10 = uVar10 + (long)iVar9;
              }
              goto LAB_004470f4;
            }
          }
        }
      }
      goto LAB_0044788c;
    }
    if (uVar15 == 0x10001) {
      if ((*(ulong *)(param_1 + 0x80) < 2) ||
         ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 9)) goto LAB_0044788c;
      uVar8 = CONCAT11((char)param_2[9],*(undefined1 *)((long)param_2 + 0x25));
      if (2 < *(int *)(param_1 + 0x28)) {
        uVar15 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," flags:0x%x",uVar15 >> 0x10 | uVar15 << 0x10);
      }
      uVar4 = (param_2[8] & 0xff00ff00) >> 8;
      uVar15 = uVar4 | (param_2[8] & 0xff00ff) << 8;
      uVar5 = uVar15 >> 0x10;
      uVar15 = uVar15 << 0x10;
      uVar4 = (uVar4 & 0x30000) >> 0x10;
      if (uVar4 == 2) {
        pcVar13 = " IPv6";
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_0044737c:
        (*UNRECOVERED_JUMPTABLE)(param_1,pcVar13);
      }
      else {
        if (uVar4 == 3) {
          pcVar13 = " IPv4/6";
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          goto LAB_0044737c;
        }
        if (uVar4 == 1) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          pcVar13 = " IPv4";
          goto LAB_0044737c;
        }
      }
      if ((uVar5 & 0xfffffffc) != 0 || uVar15 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"[0x%x]",uVar5 | uVar15);
      }
LAB_004473ac:
      puVar14 = (uint *)((long)param_2 + 0x26);
      iVar9 = FUN_00446fa8(param_1,uVar8,puVar14);
LAB_00447428:
      if (iVar9 < 0) goto LAB_0044788c;
      uVar10 = (long)puVar14 + (long)iVar9;
      goto LAB_004470f4;
    }
    if (0x10001 < uVar15) {
      if (uVar15 != 0x10002) {
        if (uVar15 != 0x10003) goto LAB_004472f0;
        if ((*(ulong *)(param_1 + 0x80) < 2) ||
           ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 9)) goto LAB_0044788c;
        if (2 < *(int *)(param_1 + 0x28)) {
          uVar15 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," flags:0x%x",uVar15 >> 0x10 | uVar15 << 0x10);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar11 = FUN_0046c6ac(&DAT_0047da58,"Type%d",
                              CONCAT11(*(undefined1 *)((long)param_2 + 0x22),
                                       *(undefined1 *)((long)param_2 + 0x23)));
        (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00475c00,uVar11);
        sVar7 = CONCAT11((char)param_2[8],*(undefined1 *)((long)param_2 + 0x21));
        if (sVar7 != 1) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          uVar11 = FUN_0046c6ac(&DAT_0047de38,"Class%d",sVar7);
          (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00475c00,uVar11);
        }
        uVar8 = CONCAT11((char)param_2[9],*(undefined1 *)((long)param_2 + 0x25));
        goto LAB_004473ac;
      }
      if ((*(ulong *)(param_1 + 0x80) < 8) ||
         (puVar14 = param_2 + 8, (uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar14))
      goto LAB_0044788c;
      if (2 < *(int *)(param_1 + 0x28)) {
        uVar15 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," flags:0x%x",uVar15 >> 0x10 | uVar15 << 0x10);
      }
      iVar9 = FUN_00446e5c(param_1,puVar14);
      goto LAB_00447428;
    }
LAB_004472cc:
    if (uVar15 == 0) goto LAB_004470f4;
LAB_004472f0:
    bVar6 = true;
  }
  else {
    uVar15 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar10 = (long)param_2 + (ulong)(uVar15 >> 0x10 | uVar15 << 0x10);
LAB_004470f4:
    bVar6 = false;
  }
  uVar15 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
  if (uVar15 != param_3) {
    (**(code **)(param_1 + 0x98))(param_1," [len: %u != %u]",uVar15,param_3);
  }
  if ((bVar6) ||
     (uVar15 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8,
     (long)param_2 + (ulong)(uVar15 >> 0x10 | uVar15 << 0x10) <= uVar10)) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  puVar12 = &UNK_00493c54;
LAB_00447144:
                    /* WARNING: Could not recover jumptable at 0x00447158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,puVar12);
  return;
}

