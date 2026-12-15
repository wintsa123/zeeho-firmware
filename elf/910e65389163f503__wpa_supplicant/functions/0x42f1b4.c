// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042f1b4
// address: 0x42f1b4
// body: available
// range: 0x42f1b4-0x42f5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0042f1b4(long *param_1,long param_2,undefined8 param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined8 param_10,undefined4 param_11,int param_12)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  size_t sVar6;
  long *plVar7;
  void *__dest;
  long lVar8;
  char *pcVar9;
  uint local_194;
  undefined1 auStack_190 [4];
  undefined4 local_18c;
  undefined1 auStack_174 [36];
  size_t local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  int local_128;
  undefined1 auStack_124 [80];
  undefined1 auStack_d4 [200];
  undefined4 local_c;
  
  local_194 = 0;
  if ((*(int *)(param_2 + 0x340) == 2) && (*(long *)(param_2 + 0x18) != 0)) {
    lVar5 = FUN_0042a750(*param_1,*(long *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),
                         &local_194);
    if ((lVar5 != 0) && ((*(int *)(param_2 + 0x338) == 3) == local_194)) {
      FUN_004161dc(2,"P2P: Requested persistent group is already running");
      if ((local_194 == 0) && (iVar2 = FUN_0041bce8(FUN_0042cb74,param_1[5],0), iVar2 != 0)) {
        FUN_004161dc(2,
                     "P2P: Reschedule group formation timeout since peer is still trying to invite us"
                    );
        FUN_0041bba8(10,0,FUN_0042cb74,param_1[5],0);
        return 0;
      }
      return 0;
    }
    free(*(void **)(*param_1 + 0x148));
    *(undefined8 *)(*param_1 + 0x148) = 0;
    FUN_0042b278(param_1);
    *(byte *)((long)param_1 + 0xd34) = *(byte *)((long)param_1 + 0xd34) & 0xef;
    if (*(int *)(param_2 + 0x338) == 3) {
      if (param_4 < 1) {
        iVar2 = FUN_004281b0(param_1,param_5);
        if ((iVar2 < 1) || (iVar3 = FUN_0042a0c0(param_1,param_10,iVar2), iVar3 == 0)) {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = FUN_004281b0(param_1,param_4);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
      }
      iVar2 = FUN_0042d3fc(param_1,auStack_190,iVar2,param_6,param_7,param_8,param_9,param_10);
      if (iVar2 == 0) {
        local_18c = 1;
        local_128 = *(int *)(param_2 + 0x88);
        if (local_128 != 0) {
          local_148 = *(undefined8 *)(param_2 + 0x66);
          uStack_140 = *(undefined8 *)(param_2 + 0x6e);
          local_138 = *(undefined8 *)(param_2 + 0x76);
          uStack_130 = *(undefined8 *)(param_2 + 0x7e);
        }
        pcVar9 = *(char **)(param_2 + 0x90);
        if (pcVar9 != (char *)0x0) {
          sVar6 = strlen(pcVar9);
          if (0x3f < sVar6) {
            FUN_004161dc(5,"P2P: Invalid passphrase in persistent group");
            return 0xffffffff;
          }
          FUN_0041b444(auStack_124,pcVar9,0x40);
        }
        sVar6 = *(size_t *)(param_2 + 0x20);
        memcpy(auStack_174,*(void **)(param_2 + 0x18),sVar6);
        local_c = 1;
        local_150 = sVar6;
        lVar5 = FUN_0042c210(param_1);
        if (lVar5 != 0) {
          FUN_0043f9f4(param_10,auStack_d4,0x32);
          *(undefined4 *)(lVar5 + 0xd3c) = param_11;
          FUN_0042a96c(lVar5,auStack_190,0);
          return 0;
        }
      }
    }
    else if (*(int *)(param_2 + 0x338) == 0) {
      if ((param_5 < 1) || (iVar2 = FUN_0042a0c0(param_1,param_10,param_5), iVar2 == 0)) {
        lVar5 = FUN_00413630(param_1,param_2 + 0x28);
        FUN_0041af0c(auStack_190);
        if ((lVar5 == 0) ||
           ((iVar2 = FUN_00427aa4(auStack_190,lVar5 + 0x88,5), iVar2 != 0 ||
            (iVar2 = FUN_0042a0c0(param_1,param_10,*(undefined4 *)(lVar5 + 0x68)), iVar2 == 0)))) {
          param_5 = 0;
        }
        else {
          param_5 = *(int *)(lVar5 + 0x68);
        }
      }
      plVar7 = (long *)FUN_0042c210(param_1,0);
      if (plVar7 != (long *)0x0) {
        if (param_12 != 0) {
          FUN_0041af0c(plVar7 + 0x5f);
        }
        plVar7[0x1ad] = 0;
        FUN_0045e66c(plVar7);
        lVar5 = FUN_004108e4(plVar7[0x1c]);
        if (lVar5 != 0) {
          *(undefined4 *)((long)plVar7 + 0xc6c) = 0;
          *(undefined2 *)(plVar7 + 0x18e) = 0;
          FUN_004109d8();
          sVar6 = *(size_t *)(param_2 + 0x20);
          *(undefined4 *)(lVar5 + 0x33c) = *(undefined4 *)(param_2 + 0x33c);
          *(undefined4 *)(lVar5 + 200) = 2;
          iVar2 = *(int *)(param_2 + 0x33c);
          *(undefined4 *)(lVar5 + 0xc0) = 2;
          *(undefined4 *)(lVar5 + 0x3d8) = 1;
          uVar4 = 0x40;
          if (iVar2 == 0) {
            uVar4 = 0x10;
          }
          *(undefined4 *)(lVar5 + 0xb4) = uVar4;
          *(undefined4 *)(lVar5 + 0xb8) = uVar4;
          __dest = malloc(sVar6);
          *(void **)(lVar5 + 0x18) = __dest;
          if (__dest != (void *)0x0) {
            memcpy(__dest,*(void **)(param_2 + 0x18),sVar6);
            iVar2 = *(int *)(param_2 + 0x88);
            *(size_t *)(lVar5 + 0x20) = sVar6;
            *(undefined4 *)(lVar5 + 0x3d0) = 1;
            *(undefined4 *)(lVar5 + 0x3dc) = 1;
            if (iVar2 != 0) {
              uVar1 = *(undefined8 *)(param_2 + 0x6e);
              *(undefined8 *)(lVar5 + 0x66) = *(undefined8 *)(param_2 + 0x66);
              *(undefined8 *)(lVar5 + 0x6e) = uVar1;
              uVar1 = *(undefined8 *)(param_2 + 0x7e);
              *(undefined8 *)(lVar5 + 0x76) = *(undefined8 *)(param_2 + 0x76);
              *(undefined8 *)(lVar5 + 0x7e) = uVar1;
              *(undefined4 *)(lVar5 + 0x88) = 1;
            }
            if (*(char **)(param_2 + 0x90) != (char *)0x0) {
              pcVar9 = strdup(*(char **)(param_2 + 0x90));
              *(char **)(lVar5 + 0x90) = pcVar9;
            }
            *(undefined4 *)((long)plVar7 + 0xc5c) = 1;
            *(undefined4 *)(plVar7 + 0x18d) = 1;
            lVar8 = plVar7[5];
            *(byte *)((long)plVar7 + 0xd35) = *(byte *)((long)plVar7 + 0xd35) & 0xfd;
            *(int *)(plVar7 + 0x18c) = param_5;
            *(long **)(*plVar7 + 200) = plVar7;
            FUN_0041bce8(FUN_0042cb74,lVar8,0);
            FUN_0041bba8(10,0,FUN_0042cb74,plVar7[5],0);
            FUN_0049e328(plVar7,lVar5);
            return 0;
          }
          FUN_00410970(plVar7[0x1c],*(undefined4 *)(lVar5 + 0x10));
        }
      }
    }
  }
  return 0xffffffff;
}

