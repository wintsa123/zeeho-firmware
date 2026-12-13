// 功能：功能未能确认；可见对 getpwnam、strcmp 的调用。
// rea decompile_all
// name: FUN_0040ca0c
// address: 0x40ca0c
// body: available
// range: 0x40ca0c-0x40cdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40cb38 to 0x406cf0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ca0c(char *param_1)

{
  char *__s2;
  int iVar1;
  int iVar2;
  int iVar3;
  passwd *ppVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined **ppuVar10;
  void *__ptr;
  undefined8 *puVar11;
  char *local_b0;
  undefined **local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined8 local_88;
  undefined1 auStack_80 [24];
  int local_68;
  
  FUN_0040c444();
  ppVar4 = getpwnam(param_1);
  if (ppVar4 == (passwd *)0x0) {
    FUN_0040c984("ignoring file \'%s\' (no such user)",param_1);
  }
  else {
    puVar5 = (undefined8 *)FUN_00481658(param_1);
    if (puVar5 != (undefined8 *)0x0) {
      iVar1 = strcmp(param_1,"root");
      iVar2 = 0xffff;
      if (iVar1 != 0) {
        iVar2 = 0x100;
      }
      iVar1 = fileno_unlocked((FILE *)*puVar5);
      iVar1 = FUN_004076c0(iVar1,auStack_80);
      if ((iVar1 == 0) && (local_68 == 0)) {
        puVar6 = (undefined8 *)FUN_00408b94(0x28);
        uVar7 = FUN_00408bb4(param_1);
        __ptr = (void *)0x0;
        puVar6[2] = uVar7;
        puVar11 = puVar6 + 1;
LAB_0040cae4:
        iVar2 = iVar2 + -1;
        if (iVar2 != 0) {
          iVar1 = FUN_00481698(puVar5,&local_b0,0x470106,&DAT_0049ad20);
          if (iVar1 == 0) goto LAB_0040cafc;
          FUN_0040c388("user:%s entry:%s",param_1,puVar5[1]);
          lVar8 = FUN_00407d64(local_b0,"MAILTO=");
          if (lVar8 == 0) {
            lVar8 = FUN_00407d64(local_b0,"SHELL=");
            if (lVar8 == 0) {
              if (*local_b0 == '@') {
                if (iVar1 < 2) goto LAB_0040cae4;
                ppuVar10 = &PTR_s_yearly_00487a18;
                __s2 = local_b0 + 1;
                while (iVar1 = strcmp(*ppuVar10,__s2), iVar1 != 0) {
                  if (*(char *)(ppuVar10 + 1) == '\0') goto LAB_0040cae4;
                  ppuVar10 = ppuVar10 + 2;
                }
                FUN_00484ef4(puVar5[1]);
                FUN_00484f18();
                local_88 = FUN_00484ef4();
                if (*(char *)(ppuVar10 + 1) != '\0') {
                  local_b0 = "0";
                  local_a8 = ppuVar10 + 1;
                  local_a0 = (long)ppuVar10 + 10;
                  local_98 = (long)ppuVar10 + 0xc;
                  local_90 = (long)ppuVar10 + 0xe;
                }
              }
              else if (iVar1 < 6) goto LAB_0040cae4;
              puVar9 = (undefined8 *)FUN_00408b94(0xa8);
              *puVar11 = puVar9;
              if (*local_b0 == '@') {
                *(undefined4 *)(puVar6 + 3) = 1;
                *(undefined4 *)(puVar9 + 2) = 0xfffffffe;
              }
              else {
                FUN_0040c504(puVar6[2],(long)puVar9 + 0x6b,0x3c,0,0);
                FUN_0040c504(puVar6[2],(long)puVar9 + 0x33,0x18,0,0,local_a8);
                FUN_0040c504(puVar6[2],(undefined8 *)((long)puVar9 + 0x4b),0x20,0,0,local_a0);
                FUN_0040c504(puVar6[2],(long)puVar9 + 0x27,0xc,0xffffffff,
                             "janfebmaraprmayjunjulaugsepoctnovdec",local_98);
                FUN_0040c504(puVar6[2],puVar9 + 4,7,0,"sunmontuewedthufrisat",local_90);
                lVar8 = 0;
                do {
                  if (*(char *)((long)puVar9 + lVar8 + 0x20) == '\0') {
                    iVar1 = 1;
                    goto LAB_0040cd58;
                  }
                  lVar8 = lVar8 + 1;
                } while (lVar8 != 7);
                iVar1 = 0;
LAB_0040cd58:
                lVar8 = 0;
                do {
                  if (*(char *)((long)puVar9 + lVar8 + 0x4b) == '\0') {
                    iVar3 = 1;
                    goto LAB_0040cd78;
                  }
                  lVar8 = lVar8 + 1;
                } while (lVar8 != 0x20);
                iVar3 = 0;
LAB_0040cd78:
                if (iVar1 != iVar3) {
                  if (iVar1 == 0) {
                    *(undefined4 *)(puVar9 + 4) = 0;
                    *(undefined2 *)((long)puVar9 + 0x24) = 0;
                    *(undefined1 *)((long)puVar9 + 0x26) = 0;
                  }
                  else {
                    *(undefined8 *)((long)puVar9 + 0x4b) = 0;
                    *(undefined8 *)((long)puVar9 + 0x53) = 0;
                    *(undefined8 *)((long)puVar9 + 0x5b) = 0;
                    *(undefined8 *)((long)puVar9 + 99) = 0;
                  }
                }
              }
              uVar7 = FUN_00408bb4(__ptr);
              puVar9[3] = uVar7;
              uVar7 = FUN_00408bb4(local_88);
              puVar9[1] = uVar7;
              puVar11 = puVar9;
              goto LAB_0040cae4;
            }
            free(__ptr);
            __ptr = (void *)FUN_00408bb4(local_b0 + 6);
          }
          goto LAB_0040cae4;
        }
        FUN_00408420("user %s: too many lines",param_1);
LAB_0040cafc:
        *puVar11 = 0;
        *puVar6 = DAT_004be088;
        DAT_004be088 = puVar6;
      }
      else {
        __ptr = (void *)0x0;
      }
      FUN_00481664(puVar5);
      free(__ptr);
      return;
    }
  }
  return;
}

