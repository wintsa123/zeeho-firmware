// 功能：功能未能确认；可见对 vector、_Vector_base 的调用。
// rea decompile_all
// name: FUN_0036d7d4
// address: 0x36d7d4
// body: available
// range: 0x36d7d4-0x36dd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036d7d4(int *param_1,undefined8 param_2,long param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  undefined1 local_39;
  undefined1 *local_38;
  undefined8 uStack_30;
  undefined1 *local_28;
  undefined8 uStack_20;
  vector<int,std::allocator<int>> avStack_18 [24];
  
  FUN_0036c720(param_2,param_4);
  if ((1 < *param_1 - 7U) && ((*(byte *)(param_1 + 1) >> 1 & 1) != 0)) {
    FUN_0035781c(param_2,&DAT_003c8193);
  }
  switch(*param_1) {
  case 0:
    pcVar6 = "BOL";
    break;
  case 1:
    pcVar6 = "EOL";
    break;
  case 2:
    pcVar6 = "word boundary";
    break;
  case 3:
    FUN_003577a0(param_2,"character ");
    FUN_003577a0(param_2,"inputPosition %u ",param_1[0xb]);
    if (((*(byte *)(param_3 + 1) >> 1 & 1) == 0) ||
       (uVar2 = param_1[2], 0x19 < (uVar2 | 0x20) - 0x61)) {
      uVar2 = param_1[2];
    }
    else {
      uVar4 = 0xffffffdf;
      if (0x19 < uVar2 - 0x61) {
        uVar4 = 0xffffffff;
      }
      FUN_0036c774(param_2,uVar2 & uVar4);
      FUN_0035781c(param_2,"/");
      uVar2 = param_1[2] | (uint)(param_1[2] - 0x41U < 0x1a) << 5;
    }
    FUN_0036c774(param_2,uVar2);
    FUN_0036cbf4(param_1,param_2);
    if (param_1[8] == 0) goto LAB_0036d938;
    goto LAB_0036d91c;
  case 4:
    FUN_0035781c(param_2,"character class ");
    lVar7 = *(long *)(param_1 + 2);
    if ((*(byte *)(lVar7 + 0x68) >> 2 & 1) == 0) {
      lVar5 = FUN_0035eeb4(param_3);
      if (lVar7 == lVar5) {
        pcVar6 = "<newline>";
      }
      else {
        lVar5 = *(long *)(param_1 + 2);
        lVar7 = FUN_0036f7e8(param_3);
        if (lVar5 == lVar7) {
          pcVar6 = "<digits>";
        }
        else {
          lVar5 = *(long *)(param_1 + 2);
          lVar7 = FUN_00371518(param_3);
          if (lVar5 == lVar7) {
            pcVar6 = "<whitespace>";
          }
          else {
            lVar5 = *(long *)(param_1 + 2);
            lVar7 = FUN_0035ef7c(param_3);
            if (lVar5 == lVar7) {
              pcVar6 = "<word>";
            }
            else {
              lVar5 = *(long *)(param_1 + 2);
              lVar7 = FUN_0035ef18(param_3);
              if (lVar5 == lVar7) {
                pcVar6 = "<unicode ignore case>";
              }
              else {
                lVar5 = *(long *)(param_1 + 2);
                lVar7 = FUN_0036f84c(param_3);
                if (lVar5 == lVar7) {
                  pcVar6 = "<non-digits>";
                }
                else {
                  lVar5 = *(long *)(param_1 + 2);
                  lVar7 = FUN_0036f8b0(param_3);
                  if (lVar5 == lVar7) {
                    pcVar6 = "<non-whitespace>";
                  }
                  else {
                    lVar5 = *(long *)(param_1 + 2);
                    lVar7 = FUN_0037157c(param_3);
                    if (lVar5 == lVar7) {
                      pcVar6 = "<non-word>";
                    }
                    else {
                      lVar5 = *(long *)(param_1 + 2);
                      lVar7 = FUN_003714b4(param_3);
                      if (lVar5 == lVar7) {
                        pcVar6 = "<unicode non-ignore case>";
                      }
                      else {
                        local_38 = &local_39;
                        local_39 = 0;
                        uStack_30 = param_2;
                        local_28 = local_38;
                        uStack_20 = param_2;
                        FUN_0035781c(param_2,&DAT_0039374c);
                        std::vector<int,std::allocator<int>>::vector
                                  (avStack_18,*(vector **)(param_1 + 2));
                        FUN_0036c87c(&local_38,"ASCII",avStack_18);
                        std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                                  ((_Vector_base<int,std::allocator<int>> *)avStack_18);
                        FUN_0036f024(avStack_18,*(long *)(param_1 + 2) + 0x18);
                        FUN_0036caa8(&local_28,"ASCII",avStack_18);
                        FUN_0036eea4(avStack_18);
                        std::vector<int,std::allocator<int>>::vector
                                  (avStack_18,(vector *)(*(long *)(param_1 + 2) + 0x30));
                        FUN_0036c87c(&local_38,"Unicode",avStack_18);
                        std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                                  ((_Vector_base<int,std::allocator<int>> *)avStack_18);
                        FUN_0036f024(avStack_18,*(long *)(param_1 + 2) + 0x48);
                        FUN_0036caa8(&local_28,"Unicode",avStack_18);
                        FUN_0036eea4(avStack_18);
                        pcVar6 = "]";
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
    else {
      pcVar6 = "<any character>";
    }
    FUN_0035781c(param_2,pcVar6);
    FUN_0036cbf4(param_1,param_2);
    if ((param_1[8] == 0) && ((*(byte *)(param_3 + 1) >> 4 & 1) == 0)) goto LAB_0036d938;
LAB_0036d91c:
    FUN_0035781c(param_2,",frame location ");
    FUN_0035785c(param_2,param_1[0xc]);
LAB_0036d938:
    FUN_0035781c(param_2,&DAT_00383875);
    return;
  case 5:
    FUN_0035781c(param_2,"back reference to subpattern #");
    FUN_0035785c(param_2,param_1[2]);
    iVar3 = param_1[0xc];
    pcVar6 = ",frame location ";
    goto LAB_0036dbdc;
  case 6:
    pcVar6 = "forward reference";
    break;
  case 7:
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      pcVar6 = "non-captured ";
    }
    else {
      pcVar6 = "captured ";
    }
    FUN_0035781c(param_2,pcVar6);
  case 8:
    if ((*(byte *)(param_1 + 1) >> 1 & 1) != 0) {
      FUN_0035781c(param_2,"inverted ");
    }
    if (*param_1 == 7) {
      pcVar6 = "subpattern";
    }
    else {
      if (*param_1 != 8) goto LAB_0036dc40;
      pcVar6 = "assertion";
    }
    FUN_0035781c(param_2,pcVar6);
LAB_0036dc40:
    if ((*(byte *)(param_1 + 1) & 1) != 0) {
      FUN_0035781c(param_2," #");
      FUN_0035785c(param_2,param_1[4]);
    }
    FUN_0036cbf4(param_1,param_2);
    if ((char)param_1[6] != '\0') {
      FUN_0035781c(param_2,",copy");
    }
    if (*(char *)((long)param_1 + 0x19) != '\0') {
      FUN_0035781c(param_2,",terminal");
    }
    FUN_0036ee58(param_2,",frame location ",param_1[0xc]);
    if (1 < (uint)((*(long **)(param_1 + 2))[1] - **(long **)(param_1 + 2) >> 3)) {
      FUN_0036c720(param_2,param_4 + 1);
      iVar3 = param_1[0xc];
      if ((param_1[10] == 1) && ((char)param_1[6] == '\0')) {
        iVar1 = iVar3 + 2;
      }
      else {
        iVar1 = iVar3 + 4;
        if (*(char *)((long)param_1 + 0x19) != '\0') {
          iVar1 = iVar3 + 1;
        }
      }
      FUN_0036ee58(param_2,"alternative list,frame location ",iVar1);
    }
    FUN_0036de80(*(undefined8 *)(param_1 + 2),param_2,param_3,param_4 + 1);
    return;
  case 9:
    pcVar6 = ".* enclosure,frame location ";
    iVar3 = *(int *)(param_3 + 0xc);
LAB_0036dbdc:
    FUN_0036ee58(param_2,pcVar6,iVar3);
  default:
    goto switchD_0036d850_default;
  }
  FUN_0036ee2c(param_2,pcVar6);
switchD_0036d850_default:
  return;
}

