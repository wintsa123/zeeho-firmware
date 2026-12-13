// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_00450524
// address: 0x450524
// body: available
// range: 0x450524-0x451ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x450c0c to 0x44edd0 FUN_0044edd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x450dc0 to 0x44e62c FUN_0044e62c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45114c to 0x404948 FUN_00404948 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4514e4 to 0x44f9d8 FUN_0044f9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x451a7c to 0x44fad4 FUN_0044fad4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00450524(long param_1,ulong *param_2,ulong *param_3,undefined1 param_4,uint param_5,
                    undefined4 param_6)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar15;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  param_5 = param_5 & 0xffff;
  uVar13 = (ulong)param_5;
  uVar8 = FUN_0046c6ac(&DAT_00497210,"invalid (0x%02x)",param_4);
  (*UNRECOVERED_JUMPTABLE)
            (param_1,"\n\tversion 1.0, type %s, length %u, xid 0x%08x",uVar8,uVar13,param_6);
  switch(param_4) {
  case 0:
  case 2:
  case 3:
    if (0 < *(int *)(param_1 + 0x28)) {
      iVar12 = param_5 - 8;
LAB_00450da4:
      puVar10 = (ulong *)FUN_0044e62c(param_1,param_2,param_3,iVar12);
      return puVar10;
    }
    break;
  case 1:
    if (param_5 < 0xc) {
LAB_00451ebc:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
    }
    else if (0 < *(int *)(param_1 + 0x28)) {
      if ((1 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))
         ) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        sVar6 = CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1));
        uVar8 = FUN_0046c6ac(&DAT_004975a0,"invalid (0x%04x)",sVar6);
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t type %s",uVar8);
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           ((long)param_2 + 2U <= *(ulong *)(param_1 + 0x80) - 2)) {
          if (sVar6 == 0) {
            puVar9 = &DAT_00496fb0;
          }
          else if (sVar6 == 1) {
            puVar9 = &DAT_00496fe0;
          }
          else if (sVar6 == 2) {
            puVar9 = &DAT_00497080;
          }
          else if (sVar6 == 3) {
            puVar9 = &DAT_00497120;
          }
          else if (sVar6 == 4) {
            puVar9 = &DAT_00497190;
          }
          else {
            puVar9 = &DAT_00497200;
            if (sVar6 == 5) {
              puVar9 = &DAT_004971c0;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          uVar8 = FUN_0046c6ac(puVar9,"invalid (0x%04x)",
                               CONCAT11(*(undefined1 *)((long)param_2 + 2),
                                        *(undefined1 *)((long)param_2 + 3)));
          (*UNRECOVERED_JUMPTABLE)(param_1,", code %s",uVar8);
          iVar12 = param_5 - 0xc;
          param_2 = (ulong *)((long)param_2 + 4);
          goto LAB_00450da4;
        }
      }
      goto LAB_0045090c;
    }
    break;
  case 4:
    if (param_5 < 0xc) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      if (param_5 - 8 < 4) {
        (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094," (invalid)");
        uVar13 = (ulong)(param_5 - 8);
        if ((uVar13 <= *(ulong *)(param_1 + 0x80)) &&
           (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - uVar13))) {
          return (ulong *)((long)param_2 + uVar13);
        }
      }
      else if ((3 < *(ulong *)(param_1 + 0x80)) &&
              (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))) {
        uVar15 = ((uint)*param_2 & 0xff00ff00) >> 8 | ((uint)*param_2 & 0xff00ff) << 8;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar8 = FUN_00451ee4(uVar15);
        (*UNRECOVERED_JUMPTABLE)(param_1,", vendor 0x%08x (%s)",uVar15,uVar8);
        UNRECOVERED_JUMPTABLE = FUN_0044e62c;
        if (uVar15 == 0x5c16c7) {
          UNRECOVERED_JUMPTABLE = FUN_0044e6e8;
        }
        goto LAB_00450f78;
      }
      goto LAB_0045090c;
    }
    break;
  case 5:
  case 7:
  case 0x12:
  case 0x13:
    if (param_5 != 8) goto LAB_00451ebc;
    break;
  case 6:
    if (param_5 < 0x20) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      if ((7 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 8))
         ) {
        uVar13 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))(param_1,"\n\t dpid 0x%016lx",uVar13 >> 0x20 | uVar13 << 0x20);
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 1 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))) {
          uVar15 = ((uint)param_2[1] & 0xff00ff00) >> 8 | ((uint)param_2[1] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,", n_buffers %u",uVar15 >> 0x10 | uVar15 << 0x10);
          if ((*(long *)(param_1 + 0x80) != 0) &&
             ((uint *)((long)param_2 + 0xcU) <= (uint *)(*(long *)(param_1 + 0x80) + -1))) {
            (**(code **)(param_1 + 0x98))
                      (param_1,", n_tables %u",*(undefined1 *)((long)param_2 + 0xc));
            uVar13 = *(ulong *)(param_1 + 0x80);
            if ((2 < uVar13) &&
               ((((long)param_2 + 0xdU <= uVar13 - 3 && (uVar13 != 3)) &&
                (param_2 + 2 <= (ulong *)(uVar13 - 4))))) {
              uVar15 = ((uint)param_2[2] & 0xff00ff00) >> 8 | ((uint)param_2[2] & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t capabilities 0x%08x",uVar15 >> 0x10 | uVar15 << 0x10);
              uVar15 = ((uint)param_2[2] & 0xff00ff00) >> 8 | ((uint)param_2[2] & 0xff00ff) << 8;
              FUN_0044ed2c(param_1,&DAT_00497440,uVar15 >> 0x10 | uVar15 << 0x10,0xffffff10);
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 ((uint *)((long)param_2 + 0x14U) <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                uVar15 = (*(uint *)((long)param_2 + 0x14) & 0xff00ff00) >> 8 |
                         (*(uint *)((long)param_2 + 0x14) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t actions 0x%08x",uVar15 >> 0x10 | uVar15 << 0x10);
                uVar15 = (*(uint *)((long)param_2 + 0x14) & 0xff00ff00) >> 8 |
                         (*(uint *)((long)param_2 + 0x14) & 0xff00ff) << 8;
                FUN_0044ed2c(param_1,&DAT_004974d0,uVar15 >> 0x10 | uVar15 << 0x10,0xfffff000);
                iVar12 = param_5 - 0x20;
                param_2 = param_2 + 3;
                goto LAB_00450bf0;
              }
            }
          }
        }
      }
      goto LAB_0045090c;
    }
    break;
  case 8:
  case 9:
    if (param_5 != 0xc) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      if ((1 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))
         ) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar8 = FUN_0046c6ac(&DAT_00497380,"invalid (0x%04x)",
                             CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1)));
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t flags %s",uVar8);
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           ((long)param_2 + 2U <= *(ulong *)(param_1 + 0x80) - 2)) {
          (**(code **)(param_1 + 0x98))
                    (param_1,", miss_send_len %u",
                     CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3))
                    );
