// 功能：功能未能确认；可见对 strncmp、OMSRconstruct 的调用。
// rea decompile_all
// name: FUN_00447090
// address: 0x447090
// body: available
// range: 0x447090-0x44746b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00447090(long *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  byte *__s1;
  long lVar9;
  long lVar10;
  long local_d8;
  byte *local_d0;
  byte local_c8 [200];
  
  local_d8 = 0;
  __s1 = (byte *)*param_1;
  iVar3 = strncmp((char *)__s1,":omfile:",8);
  if (iVar3 == 0) {
    __s1 = __s1 + 8;
  }
  if ((*__s1 < 0x40) && ((0x8000e01000000000U >> ((ulong)*__s1 & 0x3f) & 1) != 0)) {
    iVar3 = FUN_004455b4(&local_d8);
    if (iVar3 != 0) goto LAB_00447298;
    if (*__s1 == 0x2d) {
      __s1 = __s1 + 1;
      *(undefined4 *)(local_d8 + 0x58) = 0;
    }
    else {
      *(undefined4 *)(local_d8 + 0x58) = DAT_0048b78c;
    }
    *(undefined8 *)(local_d8 + 0x160) = 0;
    bVar1 = *__s1;
    if (bVar1 < 0x30) {
      if (bVar1 < 0x2e) {
        if (bVar1 != 0x24) goto LAB_00447140;
        iVar4 = OMSRconstruct(param_3,1);
        lVar9 = local_d8;
        if (iVar4 == 0) {
          *(undefined1 *)(local_d8 + 0x5c) = 1;
          lVar10 = *param_3;
          local_d0 = __s1;
          for (lVar8 = 0;
              (local_d0 = local_d0 + 1, *local_d0 != 0x3b && (*local_d0 & 0xdf) != 0 &&
              (lVar8 != 0x7f)); lVar8 = lVar8 + 1) {
            local_c8[lVar8] = *local_d0;
          }
          local_c8[lVar8] = 0;
          lVar8 = ochFind(local_c8);
          if (lVar8 == 0) {
            iVar3 = -0xbbb;
            (*DAT_00489ac0)(0,0xfffff445,"outchannel \'%s\' not found - ignoring action line",
                            local_c8);
            goto LAB_00447298;
          }
          if (*(char **)(lVar8 + 0x18) == (char *)0x0) {
            iVar3 = -3000;
            (*DAT_00489ac0)(0,0xfffff448,
                            "outchannel \'%s\' has no file name template - ignoring action line",
                            local_c8);
            goto LAB_00447298;
          }
          pcVar6 = strdup(*(char **)(lVar8 + 0x18));
          *(char **)(lVar9 + 0x30) = pcVar6;
          *(undefined8 *)(lVar9 + 0x160) = *(undefined8 *)(lVar8 + 0x20);
          *(undefined8 *)(lVar9 + 0x168) = *(undefined8 *)(lVar8 + 0x28);
          uVar7 = FUN_0044607c();
          iVar4 = cflineParseTemplateName(&local_d0,lVar10,0,0,uVar7);
          if (iVar4 == 0) goto LAB_0044735c;
        }
      }
      else {
        iVar4 = OMSRconstruct(param_3,1);
        if (iVar4 == 0) {
          *(undefined1 *)(local_d8 + 0x5c) = 1;
          uVar7 = FUN_0044607c();
          iVar4 = cflineParseFileName(__s1,local_c8,*param_3,0,0,uVar7);
          lVar9 = local_d8;
          if (iVar4 == 0) {
            pcVar6 = strdup((char *)local_c8);
            *(char **)(lVar9 + 0x30) = pcVar6;
LAB_0044735c:
            *(undefined1 *)(local_d8 + 0x4a) = 0;
LAB_00447364:
            *(int *)(local_d8 + 0x154) = DAT_0048b768;
            *(undefined4 *)(local_d8 + 0x4c) = DAT_0048b76c;
            *(undefined4 *)(local_d8 + 0x50) = DAT_0048b770;
            *(undefined4 *)(local_d8 + 0x54) = DAT_0048b788;
            *(undefined4 *)(local_d8 + 0x70) = DAT_0048b774;
            *(undefined4 *)(local_d8 + 0x60) = DAT_0048b778;
            *(undefined4 *)(local_d8 + 0x68) = DAT_0048b77c;
            *(undefined4 *)(local_d8 + 100) = DAT_0048b780;
            *(undefined4 *)(local_d8 + 0x6c) = DAT_0048b784;
            *(undefined4 *)(local_d8 + 0x170) = DAT_0048b790;
            *(undefined1 *)(local_d8 + 0x17e) = DAT_0048b794;
            *(int *)(local_d8 + 0x174) = (int)DAT_0048b798;
            uVar2 = DAT_0048b7a4;
            *(undefined4 *)(local_d8 + 0x178) = DAT_0048b7a0;
            *(undefined2 *)(local_d8 + 0x17c) = 0;
            *(char *)(local_d8 + 0x17f) = (char)uVar2;
            *(undefined1 *)(local_d8 + 0x180) = 0;
            FUN_00446118();
            goto LAB_00447298;
          }
        }
      }
    }
    else {
      if (bVar1 != 0x3f) goto LAB_00447140;
      iVar4 = OMSRconstruct(param_3,2);
      if (iVar4 == 0) {
        __s1 = __s1 + 1;
        *(undefined1 *)(local_d8 + 0x5c) = 2;
        uVar7 = FUN_0044607c();
        iVar4 = cflineParseFileName(__s1,local_c8,*param_3,0,0,uVar7);
        lVar9 = local_d8;
        if (iVar4 == 0) {
          pcVar6 = strdup((char *)local_c8);
          *(char **)(lVar9 + 0x30) = pcVar6;
          *(undefined1 *)(local_d8 + 0x4a) = 1;
          *(undefined4 *)(local_d8 + 0x14c) = 0xffffffff;
          lVar9 = *param_3;
          pcVar6 = strdup(*(char **)(local_d8 + 0x30));
          iVar4 = OMSRsetEntry(lVar9,1,pcVar6,0);
          lVar9 = local_d8;
          if (iVar4 == 0) {
            pvVar5 = calloc((long)DAT_0048b768,8);
            *(void **)(lVar9 + 0x158) = pvVar5;
            if (pvVar5 == (void *)0x0) {
              iVar3 = -6;
              goto LAB_00447298;
            }
            goto LAB_00447364;
          }
        }
      }
    }
    iVar3 = iVar4;
  }
  else {
LAB_00447140:
    iVar3 = -0x7d1;
  }
LAB_00447298:
  if ((iVar3 == 0 || iVar3 == -0x88a) || (iVar3 == -0x7d7)) {
    *param_2 = local_d8;
    *param_1 = (long)__s1;
  }
  else {
    if (*param_3 != 0) {
      OMSRdestruct();
      *param_3 = 0;
    }
    if (local_d8 != 0) {
      FUN_0044680c();
    }
  }
  return iVar3;
}

