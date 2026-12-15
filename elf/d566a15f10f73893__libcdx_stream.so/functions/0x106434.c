// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: httpCallbackProcess
// address: 0x106434
// body: available
// range: 0x106434-0x106a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int httpCallbackProcess(void *pUserData,int eMessageId,void *param,int bLocal)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  CdxHttpHeaderT *pCVar8;
  long lVar9;
  void *param_local;
  int bLocal_local;
  int eMessageId_local;
  void *pUserData_local;
  HttpInfoT info;
  CdxHttpHeaderFieldsT *hdr1;
  CdxHttpHeaderFieldsT *hdr;
  ExtraDataContainerT *hfs;
  cdx_int64 ret;
  CdxHttpHeaderT *resHdr;
  CdxHttpHeaderT *hdr_1;
  CdxHttpStreamImplT *impl;
  int i;
  
  if (bLocal == 1) {
    if (eMessageId == 0x113) {
      pthread_mutex_lock((pthread_mutex_t *)((long)pUserData + 0x98));
      if (*(int *)((long)pUserData + 0x448) == 0) {
        uVar2 = *(undefined4 *)param;
        *(undefined4 *)((long)pUserData + 0x448) = 1;
        *(undefined4 *)((long)pUserData + 0x44c) = uVar2;
      }
      pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
      pthread_cond_signal((pthread_cond_t *)((long)pUserData + 0x418));
    }
    else if (eMessageId < 0x114) {
      if (eMessageId == 0x111) {
        pthread_mutex_lock((pthread_mutex_t *)((long)pUserData + 0x98));
        if (*(long *)((long)pUserData + 0x80) == 0) {
          pvVar4 = malloc(0x10);
          *(void **)((long)pUserData + 0x80) = pvVar4;
          *(undefined4 *)((long)pUserData + 0x88) = *(undefined4 *)((long)param + 8);
          piVar5 = *(int **)param;
          piVar6 = *(int **)((long)pUserData + 0x80);
          *piVar6 = *piVar5;
          pvVar4 = malloc((long)*piVar6 << 4);
          *(void **)(piVar6 + 2) = pvVar4;
          for (i = 0; i < *piVar6; i = i + 1) {
            lVar9 = *(long *)(piVar6 + 2);
            pcVar7 = strdup(*(char **)(*(long *)(piVar5 + 2) + (long)i * 0x10));
            *(char **)(lVar9 + (long)i * 0x10) = pcVar7;
            lVar9 = *(long *)(piVar6 + 2);
            pcVar7 = strdup(*(char **)(*(long *)(piVar5 + 2) + (long)i * 0x10 + 8));
            *(char **)(lVar9 + (long)i * 0x10 + 8) = pcVar7;
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: hfs %s %s\n",_pthread_key_create,"awplayer",
                     "httpCallbackProcess",0xad,*(char **)(*(long *)(piVar6 + 2) + (long)i * 0x10),
                     *(char **)(*(long *)(piVar6 + 2) + (long)i * 0x10 + 8));
            }
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
      }
      else if (eMessageId < 0x112) {
        if (eMessageId != 0x110) goto LAB_001069ac;
        pthread_mutex_lock((pthread_mutex_t *)((long)pUserData + 0x98));
        uVar1 = *(undefined8 *)((long)param + 8);
        if (*(long *)((long)pUserData + 0x48) < 1) {
          *(undefined8 *)((long)pUserData + 0x48) = *(undefined8 *)param;
        }
        info.bSeekable = (cdx_int32)uVar1;
        *(cdx_int32 *)((long)pUserData + 0x40) = info.bSeekable;
        pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)((long)pUserData + 0x98));
        if ((1 < *(int *)((long)pUserData + 0x1c8)) && (*(int *)((long)pUserData + 0x110) == 1)) {
          iVar3 = streamDLStateIsEos(pUserData);
          if (iVar3 == 1) {
            *(undefined4 *)((long)pUserData + 0x10c) = 1;
          }
          else {
            *(undefined4 *)((long)pUserData + 0x10c) = 0;
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
      }
    }
    else {
      if (eMessageId == 0x115) {
        pthread_mutex_lock((pthread_mutex_t *)((long)pUserData + 0x98));
        AwPfree(*(undefined8 *)((long)pUserData + 0x100),*(undefined8 *)((long)pUserData + 0x60));
        pcVar7 = AwStrDup(*(AwPoolT **)((long)pUserData + 0x100),param,"CdxHttpStream.c",0xfa);
        *(char **)((long)pUserData + 0x60) = pcVar7;
        if (*(long *)((long)pUserData + 0x60) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mstrdup fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","httpCallbackProcess",0xfd);
          }
          pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
          return -1;
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
LAB_001069ac:
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: ignore demux callback message, eMessageId = 0x%x.\n",_usleep,
                 "awplayer","httpCallbackProcess",0x104,eMessageId);
        }
        return -1;
      }
      if (eMessageId < 0x115) {
        pthread_mutex_lock((pthread_mutex_t *)((long)pUserData + 0x98));
        if (*(long *)((long)pUserData + 0x58) == 0) {
          pCVar8 = CdxHttpNewHeader();
          if (pCVar8 == (CdxHttpHeaderT *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mnew header fail.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","httpCallbackProcess",0xbd);
            }
            pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
            return -1;
          }
          *(CdxHttpHeaderT **)((long)pUserData + 0x58) = pCVar8;
          pcVar7 = strdup(*(char **)param);
          pCVar8->protocol = pcVar7;
          pCVar8->statusCode = *(uint *)((long)param + 0x18);
          pcVar7 = strdup(*(char **)((long)param + 0x20));
          pCVar8->reasonPhrase = pcVar7;
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
      }
      else {
        if (eMessageId != 0x116) goto LAB_001069ac;
        pthread_mutex_lock((pthread_mutex_t *)((long)pUserData + 0x98));
        *(undefined4 *)((long)pUserData + 0x110) = *(undefined4 *)param;
        if (*(int *)((long)pUserData + 0x1c8) == 1) {
          *(undefined4 *)((long)pUserData + 0x10c) = *(undefined4 *)((long)pUserData + 0x110);
        }
        else {
          *(undefined4 *)((long)pUserData + 0x10c) = 0;
          iVar3 = streamDLStateIsEos(pUserData);
          if (iVar3 == 1) {
            *(undefined4 *)((long)pUserData + 0x10c) = 1;
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)pUserData + 0x98));
      }
    }
  }
  else {
    if (10 < eMessageId - 0x1000U) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: ignore demux callback message, eMessageId = 0x%x.\n",_usleep,
               "awplayer","httpCallbackProcess",0x11a,eMessageId);
      }
      return -1;
    }
    if (*(long *)((long)pUserData + 0x118) != 0) {
      (**(code **)((long)pUserData + 0x118))
                (*(undefined8 *)((long)pUserData + 0x120),eMessageId,param);
    }
  }
  return 0;
}

