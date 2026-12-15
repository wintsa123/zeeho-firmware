// 功能：功能未能确认；可见对 PutBit 的调用。
// rea decompile_all
// name: FUN_00107f10
// address: 0x107f10
// body: available
// range: 0x107f10-0x1080a3 inclusive
// range: 0x1080a8-0x10821b inclusive
// range: 0x108220-0x1083f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107f10(int *param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int local_20 [4];
  int local_10;
  int local_c;
  int iStack_8;
  int local_4;
  
  if (param_5 == 0) {
    iVar5 = param_1[2];
    if (iVar5 == 2) {
      return 0xf;
    }
    if (param_3 != 4) {
      if ((short)param_1[0xac91] == 0) {
        return 0xb;
      }
      iVar4 = param_1[0x8f];
      if (param_1[0xac90] < param_1[0x8f]) {
        iVar4 = param_1[0xac90];
      }
      goto LAB_00107f74;
    }
    if (param_1[0x1082] == 0) {
      return 0xb;
    }
    if ((iVar5 < 0) || ((1 < iVar5 && (iVar5 != 3)))) goto LAB_00108338;
    iVar4 = param_1[0x8f];
    if (0x28 < iVar4) {
      iVar4 = 0x28;
    }
    iVar4 = iVar4 + 0x1a;
    if (param_4 == 0) {
      return iVar4;
    }
  }
  else {
    PutBit(param_2,0,1);
    PutBit(param_2,(long)param_1[2],2);
    PutBit(param_2,(long)*param_1,1);
    if (param_1[2] == 2) {
      piVar8 = param_1 + 0x86;
      PutBit(param_2,(long)param_1[0x8e],4);
      iVar1 = param_1[0x85];
      iVar4 = 0;
      iVar5 = 0;
      if (0 < iVar1) {
        do {
          iVar2 = *piVar8;
          if (0 < iVar2) {
            local_20[iVar4] = iVar5;
            iVar6 = iVar4 + 1;
            if (iVar2 != 1) {
              local_20[iVar6] = iVar5;
              iVar6 = iVar4 + 2;
              if (iVar2 != 2) {
                local_20[iVar6] = iVar5;
                iVar6 = iVar4 + 3;
                if (iVar2 != 3) {
                  local_20[iVar6] = iVar5;
                  iVar6 = iVar4 + 4;
                  if (iVar2 != 4) {
                    local_20[iVar6] = iVar5;
                    iVar6 = iVar4 + 5;
                    if (iVar2 != 5) {
                      local_20[iVar6] = iVar5;
                      iVar6 = iVar4 + 6;
                      if (iVar2 != 6) {
                        local_20[iVar6] = iVar5;
                        iVar6 = iVar4 + 7;
                        if (iVar2 != 7) {
                          iVar4 = iVar4 + 8;
                          local_20[iVar6] = iVar5;
                          goto LAB_00108288;
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar4 = iVar6;
          }
LAB_00108288:
          iVar5 = iVar5 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar5 != iVar1);
      }
      cVar3 = (local_20[0] == local_20[1]) * '\x02';
      if (local_20[1] == local_20[2]) {
        cVar3 = cVar3 + '\x01';
      }
      cVar3 = cVar3 * '\x02';
      if (local_20[2] == local_20[3]) {
        cVar3 = cVar3 + '\x01';
      }
      cVar3 = cVar3 * '\x02';
      if (local_20[3] == local_10) {
        cVar3 = cVar3 + '\x01';
      }
      cVar3 = cVar3 * '\x02';
      if (local_c == local_10) {
        cVar3 = cVar3 + '\x01';
      }
      cVar3 = cVar3 * '\x02';
      if (local_c == iStack_8) {
        cVar3 = cVar3 + '\x01';
      }
      cVar3 = cVar3 * '\x02';
      if (iStack_8 == local_4) {
        cVar3 = cVar3 + '\x01';
      }
      PutBit(param_2,cVar3,7);
      return 0xf;
    }
    PutBit(param_2,(long)param_1[0x8e],6);
    if (param_3 != 4) {
      PutBit(param_2,(long)param_1[0xac91],1);
      if ((short)param_1[0xac91] == 0) {
        return 0xb;
      }
      iVar4 = param_1[0x8f];
      iVar5 = param_1[0xac90];
      if (param_1[0xad12] == -1) {
        PutBit(param_2,0,1);
      }
      else {
        PutBit(param_2,1,1);
        PutBit(param_2,(long)param_1[0xad12],5);
      }
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      if (0 < iVar4) {
        piVar8 = param_1 + 0xac92;
        do {
          piVar7 = piVar8 + 1;
          PutBit(param_2,(long)*piVar8,1);
          piVar8 = piVar7;
        } while (piVar7 != param_1 + (ulong)(iVar4 - 1) + 0xac93);
      }
LAB_00107f74:
      iVar5 = 6;
      if (param_1[0xad12] == -1) {
        iVar5 = 1;
      }
      return iVar5 + iVar4 + 0xb;
    }
    PutBit(param_2,(long)param_1[0x1082],1);
    if (param_1[0x1082] == 0) {
      return 0xb;
    }
    PutBit(param_2,1,1);
    iVar4 = param_1[2];
    if ((iVar4 < 0) || ((1 < iVar4 && (iVar4 != 3)))) {
LAB_00108338:
      iVar4 = 0xc;
    }
    else {
      PutBit(param_2,(long)param_1[0x107a],0xb);
      PutBit(param_2,(long)param_1[0xfee],3);
      iVar4 = param_1[0x8f];
      if (0x28 < iVar4) {
        iVar4 = 0x28;
      }
      if (0 < iVar4) {
        piVar8 = param_1 + 0xffa;
        do {
          piVar7 = piVar8 + 1;
          PutBit(param_2,(long)*piVar8,1);
          piVar8 = piVar7;
        } while (piVar7 != param_1 + (ulong)(iVar4 - 1) + 0xffb);
      }
      iVar4 = iVar4 + 0x1a;
    }
    if (param_4 == 0) {
      return iVar4;
    }
    if (param_1[0x1082] == 0) {
      return iVar4;
    }
    if (param_5 != 0) {
      PutBit(param_2,1,1);
      iVar5 = param_1[2];
      if ((-1 < iVar5) && ((iVar5 < 2 || (iVar5 == 3)))) {
        PutBit(param_2,(long)param_1[0x107a],0xb);
        PutBit(param_2,(long)param_1[0xfee],3);
        iVar5 = param_1[0x8f];
        if (0x28 < iVar5) {
          iVar5 = 0x28;
        }
        if (0 < iVar5) {
          piVar8 = param_1 + 0xffa;
          do {
            piVar7 = piVar8 + 1;
            PutBit(param_2,(long)*piVar8,1);
            piVar8 = piVar7;
          } while (piVar7 != param_1 + (ulong)(iVar5 - 1) + 0xffb);
        }
        return iVar4 + iVar5 + 0xf;
      }
      goto LAB_00108354;
    }
    iVar5 = param_1[2];
  }
  if ((-1 < iVar5) && ((iVar5 < 2 || (iVar5 == 3)))) {
    iVar5 = param_1[0x8f];
    if (0x28 < iVar5) {
      iVar5 = 0x28;
    }
    return iVar4 + iVar5 + 0xf;
  }
LAB_00108354:
  return iVar4 + 1;
}

