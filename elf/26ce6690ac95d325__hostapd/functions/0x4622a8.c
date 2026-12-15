// 功能：功能未能确认；检查 uVar2 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004622a8
// address: 0x4622a8
// body: available
// range: 0x4622a8-0x46251b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004622a8(long param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  
  if (*(int *)(*(long *)(param_1 + 0x18) + 300) == 0) {
    return 0;
  }
  if ((1 < **(uint **)(param_1 + 0x890)) &&
     ((*(ushort *)(*(long *)(param_1 + 0x18) + 0x128) >> 0xc & 1) != 0)) {
    FUN_00427ff0(2,"Disable HT capability [DSSS_CCK-40] on 5 GHz band");
    *(ushort *)(*(long *)(param_1 + 0x18) + 0x128) =
         *(ushort *)(*(long *)(param_1 + 0x18) + 0x128) & 0xefff;
  }
  lVar9 = *(long *)(param_1 + 0x18);
  piVar10 = *(int **)(param_1 + 0x890);
  uVar2 = *(ushort *)(lVar9 + 0x128);
  uVar3 = *(ushort *)(piVar10 + 8);
  if (((uVar2 & 1) == 0) || ((uVar3 & 1) != 0)) {
    if ((*(char *)(lVar9 + 0x26) == '\0') && (((uVar2 >> 1 & 1) != 0 && ((uVar3 >> 1 & 1) == 0)))) {
      pcVar7 = "Driver does not support configured HT capability [HT40*]";
    }
    else {
      if ((uVar2 & 0xc) == 0) {
        if ((*(uint *)(param_1 + 0x860) & 1) == 0) {
          pcVar7 = "Driver does not support configured HT capability [SMPS-STATIC]";
          goto LAB_00462320;
        }
      }
      else if (((uVar2 & 0xc) == 4) && ((*(uint *)(param_1 + 0x860) >> 1 & 1) == 0)) {
        pcVar7 = "Driver does not support configured HT capability [SMPS-DYNAMIC]";
        goto LAB_00462320;
      }
      if (((uVar2 >> 4 & 1) == 0) || ((uVar3 >> 4 & 1) != 0)) {
        if (((uVar2 >> 5 & 1) == 0) || ((uVar3 >> 5 & 1) != 0)) {
          if (((uVar2 >> 6 & 1) == 0) || ((uVar3 >> 6 & 1) != 0)) {
            if (((uVar2 >> 7 & 1) == 0) || ((uVar3 >> 7 & 1) != 0)) {
              if ((uVar3 & 0x300) < (uVar2 & 0x300)) {
                pcVar7 = "Driver does not support configured HT capability [RX-STBC*]";
              }
              else if (((uVar2 >> 10 & 1) == 0) || ((uVar3 >> 10 & 1) != 0)) {
                if (((uVar2 >> 0xb & 1) == 0) || ((uVar3 >> 0xb & 1) != 0)) {
                  if (((uVar2 >> 0xc & 1) == 0) || ((uVar3 >> 0xc & 1) != 0)) {
                    bVar4 = (uVar2 & 0x8000) == 0;
                    if ((!bVar4 && (short)uVar3 < 0) != bVar4) {
                      if (*(int *)(lVar9 + 0x144) != 0) {
                        uVar1 = *(undefined4 *)(lVar9 + 0x140);
                        iVar5 = piVar10[0xd];
                        FUN_00427ff0(2,"hw vht capab: 0x%x, conf vht capab: 0x%x",iVar5,uVar1);
                        if ((((*piVar10 == 1) &&
                             (*(int *)(*(long *)**(undefined8 **)(param_1 + 0x18) + 0x654) != 0)) &&
                            (piVar10[0xd] == 0)) && (*(int **)(param_1 + 0x880) != (int *)0x0)) {
                          piVar10 = *(int **)(param_1 + 0x880);
                          for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x888); iVar8 = iVar8 + 1) {
                            if (*piVar10 == 2) {
                              iVar5 = piVar10[0xd];
                              FUN_00427ff0(2,"update hw vht capab based on 5 GHz band: 0x%x",iVar5);
                              break;
                            }
                            piVar10 = piVar10 + 0x22;
                          }
                        }
                        iVar5 = FUN_0042f1ec(iVar5,uVar1);
                        if (iVar5 == 0) {
                          return 0xffffffff;
                        }
                      }
                      uVar6 = FUN_0046215c(param_1);
                      if ((int)uVar6 == 0) {
                        iVar5 = FUN_00461528(param_1);
                        return (ulong)-(uint)(iVar5 == 0);
                      }
                      return uVar6;
                    }
                    pcVar7 = "Driver does not support configured HT capability [LSIG-TXOP-PROT]";
                  }
                  else {
                    pcVar7 = "Driver does not support configured HT capability [DSSS_CCK-40]";
                  }
                }
                else {
                  pcVar7 = "Driver does not support configured HT capability [MAX-AMSDU-7935]";
                }
              }
              else {
                pcVar7 = "Driver does not support configured HT capability [DELAYED-BA]";
              }
            }
            else {
              pcVar7 = "Driver does not support configured HT capability [TX-STBC]";
            }
          }
          else {
            pcVar7 = "Driver does not support configured HT capability [SHORT-GI-40]";
          }
        }
        else {
          pcVar7 = "Driver does not support configured HT capability [SHORT-GI-20]";
        }
      }
      else {
        pcVar7 = "Driver does not support configured HT capability [GF]";
      }
    }
  }
  else {
    pcVar7 = "Driver does not support configured HT capability [LDPC]";
  }
LAB_00462320:
  FUN_00427ff0(5,pcVar7);
  return 0xffffffff;
}

