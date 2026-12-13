// 功能：功能未能确认；可见对 AudioSIPRra_decode_create、AudioSIPRra_decode_init 的调用。
// rea decompile_all
// name: SIPRframeDec
// address: 0x104830
// body: available
// range: 0x104830-0x104923 inclusive
// range: 0x104928-0x104a6b inclusive
// range: 0x104a70-0x104a7b inclusive
// range: 0x104a80-0x104b4b inclusive
// range: 0x104b50-0x104b8b inclusive
// range: 0x104b90-0x104b9b inclusive
// range: 0x104ba0-0x104beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SIPRframeDec(long *param_1,long param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  code *pcVar9;
  long *plVar10;
  long *plVar11;
  uint local_2c;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  int local_18;
  int local_14;
  int local_10;
  int *local_8;
  
  puVar4 = (undefined8 *)param_1[2];
  plVar10 = (long *)*puVar4;
  *param_3 = 0;
  if ((int)param_1[3] == 0) {
    piVar7 = (int *)puVar4[0x59];
    if (piVar7 == (int *)0x0) {
      iVar2 = (int)plVar10[0x104];
      if (iVar2 < 0x803) {
        iVar2 = (**(code **)(*param_1 + 0x50))(plVar10 + 3,0x800,*param_1);
        plVar10[0x103] = (long)(plVar10 + 3);
        *(int *)(plVar10 + 0x104) = iVar2;
        if (iVar2 == 0) {
          iVar2 = 5;
          if (*(char *)(param_1[2] + 0x5c) != '\x01') {
            iVar2 = -2;
          }
          return iVar2;
        }
        if (iVar2 < 1) {
          return -1;
        }
      }
      *(int *)(plVar10 + 0x104) = iVar2 + -4;
      piVar7 = (int *)(plVar10[0x103] + 4);
    }
    plVar10[0x103] = (long)piVar7;
    local_28 = *piVar7;
    plVar11 = *(long **)param_1[2];
    local_8 = piVar7 + 7;
    local_24 = piVar7[1];
    local_20 = (undefined2)piVar7[2];
    local_1e = *(undefined2 *)((long)piVar7 + 10);
    local_1c = (undefined2)piVar7[3];
    local_1a = *(undefined2 *)((long)piVar7 + 0xe);
    local_18 = piVar7[4];
    local_14 = piVar7[5];
    local_10 = piVar7[6];
    local_2c = 0;
    lVar5 = AudioSIPRra_decode_create(0,AudioSIPRrm2wav_error);
    if (lVar5 == 0) {
      return -2;
    }
    *plVar11 = lVar5;
    iVar2 = AudioSIPRra_decode_init(lVar5,0,0,0,&local_28);
    if ((((iVar2 != 0) || (iVar2 = AudioSIPRra_decode_getmaxsize(lVar5,&local_2c), iVar2 != 0)) ||
        (iVar2 = AudioSIPRra_decode_getchannels(lVar5,(long)plVar11 + 0x824), iVar2 != 0)) ||
       (iVar2 = AudioSIPRra_decode_getrate(lVar5,plVar11 + 0x105), iVar2 != 0)) {
      AudioSIPRra_decode_destroy(lVar5);
      *plVar11 = 0;
      return -2;
    }
    lVar5 = *(long *)(param_1[2] + 0x2c8);
    *(uint *)(plVar11 + 2) = local_2c << 1;
    if (lVar5 == 0) {
      lVar5 = *param_1;
      pcVar9 = *(code **)(lVar5 + 0x58);
      plVar10[0x103] = plVar10[0x103] + (ulong)(local_10 + 0x1c);
      *(int *)(plVar10 + 0x104) = ((int)plVar10[0x104] - local_10) + -0x1c;
      (*pcVar9)(local_10 + 0x20,lVar5);
    }
    lVar6 = param_1[1];
    lVar5 = plVar10[0x105];
    *(undefined4 *)(lVar6 + 0x10) = *(undefined4 *)((long)plVar10 + 0x824);
    *(int *)(lVar6 + 8) = (int)lVar5;
    *(undefined4 *)(param_1 + 3) = 1;
  }
  iVar2 = funtion(param_1);
  if (iVar2 == 0) {
    lVar5 = param_1[1];
    iVar3 = (int)plVar10[0x104];
    if (*(int *)(lVar5 + 0x28) == 0) goto LAB_00104a70;
LAB_00104a18:
    plVar10[1] = param_2;
    if (0x802 < iVar3) {
      iVar3 = (int)plVar10[0x104];
      goto LAB_00104a28;
    }
  }
  else {
    *(undefined4 *)(plVar10 + 0x104) = 0;
    if (iVar2 == 0x88) {
      return 0;
    }
    if (iVar2 == 1) {
      return 1;
    }
    lVar5 = param_1[1];
    iVar3 = 0;
    if (*(int *)(lVar5 + 0x28) == 0) {
LAB_00104a70:
      *(undefined4 *)(lVar5 + 0x28) = 1;
      goto LAB_00104a18;
    }
    plVar10[1] = param_2;
  }
  iVar3 = (**(code **)(*param_1 + 0x50))(plVar10 + 3,0x800,*param_1);
  plVar10[0x103] = (long)(plVar10 + 3);
  *(int *)(plVar10 + 0x104) = iVar3;
  if (iVar3 == 0) {
    iVar2 = -2;
    if (*(char *)(param_1[2] + 0x5c) == '\x01') {
      iVar2 = 5;
    }
    return iVar2;
  }
LAB_00104a28:
  if (iVar3 < 1) {
    return -1;
  }
  local_2c = 0;
  local_28 = 0;
  if (((*plVar10 != 0) && (plVar10[1] != 0)) && (*(uint *)(plVar10 + 2) != 0)) {
    iVar3 = AudioSIPRra_decode_decode
                      (*plVar10,plVar10[0x103],iVar3,&local_2c,plVar10[1],
                       *(uint *)(plVar10 + 2) >> 1,&local_28,0xffffffff);
    if (iVar3 == 0) {
      iVar3 = local_28 * 2;
      *(int *)((long)plVar10 + 0x14) = *(int *)((long)plVar10 + 0x14) + iVar3;
      if (iVar3 != 0) {
        lVar8 = param_1[1];
        lVar6 = plVar10[0x103];
        *param_3 = iVar3;
        lVar5 = plVar10[0x104];
        uVar1 = 0;
        if (*(uint *)(plVar10 + 0x105) != 0) {
          uVar1 = (uint)(local_28 * 2000) / *(uint *)(plVar10 + 0x105);
        }
        *(uint *)(lVar8 + 4) = uVar1;
        *(uint *)(plVar10 + 0x104) = (int)lVar5 - local_2c;
        plVar10[0x103] = lVar6 + (ulong)local_2c;
      }
      (**(code **)(*param_1 + 0x58))(local_2c,*param_1);
    }
    else {
      iVar2 = -2;
    }
  }
  return iVar2;
}

