// 功能：功能未能确认；可见对 strlen、curl_maprintf 的调用。
// rea decompile_all
// name: FUN_001412b0
// address: 0x1412b0
// body: available
// range: 0x1412b0-0x141777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001412b0(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 *param_6,undefined8 *param_7,size_t *param_8,code *param_9
            ,code *param_10)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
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
    uVar3 = FUN_00135ee8(param_1,acStack_48,0x21);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    sVar4 = strlen(acStack_48);
    uVar3 = FUN_0010b3f4(param_1,acStack_48,sVar4,&local_150,&uStack_148);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    param_6[1] = local_150;
  }
  if ((*(byte *)((long)param_6 + 0x3c) >> 1 & 1) != 0) {
    lVar5 = curl_maprintf("%s:%s",param_2,param_6[2]);
    if (lVar5 == 0) {
      return 0x1b;
    }
    (*param_10)(auStack_140,lVar5);
    (*(code *)PTR_free_00161b20)(lVar5);
    (*param_9)(auStack_140,local_90);
  }
  pcVar8 = local_90;
  if ((*(byte *)((long)param_6 + 0x3c) & 2) == 0) {
    pcVar8 = param_2;
  }
  lVar5 = curl_maprintf("%s:%s:%s",pcVar8,param_6[2],param_3);
  if (lVar5 != 0) {
    (*param_10)(auStack_140,lVar5);
    (*(code *)PTR_free_00161b20)(lVar5);
    (*param_9)(auStack_140,auStack_d8);
    if (((*(uint *)(param_6 + 3) & 0xfffffffd) == 1) || (*(uint *)(param_6 + 3) == 5)) {
      lVar5 = curl_maprintf("%s:%s:%s",auStack_d8,*param_6,param_6[1]);
      if (lVar5 == 0) {
        return 0x1b;
      }
      (*param_10)(auStack_140,lVar5);
      (*(code *)PTR_free_00161b20)(lVar5);
      (*param_9)(auStack_140,auStack_d8);
    }
    lVar5 = curl_maprintf("%s:%s",param_4,param_5);
    if (lVar5 != 0) {
      lVar6 = lVar5;
      if ((param_6[5] != 0) && (iVar2 = FUN_00121f5c(param_6[5],"auth-int"), iVar2 != 0)) {
        (*param_10)(auStack_140,&DAT_0014e745);
        (*param_9)(auStack_140,acStack_48);
        lVar6 = curl_maprintf("%s:%s",lVar5,acStack_48);
        (*(code *)PTR_free_00161b20)(lVar5);
        if (lVar6 == 0) {
          return 0x1b;
        }
      }
      (*param_10)(auStack_140,lVar6);
      (*(code *)PTR_free_00161b20)(lVar6);
      (*param_9)(auStack_140,acStack_48);
      if (param_6[5] == 0) {
        lVar5 = curl_maprintf("%s:%s:%s",auStack_d8,*param_6,acStack_48);
      }
      else {
        lVar5 = curl_maprintf("%s:%s:%08x:%s:%s:%s",auStack_d8,*param_6,*(undefined4 *)(param_6 + 7)
                              ,param_6[1],param_6[5],acStack_48);
      }
      if (lVar5 != 0) {
        (*param_10)(auStack_140,lVar5);
        (*(code *)PTR_free_00161b20)(lVar5);
        (*param_9)(auStack_140,auStack_120);
        if ((*(byte *)((long)param_6 + 0x3c) >> 1 & 1) != 0) {
          param_2 = local_90;
        }
        for (pcVar8 = param_2; *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
        }
        pcVar7 = (char *)(*(code *)PTR_malloc_00161b18)();
        pcVar8 = pcVar7;
        if (pcVar7 != (char *)0x0) {
          for (; cVar1 = *param_2, cVar1 != '\0'; param_2 = param_2 + 1) {
            if (cVar1 == '\"' || cVar1 == '\\') {
              *pcVar8 = '\\';
              pcVar8 = pcVar8 + 1;
            }
            *pcVar8 = *param_2;
            pcVar8 = pcVar8 + 1;
          }
          *pcVar8 = '\0';
          if (param_6[5] == 0) {
            pcVar8 = (char *)curl_maprintf("username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\""
                                           ,pcVar7,param_6[2],*param_6,param_5,auStack_120);
          }
          else {
            pcVar8 = (char *)curl_maprintf("username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, qop=%s, response=\"%s\""
                                           ,pcVar7,param_6[2],*param_6,param_5,param_6[1],
                                           *(undefined4 *)(param_6 + 7),param_6[5],auStack_120);
            iVar2 = FUN_00121f5c(param_6[5],&DAT_0014e054);
            if (iVar2 != 0) {
              *(int *)(param_6 + 7) = *(int *)(param_6 + 7) + 1;
            }
          }
          (*(code *)PTR_free_00161b20)(pcVar7);
          if (pcVar8 != (char *)0x0) {
            pcVar7 = pcVar8;
            if (param_6[4] != 0) {
              pcVar7 = (char *)curl_maprintf("%s, opaque=\"%s\"",pcVar8);
              (*(code *)PTR_free_00161b20)(pcVar8);
              if (pcVar7 == (char *)0x0) {
                return 0x1b;
              }
            }
            pcVar8 = pcVar7;
            if (param_6[6] != 0) {
              pcVar8 = (char *)curl_maprintf("%s, algorithm=\"%s\"",pcVar7);
              (*(code *)PTR_free_00161b20)(pcVar7);
              if (pcVar8 == (char *)0x0) {
                return 0x1b;
              }
            }
            pcVar7 = pcVar8;
            if ((*(byte *)((long)param_6 + 0x3c) >> 1 & 1) != 0) {
              pcVar7 = (char *)curl_maprintf("%s, userhash=true",pcVar8);
              (*(code *)PTR_free_00161b20)(pcVar8);
              if (pcVar7 == (char *)0x0) {
                return 0x1b;
              }
            }
            *param_7 = pcVar7;
            sVar4 = strlen(pcVar7);
            *param_8 = sVar4;
            return 0;
          }
        }
      }
    }
  }
  return 0x1b;
}

