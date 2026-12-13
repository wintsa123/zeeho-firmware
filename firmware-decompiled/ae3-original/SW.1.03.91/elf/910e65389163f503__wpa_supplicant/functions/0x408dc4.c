// 功能：功能未能确认；可见对 strcasecmp、strncasecmp 的调用。
// rea decompile_all
// name: FUN_00408dc4
// address: 0x408dc4
// body: available
// range: 0x408dc4-0x4090bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00408dc4(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte abStack_18 [8];
  byte abStack_10 [8];
  undefined8 local_8;
  
  pbVar6 = (byte *)0x0;
  local_8 = 0;
  pbVar7 = (byte *)0x0;
  uVar5 = 0;
  uVar2 = 0xffffffff;
  while (pcVar3 = (char *)FUN_00415a5c(param_2,&DAT_004c9273,&local_8), pcVar3 != (char *)0x0) {
    iVar1 = strcasecmp(pcVar3,"scan");
    if (iVar1 == 0) {
      uVar5 = uVar5 | 1;
    }
    else {
      iVar1 = strcasecmp(pcVar3,"sched");
      if (iVar1 == 0) {
        uVar5 = uVar5 | 2;
      }
      else {
        iVar1 = strcasecmp(pcVar3,"pno");
        if (iVar1 == 0) {
          uVar5 = uVar5 | 4;
        }
        else {
          iVar1 = strcasecmp(pcVar3,"all");
          if (iVar1 == 0) {
            uVar5 = *(uint *)(param_1 + 0xeb0);
          }
          else {
            iVar1 = strncasecmp(pcVar3,"enable=",7);
            if (iVar1 == 0) {
              uVar2 = atoi(pcVar3 + 7);
            }
            else {
              iVar1 = strncasecmp(pcVar3,"addr=",5);
              if (iVar1 == 0) {
                iVar1 = FUN_004149cc(pcVar3 + 5,abStack_18);
                if (iVar1 != 0) {
                  pcVar4 = "CTRL: Invalid MAC address: %s";
LAB_00408f04:
                  FUN_004161dc(3,pcVar4,pcVar3);
                  return 0xffffffff;
                }
                pbVar6 = abStack_18;
              }
              else {
                iVar1 = strncasecmp(pcVar3,"mask=",5);
                if (iVar1 != 0) {
                  pcVar4 = "CTRL: Invalid MAC_RAND_SCAN parameter: %s";
                  goto LAB_00408f04;
                }
                iVar1 = FUN_004149cc(pcVar3 + 5,abStack_10);
                if (iVar1 != 0) {
                  pcVar4 = "CTRL: Invalid MAC address mask: %s";
                  goto LAB_00408f04;
                }
                pbVar7 = abStack_10;
              }
            }
          }
        }
      }
    }
  }
  if (uVar5 == 0) {
    pcVar3 = "CTRL: MAC_RAND_SCAN no type specified";
  }
  else {
    if ((uVar5 & (*(uint *)(param_1 + 0xeb0) ^ 0xffffffff)) != 0) {
      FUN_004161dc(3,"CTRL: MAC_RAND_SCAN types=%u != supported=%u",uVar5);
      return 0xffffffff;
    }
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        FUN_004a966c(param_1,uVar5);
        if (*(int *)(param_1 + 0xe74) == 0) {
          if (*(int *)(param_1 + 0x27c) == 0) {
            return 0;
          }
          if ((uVar5 >> 1 & 1) == 0) {
            return 0;
          }
          FUN_004a9b34(param_1);
          return 0;
        }
        uVar5 = uVar5 >> 2 & 1;
joined_r0x004090a4:
        if (uVar5 != 0) {
          FUN_004a960c(param_1);
          FUN_004a927c(param_1);
        }
        return 0;
      }
      if ((pbVar6 != (byte *)0x0) == (pbVar7 != (byte *)0x0)) {
        if ((pbVar7 == (byte *)0x0) || (((*pbVar7 & 1) != 0 && ((*pbVar6 & 1) == 0)))) {
          if ((uVar5 & 1) != 0) {
            FUN_004a96cc(param_1,1,pbVar6,pbVar7);
          }
          if ((((uVar5 >> 1 & 1) != 0) &&
              (FUN_004a96cc(param_1,2,pbVar6,pbVar7), *(int *)(param_1 + 0x27c) != 0)) &&
             (*(int *)(param_1 + 0xe74) == 0)) {
            FUN_004a9b34(param_1);
          }
          if ((uVar5 >> 2 & 1) == 0) {
            return 0;
          }
          FUN_004a96cc(param_1,4,pbVar6,pbVar7);
          uVar5 = *(uint *)(param_1 + 0xe74);
          goto joined_r0x004090a4;
        }
        pcVar3 = "CTRL: MAC_RAND_SCAN cannot allow multicast address";
      }
      else {
        pcVar3 = "CTRL: MAC_RAND_SCAN invalid addr/mask combination";
      }
    }
    else {
      pcVar3 = "CTRL: MAC_RAND_SCAN enable=<0/1> not specified";
    }
  }
  FUN_004161dc(3,pcVar3);
  return 0xffffffff;
}

