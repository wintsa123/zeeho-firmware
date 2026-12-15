// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00331690
// address: 0x331690
// body: available
// range: 0x331690-0x331bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00331690(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 *param_6,undefined8 *param_7,size_t *param_8,
                code *param_9,code *param_10)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  char cVar9;
  undefined8 uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [72];
  undefined1 auStack_d8 [72];
  char local_90 [72];
  char acStack_48 [72];
  
  local_150 = 0;
  uStack_148 = 0;
  if (*(int *)(param_6 + 7) == 0) {
    *(undefined4 *)(param_6 + 7) = 1;
  }
  if (param_6[1] == 0) {
    iVar3 = FUN_003483f0(param_1,acStack_48,0x21);
    if (iVar3 != 0) {
      return iVar3;
    }
    sVar8 = strlen(acStack_48);
    iVar3 = FUN_003330c8(param_1,acStack_48,sVar8,&local_150,&uStack_148);
    if (iVar3 != 0) {
      return iVar3;
    }
    param_6[1] = local_150;
  }
  uVar10 = param_6[2];
  pcVar7 = param_2;
  if ((*(byte *)((long)param_6 + 0x3c) >> 1 & 1) != 0) {
    lVar4 = FUN_003214b0("%s:%s",param_2,uVar10);
    if (lVar4 == 0) {
      return 0x1b;
    }
    (*param_10)(auStack_140,lVar4);
    (*(code *)PTR_free_004f1838)(lVar4);
    (*param_9)(auStack_140,local_90);
    uVar10 = param_6[2];
    if ((*(byte *)((long)param_6 + 0x3c) >> 1 & 1) != 0) {
      pcVar7 = local_90;
    }
  }
  lVar4 = FUN_003214b0("%s:%s:%s",pcVar7,uVar10,param_3);
  if (lVar4 != 0) {
    (*param_10)(auStack_140,lVar4);
    (*(code *)PTR_free_004f1838)(lVar4);
    (*param_9)(auStack_140,auStack_d8);
    if ((*(uint *)(param_6 + 3) & 0xfffffffd) == 1 || *(uint *)(param_6 + 3) == 5) {
      lVar4 = FUN_003214b0("%s:%s:%s",auStack_d8,*param_6,param_6[1]);
      if (lVar4 == 0) {
        return 0x1b;
      }
      (*param_10)(auStack_140,lVar4);
      (*(code *)PTR_free_004f1838)(lVar4);
      (*param_9)(auStack_140,auStack_d8);
    }
    lVar4 = FUN_003214b0("%s:%s",param_4,param_5);
    if (lVar4 != 0) {
      if ((param_6[5] != 0) && (iVar3 = FUN_003447b8(param_6[5],"auth-int"), iVar3 != 0)) {
        (*param_10)(auStack_140,"");
        (*param_9)(auStack_140,acStack_48);
        lVar5 = FUN_003214b0("%s:%s",lVar4,acStack_48);
        (*(code *)PTR_free_004f1838)(lVar4);
        if (lVar5 == 0) {
          return 0x1b;
        }
        lVar4 = lVar5;
      }
      (*param_10)(auStack_140,lVar4);
      (*(code *)PTR_free_004f1838)(lVar4);
      (*param_9)(auStack_140,acStack_48);
      if (param_6[5] == 0) {
        lVar4 = FUN_003214b0("%s:%s:%s",auStack_d8,*param_6,acStack_48);
      }
      else {
        lVar4 = FUN_003214b0("%s:%s:%08x:%s:%s:%s",auStack_d8,*param_6,*(undefined4 *)(param_6 + 7),
                             param_6[1],param_6[5],acStack_48);
      }
      if (lVar4 != 0) {
        (*param_10)(auStack_140,lVar4);
        (*(code *)PTR_free_004f1838)(lVar4);
        (*param_9)(auStack_140,auStack_120);
        pcVar7 = local_90;
        if ((*(byte *)((long)param_6 + 0x3c) & 2) == 0) {
          pcVar7 = param_2;
        }
        cVar9 = *pcVar7;
        if (cVar9 == '\0') {
          lVar4 = 1;
        }
        else {
          lVar4 = 1;
          pcVar11 = pcVar7;
          do {
            bVar1 = cVar9 == '\"';
            bVar2 = cVar9 == '\\';
            pcVar11 = pcVar11 + 1;
            cVar9 = *pcVar11;
            if (bVar1 || bVar2) {
              lVar4 = lVar4 + 1;
            }
            lVar4 = lVar4 + 1;
          } while (cVar9 != '\0');
        }
        pcVar11 = (char *)(*(code *)PTR_malloc_004f1830)(lVar4);
        if (pcVar11 != (char *)0x0) {
          cVar9 = *pcVar7;
          pcVar6 = pcVar11;
          if (cVar9 == '\0') {
            pcVar12 = pcVar11;
          }
          else {
            do {
              pcVar12 = pcVar6 + 1;
              if (cVar9 == '\"' || cVar9 == '\\') {
                pcVar12 = pcVar6 + 2;
                *pcVar6 = '\\';
                pcVar6 = pcVar6 + 1;
              }
              *pcVar6 = *pcVar7;
              cVar9 = pcVar7[1];
              pcVar6 = pcVar12;
              pcVar7 = pcVar7 + 1;
            } while (cVar9 != '\0');
          }
          *pcVar12 = '\0';
          if (param_6[5] == 0) {
            pcVar7 = (char *)FUN_003214b0("username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\""
                                          ,pcVar11,param_6[2],*param_6,param_5,auStack_120);
          }
          else {
            pcVar7 = (char *)FUN_003214b0("username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, qop=%s, response=\"%s\""
                                          ,pcVar11,param_6[2],*param_6,param_5,param_6[1],
                                          *(undefined4 *)(param_6 + 7),param_6[5],auStack_120);
            iVar3 = FUN_003447b8(param_6[5],&DAT_00417868);
            if (iVar3 != 0) {
              *(int *)(param_6 + 7) = *(int *)(param_6 + 7) + 1;
            }
          }
          (*(code *)PTR_free_004f1838)(pcVar11);
          if (pcVar7 != (char *)0x0) {
            pcVar11 = pcVar7;
            if (param_6[4] != 0) {
              pcVar11 = (char *)FUN_003214b0("%s, opaque=\"%s\"",pcVar7);
              (*(code *)PTR_free_004f1838)(pcVar7);
              if (pcVar11 == (char *)0x0) {
                return 0x1b;
              }
            }
            pcVar7 = pcVar11;
            if (param_6[6] != 0) {
              pcVar7 = (char *)FUN_003214b0("%s, algorithm=\"%s\"",pcVar11);
              (*(code *)PTR_free_004f1838)(pcVar11);
              if (pcVar7 == (char *)0x0) {
                return 0x1b;
              }
            }
            pcVar11 = pcVar7;
            if ((*(byte *)((long)param_6 + 0x3c) >> 1 & 1) != 0) {
              pcVar11 = (char *)FUN_003214b0("%s, userhash=true",pcVar7);
              (*(code *)PTR_free_004f1838)(pcVar7);
              if (pcVar11 == (char *)0x0) {
                return 0x1b;
              }
            }
            *param_7 = pcVar11;
            sVar8 = strlen(pcVar11);
            *param_8 = sVar8;
            return 0;
          }
        }
      }
    }
  }
  return 0x1b;
}

