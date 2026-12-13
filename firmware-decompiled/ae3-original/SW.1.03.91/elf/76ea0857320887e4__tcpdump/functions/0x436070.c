// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00436070
// address: 0x436070
// body: available
// range: 0x436070-0x43659b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43656c to 0x4295a8 FUN_004295a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00436070(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  code *UNRECOVERED_JUMPTABLE_00;
  byte *pbVar10;
  
  if (*(int *)(param_1 + 4) == 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0048466b);
  }
  if ((1 < *(ulong *)(param_1 + 0x80)) && (param_2 + 0x1cU <= *(ulong *)(param_1 + 0x80) - 2)) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar2 = (*(uint *)(param_2 + 0x12) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x12) & 0xff00ff) << 8;
    uVar5 = FUN_0043600c(uVar2 >> 0x10 | uVar2 << 0x10,param_2 + 0x16);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,"%s.%04x > ",uVar5,
               CONCAT11(*(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d)));
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar2 = (*(uint *)(param_2 + 6) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 6) & 0xff00ff) << 8;
    uVar5 = FUN_0043600c(uVar2 >> 0x10 | uVar2 << 0x10,param_2 + 10);
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,"%s.%04x: ",uVar5,
               CONCAT11(*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11)));
    if ((1 < *(ulong *)(param_1 + 0x80)) &&
       (uVar6 = *(ulong *)(param_1 + 0x80) - 2, param_2 + 2U <= uVar6)) {
      uVar2 = (uint)CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3));
      uVar1 = param_2 + 0x1e;
      param_3 = uVar2 - 0x1e;
      uVar3 = CONCAT11(*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
      if (uVar3 == 0x455) {
        pcVar7 = "ipx-netbios %d";
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        goto LAB_004361a0;
      }
      if (0x455 < uVar3) {
        if (uVar3 == 0x553) {
          pcVar7 = "ipx-nwlink-dgm %d";
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        }
        else {
          if (uVar3 == 0x85be) {
            FUN_004295a8(param_1,uVar1,param_3);
            return;
          }
          if (uVar3 != 0x456) {
LAB_00436570:
                    /* WARNING: Could not recover jumptable at 0x00436598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x98))(param_1,&UNK_00484757,uVar3,param_3);
            return;
          }
          pcVar7 = "ipx-diags %d";
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        }
        goto LAB_004361a0;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if (uVar3 == 0x452) {
        if (uVar1 <= uVar6) {
          pbVar10 = (byte *)(param_2 + 0x20);
          param_3 = uVar2 - 0x20;
          uVar3 = CONCAT11(*(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f));
          switch(uVar3) {
          case 1:
          case 3:
            if (uVar3 == 1) {
              pcVar7 = "ipx-sap-req";
            }
            else {
              pcVar7 = "ipx-sap-nearest-req";
            }
            (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar7);
            if ((1 < *(ulong *)(param_1 + 0x80)) &&
               (pbVar10 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              uVar5 = FUN_00410b30(param_1,(uint)*(byte *)(param_2 + 0x20) |
                                           (CONCAT11(*(byte *)(param_2 + 0x20),
                                                     *(undefined1 *)(param_2 + 0x21)) & 0xff00ff) <<
                                           8);
                    /* WARNING: Could not recover jumptable at 0x004362a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00475c00,uVar5);
              return;
            }
            break;
          case 2:
          case 4:
            if (uVar3 == 2) {
              pcVar7 = "ipx-sap-resp";
            }
            else {
              pcVar7 = "ipx-sap-nearest-resp";
            }
            iVar8 = 0;
            (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar7);
            while( true ) {
              if (param_3 == 0 || 7 < iVar8) {
                return;
              }
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar10)) goto LAB_00436384;
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              uVar5 = FUN_00410b30(param_1,(uint)*pbVar10 |
                                           (CONCAT11(*pbVar10,pbVar10[1]) & 0xff00ff) << 8);
              (*UNRECOVERED_JUMPTABLE_00)(param_1," %s \'",uVar5);
              iVar4 = FUN_0046c214(param_1,pbVar10 + 2,0x30,*(undefined8 *)(param_1 + 0x80));
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (iVar4 != 0) break;
              if ((*(ulong *)(param_1 + 0x80) < 10) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 10) < pbVar10 + 0x32)) goto LAB_00436384;
              param_3 = param_3 - 0x40;
              iVar8 = iVar8 + 1;
              uVar2 = (*(uint *)(pbVar10 + 0x32) & 0xff00ff00) >> 8 |
                      (*(uint *)(pbVar10 + 0x32) & 0xff00ff) << 8;
              uVar5 = FUN_0043600c(uVar2 >> 0x10 | uVar2 << 0x10,pbVar10 + 0x36);
              pbVar10 = pbVar10 + 0x40;
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"\' addr %s",uVar5);
            }
            (*UNRECOVERED_JUMPTABLE_00)(param_1,"\'");
            break;
          default:
            pcVar7 = "ipx-sap-?%x";
            param_3 = (uint)uVar3;
            goto LAB_004361a0;
          }
        }
      }
      else {
        if (uVar3 != 0x453) {
          if (uVar3 != 0x451) goto LAB_00436570;
          pcVar7 = "ipx-ncp %d";
          goto LAB_004361a0;
        }
        if (uVar1 <= uVar6) {
          param_3 = uVar2 - 0x20;
          uVar3 = CONCAT11(*(undefined1 *)(param_2 + 0x1e),*(undefined1 *)(param_2 + 0x1f));
          if (uVar3 == 1) {
            (*UNRECOVERED_JUMPTABLE_00)(param_1,"ipx-rip-req");
            if (param_3 == 0) {
              return;
            }
            if ((1 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x26U <= *(ulong *)(param_1 + 0x80) - 2)) {
              uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x004364a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(param_1 + 0x98))
                        (param_1," %08x/%d.%d",uVar2 >> 0x10 | uVar2 << 0x10,
                         CONCAT11(*(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25)),
                         CONCAT11(*(undefined1 *)(param_2 + 0x26),*(undefined1 *)(param_2 + 0x27)));
              return;
            }
          }
          else {
            if (uVar3 != 2) {
              pcVar7 = "ipx-rip-?%x";
              param_3 = (uint)uVar3;
              goto LAB_004361a0;
            }
            iVar8 = 0;
            (*UNRECOVERED_JUMPTABLE_00)(param_1,"ipx-rip-resp");
            puVar9 = (undefined1 *)(param_2 + 0x26);
            while( true ) {
              if (0x31 < iVar8 || param_3 == 0) {
                return;
              }
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < puVar9)) break;
              param_3 = param_3 - 8;
              iVar8 = iVar8 + 1;
              uVar2 = (*(uint *)(puVar9 + -6) & 0xff00ff00) >> 8 |
                      (*(uint *)(puVar9 + -6) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1," %08x/%d.%d",uVar2 >> 0x10 | uVar2 << 0x10,
                         CONCAT11(puVar9[-2],puVar9[-1]),CONCAT11(*puVar9,puVar9[1]));
              puVar9 = puVar9 + 8;
            }
          }
        }
      }
    }
  }
LAB_00436384:
  pcVar7 = "[|ipx %d]";
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_004361a0:
                    /* WARNING: Could not recover jumptable at 0x004361b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar7,param_3);
  return;
}