LAB_00450688:
          return (ulong *)((long)param_2 + 4);
        }
      }
      goto LAB_0045090c;
    }
    break;
  case 10:
    if (param_5 < 0x12) goto LAB_00451ebc;
    if (*(int *)(param_1 + 0x28) < 1) break;
    if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4)))
    {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar15 = ((uint)*param_2 & 0xff00ff00) >> 8 | ((uint)*param_2 & 0xff00ff) << 8;
      uVar8 = FUN_0046c6ac(&DAT_00497610,"0x%08x",uVar15 >> 0x10 | uVar15 << 0x10);
      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t buffer_id %s",uVar8);
      if ((1 < *(ulong *)(param_1 + 0x80)) &&
         ((uint *)((long)param_2 + 4U) <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
        (**(code **)(param_1 + 0x98))
                  (param_1,", total_len %u",
                   CONCAT11(*(undefined1 *)((long)param_2 + 4),*(undefined1 *)((long)param_2 + 5)));
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           ((long)param_2 + 6U <= *(ulong *)(param_1 + 0x80) - 2)) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                               CONCAT11(*(undefined1 *)((long)param_2 + 6),
                                        *(undefined1 *)((long)param_2 + 7)));
          (*UNRECOVERED_JUMPTABLE)(param_1,", in_port %s",uVar8);
          if ((*(long *)(param_1 + 0x80) != 0) &&
             (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
             param_2 + 1 <= (ulong *)(*(long *)(param_1 + 0x80) + -1))) {
            uVar8 = FUN_0046c6ac(&DAT_00497630,"invalid (0x%02x)",(char)param_2[1]);
            (*UNRECOVERED_JUMPTABLE)(param_1,", reason %s",uVar8);
            if ((*(long *)(param_1 + 0x80) != 0) &&
               ((long)param_2 + 9U <= *(long *)(param_1 + 0x80) - 1U)) {
              iVar12 = param_5 - 0x12;
              param_2 = (ulong *)((long)param_2 + 10);
              goto LAB_00451130;
            }
          }
        }
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    goto LAB_00450874;
  case 0xb:
    if (param_5 != 0x58) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      puVar10 = (ulong *)FUN_0044f4c8(param_1,&DAT_004809a4,param_2,param_3);
      if (param_3 == puVar10) {
        return param_3;
      }
      if ((7 < *(ulong *)(param_1 + 0x80)) && (puVar10 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 8))
         ) {
        uVar13 = (*puVar10 & 0xff00ff00ff00ff00) >> 8 | (*puVar10 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t cookie 0x%016lx",uVar13 >> 0x20 | uVar13 << 0x20);
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           (puVar10 + 1 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))) {
          sVar6 = CONCAT11((char)puVar10[1],*(undefined1 *)((long)puVar10 + 9));
          if (sVar6 != 0) {
            (**(code **)(param_1 + 0x98))(param_1,", priority %u",sVar6);
          }
          if ((*(long *)(param_1 + 0x80) != 0) &&
             ((long)puVar10 + 10U <= *(long *)(param_1 + 0x80) - 1U)) {
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            uVar8 = FUN_0046c6ac(&DAT_004973c0,"unknown (0x%02x)",
                                 *(undefined1 *)((long)puVar10 + 10));
            (*UNRECOVERED_JUMPTABLE)(param_1,", reason %s",uVar8);
            uVar13 = *(ulong *)(param_1 + 0x80);
            if ((uVar13 != 0) &&
               ((((long)puVar10 + 0xbU <= uVar13 - 1 && (3 < uVar13)) &&
                ((uint *)((long)puVar10 + 0xcU) <= (uint *)(uVar13 - 4))))) {
              uVar15 = (*(uint *)((long)puVar10 + 0xc) & 0xff00ff00) >> 8 |
                       (*(uint *)((long)puVar10 + 0xc) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,", duration_sec %u",uVar15 >> 0x10 | uVar15 << 0x10);
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (puVar10 + 2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))) {
                uVar15 = ((uint)puVar10[2] & 0xff00ff00) >> 8 | ((uint)puVar10[2] & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,", duration_nsec %u",uVar15 >> 0x10 | uVar15 << 0x10);
                if ((1 < *(ulong *)(param_1 + 0x80)) &&
                   ((uint *)((long)puVar10 + 0x14U) <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
                  sVar6 = CONCAT11(*(undefined1 *)((long)puVar10 + 0x14),
                                   *(undefined1 *)((long)puVar10 + 0x15));
                  if (sVar6 != 0) {
                    (**(code **)(param_1 + 0x98))(param_1,", idle_timeout %u",sVar6);
                  }
                  uVar13 = *(ulong *)(param_1 + 0x80);
                  if (((1 < uVar13) && ((long)puVar10 + 0x16U <= uVar13 - 2)) &&
                     ((7 < uVar13 && (puVar10 + 3 <= (ulong *)(uVar13 - 8))))) {
                    uVar13 = (puVar10[3] & 0xff00ff00ff00ff00) >> 8 |
                             (puVar10[3] & 0xff00ff00ff00ff) << 8;
                    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 |
                             (uVar13 & 0xffff0000ffff) << 0x10;
                    (**(code **)(param_1 + 0x98))
                              (param_1,", packet_count %lu",uVar13 >> 0x20 | uVar13 << 0x20);
                    if ((7 < *(ulong *)(param_1 + 0x80)) &&
                       (puVar10 + 4 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 8))) {
                      uVar13 = (puVar10[4] & 0xff00ff00ff00ff00) >> 8 |
                               (puVar10[4] & 0xff00ff00ff00ff) << 8;
                      uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 |
                               (uVar13 & 0xffff0000ffff) << 0x10;
                      (**(code **)(param_1 + 0x98))
                                (param_1,", byte_count %lu",uVar13 >> 0x20 | uVar13 << 0x20);
                      return puVar10 + 5;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0045090c;
    }
    break;
  case 0xc:
    if (param_5 != 0x40) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (ulong *)(*(long *)(param_1 + 0x80) + -1))
         ) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar8 = FUN_0046c6ac(&DAT_00497400,"invalid (0x%02x)",(char)*param_2);
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t reason %s",uVar8);
        if ((6 < *(ulong *)(param_1 + 0x80)) &&
           ((long)param_2 + 1U <= *(ulong *)(param_1 + 0x80) - 7)) {
          param_2 = param_2 + 1;
          iVar12 = 0x30;
LAB_00450bf0:
          puVar10 = (ulong *)FUN_0044edd0(param_1,param_2,param_3,iVar12);
          return puVar10;
        }
      }
      goto LAB_0045090c;
    }
    break;
  case 0xd:
    if (param_5 < 0x10) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))
         ) {
        uVar15 = ((uint)*param_2 & 0xff00ff00) >> 8 | ((uint)*param_2 & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t buffer_id 0x%08x",uVar15 >> 0x10 | uVar15 << 0x10);
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           ((uint *)((long)param_2 + 4U) <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                               CONCAT11(*(undefined1 *)((long)param_2 + 4),
                                        *(undefined1 *)((long)param_2 + 5)));
          (*UNRECOVERED_JUMPTABLE)(param_1,", in_port %s",uVar8);
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             ((long)param_2 + 6U <= *(ulong *)(param_1 + 0x80) - 2)) {
            uVar15 = (uint)CONCAT11(*(undefined1 *)((long)param_2 + 6),
                                    *(undefined1 *)((long)param_2 + 7));
            if (uVar15 <= param_5 - 0x10) {
              param_2 = (ulong *)FUN_0044fad4(param_1,&DAT_004809a4,param_2 + 1,param_3,uVar15);
              if (param_3 == param_2) {
                return param_2;
              }
              iVar12 = (param_5 - 0x10) - uVar15;
LAB_00451130:
              puVar10 = (ulong *)FUN_00404948(param_1,param_2,param_3,iVar12);
              return puVar10;
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
            if ((uVar13 <= *(ulong *)(param_1 + 0x80)) &&
               (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - uVar13))) goto LAB_0045127c;
          }
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      goto LAB_00450874;
    }
    break;
  case 0xe:
    if (param_5 < 0x48) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      puVar10 = (ulong *)FUN_0044f4c8(param_1,&DAT_004809a4,param_2,param_3);
      if (param_3 == puVar10) {
        return param_3;
      }
      if ((7 < *(ulong *)(param_1 + 0x80)) && (puVar10 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 8))
         ) {
        uVar13 = (*puVar10 & 0xff00ff00ff00ff00) >> 8 | (*puVar10 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t cookie 0x%016lx",uVar13 >> 0x20 | uVar13 << 0x20);
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           (puVar10 + 1 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          uVar7 = CONCAT11((char)puVar10[1],*(undefined1 *)((long)puVar10 + 9));
          uVar8 = FUN_0046c6ac(&DAT_00497700,"invalid (0x%04x)",uVar7);
          (*UNRECOVERED_JUMPTABLE)(param_1,", command %s",uVar8);
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             ((long)puVar10 + 10U <= *(ulong *)(param_1 + 0x80) - 2)) {
            sVar6 = CONCAT11(*(undefined1 *)((long)puVar10 + 10),
                             *(undefined1 *)((long)puVar10 + 0xb));
            if (sVar6 != 0) {
              (**(code **)(param_1 + 0x98))(param_1,", idle_timeout %u",sVar6);
            }
            if ((1 < *(ulong *)(param_1 + 0x80)) &&
               ((uint *)((long)puVar10 + 0xcU) <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
              sVar6 = CONCAT11(*(undefined1 *)((long)puVar10 + 0xc),
                               *(undefined1 *)((long)puVar10 + 0xd));
              if (sVar6 != 0) {
                (**(code **)(param_1 + 0x98))(param_1,", hard_timeout %u",sVar6);
              }
              if ((1 < *(ulong *)(param_1 + 0x80)) &&
                 ((long)puVar10 + 0xeU <= *(ulong *)(param_1 + 0x80) - 2)) {
                sVar6 = CONCAT11(*(undefined1 *)((long)puVar10 + 0xe),
                                 *(undefined1 *)((long)puVar10 + 0xf));
                if (sVar6 != 0) {
                  (**(code **)(param_1 + 0x98))(param_1,", priority %u",sVar6);
                }
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (puVar10 + 2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))) {
                  if (uVar7 < 3) {
                    uVar15 = ((uint)puVar10[2] & 0xff00ff00) >> 8 |
                             ((uint)puVar10[2] & 0xff00ff) << 8;
                    uVar8 = FUN_0046c6ac(&DAT_00497610,"0x%08x",uVar15 >> 0x10 | uVar15 << 0x10);
                    (*UNRECOVERED_JUMPTABLE)(param_1,", buffer_id %s",uVar8);
                  }
                  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                  if ((1 < *(ulong *)(param_1 + 0x80)) &&
                     ((uint *)((long)puVar10 + 0x14U) <= (uint *)(*(ulong *)(param_1 + 0x80) - 2)))
                  {
                    if ((ushort)(uVar7 - 3) < 2) {
                      uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                                           CONCAT11(*(undefined1 *)((long)puVar10 + 0x14),
                                                    *(undefined1 *)((long)puVar10 + 0x15)));
                      (*UNRECOVERED_JUMPTABLE)(param_1,", out_port %s",uVar8);
                    }
                    if ((1 < *(ulong *)(param_1 + 0x80)) &&
                       ((long)puVar10 + 0x16U <= *(ulong *)(param_1 + 0x80) - 2)) {
                      (**(code **)(param_1 + 0x98))
                                (param_1,", flags 0x%04x",
                                 CONCAT11(*(undefined1 *)((long)puVar10 + 0x16),
                                          *(undefined1 *)((long)puVar10 + 0x17)));
                      FUN_0044ed2c(param_1,&DAT_00497760,
                                   CONCAT11(*(undefined1 *)((long)puVar10 + 0x16),
                                            *(undefined1 *)((long)puVar10 + 0x17)),0xfffffff8);
                      puVar10 = (ulong *)FUN_0044fad4(param_1,&DAT_004809a4,puVar10 + 3,param_3,
                                                      param_5 - 0x48);
                      return puVar10;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0045090c;
    }
    break;
  case 0xf:
    if (param_5 != 0x20) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      if ((1 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))
         ) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                             CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1)));
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t port_no %s",uVar8);
        if ((5 < *(ulong *)(param_1 + 0x80)) &&
           ((long)param_2 + 2U <= *(ulong *)(param_1 + 0x80) - 6)) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          uVar8 = FUN_004101c0(param_1);
          (*UNRECOVERED_JUMPTABLE)(param_1,", hw_addr %s",uVar8);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 1 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))) {
            uVar15 = ((uint)param_2[1] & 0xff00ff00) >> 8 | ((uint)param_2[1] & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t config 0x%08x",uVar15 >> 0x10 | uVar15 << 0x10);
            uVar15 = ((uint)param_2[1] & 0xff00ff00) >> 8 | ((uint)param_2[1] & 0xff00ff) << 8;
            FUN_0044ed2c(param_1,&DAT_00496c20,uVar15 >> 0x10 | uVar15 << 0x10,0xffffff80);
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               ((uint *)((long)param_2 + 0xcU) <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
              uVar15 = (*(uint *)((long)param_2 + 0xc) & 0xff00ff00) >> 8 |
                       (*(uint *)((long)param_2 + 0xc) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t mask 0x%08x",uVar15 >> 0x10 | uVar15 << 0x10);
              uVar15 = (*(uint *)((long)param_2 + 0xc) & 0xff00ff00) >> 8 |
                       (*(uint *)((long)param_2 + 0xc) & 0xff00ff) << 8;
              FUN_0044ed2c(param_1,&DAT_00496c20,uVar15 >> 0x10 | uVar15 << 0x10,0xffffff80);
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))) {
                uVar15 = ((uint)param_2[2] & 0xff00ff00) >> 8 | ((uint)param_2[2] & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t advertise 0x%08x",uVar15 >> 0x10 | uVar15 << 0x10);
                uVar15 = ((uint)param_2[2] & 0xff00ff00) >> 8 | ((uint)param_2[2] & 0xff00ff) << 8;
                FUN_0044ed2c(param_1,&DAT_00496d00,uVar15 >> 0x10 | uVar15 << 0x10,0xfffff000);
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   ((uint *)((long)param_2 + 0x14U) <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                  return param_2 + 3;
                }
              }
            }
          }
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      goto LAB_00450874;
    }
    break;
  case 0x10:
    if (param_5 < 0xc) goto LAB_00451ebc;
    if (*(int *)(param_1 + 0x28) < 1) break;
    if ((1 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2)))
    {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar7 = CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1));
      uVar8 = FUN_0046c6ac(&DAT_00497660,"invalid (0x%04x)",uVar7);
      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t type %s",uVar8);
      if ((1 < *(ulong *)(param_1 + 0x80)) && ((long)param_2 + 2U <= *(ulong *)(param_1 + 0x80) - 2)
         ) {
        (**(code **)(param_1 + 0x98))
                  (param_1,", flags 0x%04x",
                   CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3)));
        if (CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3)) != 0) {
          (**(code **)(param_1 + 0x98))(param_1," (bogus)");
        }
        puVar10 = (ulong *)((long)param_2 + 4);
        if (uVar7 == 3) {
LAB_00451240:
          if (param_5 == 0xc) {
            return puVar10;
          }
        }
        else {
          if (uVar7 < 4) {
            if (uVar7 != 0) {
              if (param_5 != 0x38) goto LAB_00451244;
              param_2 = (ulong *)FUN_0044f4c8(param_1,&DAT_004809a4,puVar10,param_3);
              if (param_3 == param_2) {
                return param_3;
              }
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if ((*(long *)(param_1 + 0x80) != 0) &&
                 (param_2 <= (ulong *)(*(long *)(param_1 + 0x80) + -1))) {
                uVar8 = FUN_0046c6ac(&DAT_00496dd0,"%u",(char)*param_2);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t table_id %s",uVar8);
                uVar13 = *(ulong *)(param_1 + 0x80);
                if ((uVar13 != 0) &&
                   (((UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
                     (long)param_2 + 1U <= uVar13 - 1 && (1 < uVar13)) &&
                    ((long)param_2 + 2U <= uVar13 - 2)))) {
                  uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                                       CONCAT11(*(undefined1 *)((long)param_2 + 2),
                                                *(undefined1 *)((long)param_2 + 3)));
                  (*UNRECOVERED_JUMPTABLE)(param_1,", out_port %s",uVar8);
                  goto LAB_00450688;
                }
              }
              goto LAB_0045090c;
            }
            goto LAB_00451240;
          }
          if (uVar7 != 5) {
            if (4 < uVar7) {
              if (uVar7 == 0xffff) {
                puVar10 = (ulong *)FUN_0044f9d8(param_1,puVar10,param_3);
                return puVar10;
              }
              return puVar10;
            }
            if (param_5 != 0x14) goto LAB_00451244;
            if ((1 < *(ulong *)(param_1 + 0x80)) &&
               (puVar10 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                                   CONCAT11(*(undefined1 *)((long)param_2 + 4),
                                            *(undefined1 *)((long)param_2 + 5)));
              (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t port_no %s",uVar8);
              if ((5 < *(ulong *)(param_1 + 0x80)) &&
                 ((long)param_2 + 6U <= *(ulong *)(param_1 + 0x80) - 6)) goto LAB_004513f8;
            }
            goto LAB_0045090c;
          }
          if (param_5 == 0x14) {
            if ((1 < *(ulong *)(param_1 + 0x80)) &&
               (puVar10 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                                   CONCAT11(*(undefined1 *)((long)param_2 + 4),
                                            *(undefined1 *)((long)param_2 + 5)));
              (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t port_no %s",uVar8);
              uVar13 = *(ulong *)(param_1 + 0x80);
              if ((1 < uVar13) &&
                 (((UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
                   (long)param_2 + 6U <= uVar13 - 2 && (3 < uVar13)) &&
                  (param_2 + 1 <= (ulong *)(uVar13 - 4))))) {
                uVar15 = ((uint)param_2[1] & 0xff00ff00) >> 8 | ((uint)param_2[1] & 0xff00ff) << 8;
                uVar8 = FUN_0046c6ac(&DAT_00496f90,"%u",uVar15 >> 0x10 | uVar15 << 0x10);
                (*UNRECOVERED_JUMPTABLE)(param_1,", queue_id %s",uVar8);
LAB_004513f8:
                return (ulong *)((long)param_2 + 0xc);
              }
            }
            goto LAB_0045090c;
          }
        }
LAB_00451244:
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
LAB_00451260:
        if ((uVar13 <= *(ulong *)(param_1 + 0x80)) &&
           (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - uVar13))) {
LAB_0045127c:
          return (ulong *)((long)param_2 + uVar13);
        }
      }
    }
    goto LAB_0045090c;
  case 0x11:
    if (param_5 < 0xc) goto LAB_00451ebc;
    if (*(int *)(param_1 + 0x28) < 1) break;
    if ((1 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2)))
    {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      sVar6 = CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1));
      uVar8 = FUN_0046c6ac(&DAT_00497660,"invalid (0x%04x)",sVar6);
      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t type %s",uVar8);
      if ((1 < *(ulong *)(param_1 + 0x80)) && ((long)param_2 + 2U <= *(ulong *)(param_1 + 0x80) - 2)
         ) {
        (**(code **)(param_1 + 0x98))
                  (param_1,", flags 0x%04x",
                   CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3)));
        FUN_0044ed2c(param_1,&DAT_004976e0,
                     CONCAT11(*(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3))
                     ,0xfffffffe);
        if (0 < *(int *)(param_1 + 0x28)) {
          if (sVar6 == 0) {
            UNRECOVERED_JUMPTABLE = (code *)&UNK_0044e3f4;
LAB_00450f78:
                    /* WARNING: Could not recover jumptable at 0x00450f94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar10 = (ulong *)(*UNRECOVERED_JUMPTABLE)
                                         (param_1,(uint *)((long)param_2 + 4),param_3,param_5 - 0xc)
            ;
            return puVar10;
          }
          if (sVar6 == 1) {
            UNRECOVERED_JUMPTABLE = FUN_00450170;
            goto LAB_00450f78;
          }
          if (sVar6 == 2) {
            UNRECOVERED_JUMPTABLE = FUN_0044dc84;
            goto LAB_00450f78;
          }
          if (sVar6 == 3) {
            UNRECOVERED_JUMPTABLE = FUN_0044f19c;
            goto LAB_00450f78;
          }
          if (sVar6 == 4) {
            UNRECOVERED_JUMPTABLE = FUN_0044ddd8;
            goto LAB_00450f78;
          }
          if (sVar6 == 5) {
            UNRECOVERED_JUMPTABLE = (code *)&UNK_0044e1d4;
            goto LAB_00450f78;
          }
          if (sVar6 == -1) {
            UNRECOVERED_JUMPTABLE = FUN_0044f9d8;
            goto LAB_00450f78;
          }
        }
        goto LAB_00451260;
      }
    }
    goto LAB_0045090c;
  case 0x14:
    if (param_5 != 0xc) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      if ((1 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))
         ) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                             CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1)));
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t port_no %s",uVar8);
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           ((long)param_2 + 2U <= *(ulong *)(param_1 + 0x80) - 2)) goto LAB_00450688;
      }
      goto LAB_0045090c;
    }
    break;
  case 0x15:
    if (param_5 < 0x10) goto LAB_00451ebc;
    if (0 < *(int *)(param_1 + 0x28)) {
      if ((1 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 2))
         ) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar8 = FUN_0046c6ac(&DAT_004968b0,"%u",
                             CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1)));
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t port_no %s",uVar8);
        if ((5 < *(ulong *)(param_1 + 0x80)) &&
           ((long)param_2 + 2U <= *(ulong *)(param_1 + 0x80) - 6)) {
          param_2 = param_2 + 1;
          puVar10 = param_2;
          uVar15 = param_5 - 0x10;
          while( true ) {
            if (uVar15 == 0) {
              return puVar10;
            }
            if (uVar15 < 8) break;
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((ulong *)(*(ulong *)(param_1 + 0x80) - 4) < puVar10)) goto LAB_00451eac;
            uVar4 = ((uint)*puVar10 & 0xff00ff00) >> 8 | ((uint)*puVar10 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1,"\n\t  queue_id %u",uVar4 >> 0x10 | uVar4 << 0x10)
            ;
            if ((*(ulong *)(param_1 + 0x80) < 2) ||
               ((uint *)(*(ulong *)(param_1 + 0x80) - 2) < (uint *)((long)puVar10 + 4)))
            goto LAB_00451eac;
            uVar4 = (uint)CONCAT11(*(undefined1 *)((long)puVar10 + 4),
                                   *(undefined1 *)((long)puVar10 + 5));
            (**(code **)(param_1 + 0x98))(param_1,", len %u",(ulong)uVar4);
            if ((uVar4 < 8) || (uVar15 < uVar4)) break;
            uVar13 = *(ulong *)(param_1 + 0x80);
            if ((uVar13 < 2) || (uVar13 - 2 < (long)puVar10 + 6U)) goto LAB_00451eac;
            puVar1 = puVar10 + 1;
            uVar5 = uVar4 - 8;
            if (*(int *)(param_1 + 0x28) < 2) {
              if ((uVar13 < (ulong)(long)(int)uVar5) ||
                 ((ulong *)(uVar13 - (long)(int)uVar5) < puVar1)) goto LAB_00451eac;
              puVar10 = (ulong *)((long)puVar1 + ((ulong)uVar4 - 8));
            }
            else {
              puVar10 = puVar1;
              for (uVar14 = uVar5; uVar14 != 0; uVar14 = uVar14 - uVar2) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (uVar14 < 8) {
LAB_00451e28:
                  uVar13 = (ulong)uVar5;
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
                  if ((*(ulong *)(param_1 + 0x80) < uVar13) ||
                     ((ulong *)(*(ulong *)(param_1 + 0x80) - uVar13) < puVar1)) goto LAB_00451eac;
                  puVar10 = (ulong *)((long)puVar1 + uVar13);
                  break;
                }
                if ((*(ulong *)(param_1 + 0x80) < 2) ||
                   ((ulong *)(*(ulong *)(param_1 + 0x80) - 2) < puVar10)) goto LAB_00451eac;
                sVar6 = CONCAT11((char)*puVar10,*(undefined1 *)((long)puVar10 + 1));
                uVar8 = FUN_0046c6ac(&DAT_004977a0,"invalid (0x%04x)",sVar6);
                (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t   property %s",uVar8);
                if ((*(ulong *)(param_1 + 0x80) < 2) ||
                   (*(ulong *)(param_1 + 0x80) - 2 < (long)puVar10 + 2U)) goto LAB_00451eac;
                uVar2 = (uint)CONCAT11(*(undefined1 *)((long)puVar10 + 2),
                                       *(undefined1 *)((long)puVar10 + 3));
                (**(code **)(param_1 + 0x98))(param_1,", len %u",(ulong)uVar2);
                if ((uVar2 < 8) || (uVar14 < uVar2)) goto LAB_00451e28;
                uVar13 = *(ulong *)(param_1 + 0x80);
                if ((uVar13 < 4) || ((uint *)(uVar13 - 4) < (uint *)((long)puVar10 + 4U)))
                goto LAB_00451eac;
                puVar11 = puVar10 + 1;
                if (sVar6 == 0) {
                  if (uVar2 != 8) {
LAB_00451d84:
                    (**(code **)(param_1 + 0x98))(param_1," (bogus)");
                    goto LAB_00451d38;
                  }
                }
                else if (sVar6 == 1) {
                  if (uVar2 != 0x10) goto LAB_00451d84;
                  if ((ulong *)(uVar13 - 2) < puVar11) goto LAB_00451eac;
                  uVar3 = (uint)CONCAT11((char)puVar10[1],*(undefined1 *)((long)puVar10 + 9));
                  if (uVar3 < 0x3e9) {
                    (**(code **)(param_1 + 0x98))(param_1,", rate %u.%u%%",uVar3 / 10,uVar3 % 10);
                  }
                  else {
                    (**(code **)(param_1 + 0x98))(param_1,", rate disabled");
                  }
                  if ((*(ulong *)(param_1 + 0x80) < 6) ||
                     (*(ulong *)(param_1 + 0x80) - 6 < (long)puVar10 + 10U)) goto LAB_00451eac;
                  puVar11 = puVar10 + 2;
                }
                else {
LAB_00451d38:
                  if ((*(ulong *)(param_1 + 0x80) < (ulong)(long)(int)(uVar2 - 4)) ||
                     ((ulong *)(*(ulong *)(param_1 + 0x80) - (long)(int)(uVar2 - 4)) < puVar11))
                  goto LAB_00451eac;
                  puVar11 = (ulong *)((long)puVar11 + ((ulong)uVar2 - 4));
                }
                puVar10 = puVar11;
              }
              if (param_3 == puVar10) {
                return param_3;
              }
            }
            uVar15 = uVar15 - uVar4;
          }
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
          uVar13 = (ulong)(param_5 - 0x10);
          if ((uVar13 <= *(ulong *)(param_1 + 0x80)) &&
             (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - uVar13))) {
            return (ulong *)((long)param_2 + uVar13);
          }
LAB_00451eac:
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          goto LAB_00450874;
        }
      }
      goto LAB_0045090c;
    }
  }
  if ((*(ulong *)(param_1 + 0x80) < (ulong)(param_5 - 8)) ||
     ((ulong *)(*(ulong *)(param_1 + 0x80) - (ulong)(param_5 - 8)) < param_2)) {
LAB_0045090c:
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_00450874:
    (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094," [|openflow]");
  }
  else {
    param_3 = (ulong *)((long)param_2 + (uVar13 - 8));
  }
  return param_3;
}

