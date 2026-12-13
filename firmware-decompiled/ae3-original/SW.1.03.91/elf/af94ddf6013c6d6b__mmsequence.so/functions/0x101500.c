// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_00101500
// address: 0x101500
// body: available
// range: 0x101500-0x101947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f35e04c1378c5fd1e394529c1f009d937cad6bdb19c50c933a99a5af7b1211ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101500(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  size_t sVar5;
  time_t tVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  
  *param_4 = 0;
  if (_Debug != 0) {
    dbgprintf("newActInst (mmsequence)\n");
  }
  lVar3 = nvlstGetParams(param_2,&DAT_00113178,0);
  if (lVar3 == 0) {
    piVar4 = (int *)0x0;
    iVar1 = -0x8a3;
    goto LAB_00101830;
  }
  iVar1 = OMSRconstruct(param_4,1);
  if ((iVar1 != 0) || (iVar1 = OMSRsetEntry(*param_4,0,0,4), iVar1 != 0)) {
    piVar4 = (int *)0x0;
    goto LAB_00101830;
  }
  piVar4 = calloc(1,0x28);
  if (piVar4 == (int *)0x0) {
    iVar1 = -6;
    goto LAB_00101830;
  }
  *piVar4 = 1;
  piVar4[3] = 1;
  *(char **)(piVar4 + 6) = "";
  *(char **)(piVar4 + 8) = "$!mmsequence";
  piVar4[1] = 0;
  piVar4[2] = 0x7fffffff;
  for (lVar11 = 0; (int)lVar11 < (int)(uint)DAT_0011317a; lVar11 = lVar11 + 1) {
    lVar10 = lVar11 * 0x18;
    if (*(char *)(lVar3 + lVar10 + 0x10) != '\0') {
      pcVar7 = *(char **)(PTR_PTR_00113180 + lVar11 * 0x10);
      iVar2 = strcmp(pcVar7,"mode");
      if (iVar2 == 0) {
        iVar2 = es_strbufcmp(*(undefined8 *)(lVar3 + lVar10),"random",6);
        if (iVar2 == 0) {
          *piVar4 = 0;
        }
        else {
          iVar2 = es_strbufcmp(*(undefined8 *)(lVar3 + lVar10),"instance",8);
          if (iVar2 == 0) {
            iVar2 = 1;
          }
          else {
            iVar2 = es_strbufcmp(*(undefined8 *)(lVar3 + lVar10),&DAT_00101f30,3);
            if (iVar2 != 0) {
              pcVar7 = (char *)es_str2cstr(*(undefined8 *)(lVar3 + lVar10),0);
              pcVar9 = "mmsequence: invalid mode \'%s\' - ignored";
              uVar8 = 0xfffff6f9;
LAB_001016fc:
              (*DAT_001130e8)(0,uVar8,pcVar9,pcVar7);
              free(pcVar7);
              goto LAB_00101688;
            }
            iVar2 = 2;
          }
          *piVar4 = iVar2;
        }
      }
      else {
        iVar2 = strcmp(pcVar7,"from");
        if (iVar2 == 0) {
          piVar4[1] = (int)*(undefined8 *)(lVar3 + lVar10);
        }
        else {
          iVar2 = strcmp(pcVar7,"to");
          if (iVar2 == 0) {
            piVar4[2] = (int)*(undefined8 *)(lVar3 + lVar10);
          }
          else {
            iVar2 = strcmp(pcVar7,"step");
            if (iVar2 == 0) {
              piVar4[3] = (int)*(undefined8 *)(lVar3 + lVar10);
            }
            else {
              iVar2 = strcmp(pcVar7,"key");
              if (iVar2 == 0) {
                uVar8 = es_str2cstr(*(undefined8 *)(lVar3 + lVar10),0);
                *(undefined8 *)(piVar4 + 6) = uVar8;
              }
              else {
                iVar2 = strcmp(pcVar7,"var");
                if (iVar2 == 0) {
                  pcVar7 = (char *)es_str2cstr(*(undefined8 *)(lVar3 + lVar10),0);
                  sVar5 = strlen(pcVar7);
                  if (sVar5 < 3) {
                    pcVar9 = 
                    "mmsequence: valid variable name should be at least 3 symbols long, got %s";
                  }
                  else {
                    if (*pcVar7 == '$') {
                      *(char **)(piVar4 + 8) = pcVar7;
                      goto LAB_00101688;
                    }
                    pcVar9 = "mmsequence: valid variable name should start with $,got %s";
                  }
                  uVar8 = 0xfffff7da;
                  goto LAB_001016fc;
                }
                dbgprintf("mmsequence: program error, non-handled param \'%s\'\n",pcVar7);
              }
            }
          }
        }
      }
    }
LAB_00101688:
  }
  iVar2 = *piVar4;
  if (iVar2 == 1) {
    piVar4[5] = piVar4[2];
    goto LAB_00101830;
  }
  if (iVar2 == 0) {
    tVar6 = time((time_t *)0x0);
    piVar4[4] = (uint)tVar6 ^ (uint)piVar4;
    goto LAB_00101830;
  }
  if (iVar2 != 2) {
    (*DAT_001130e8)(0,0xfffff6f9,"mmsequence: this mode is not currently implemented");
    goto LAB_00101830;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_001131f0);
  if (iVar2 == 0) {
    if ((DAT_00113220 != 0) ||
       (DAT_00113220 = create_hashtable(100,&hash_from_string,&key_equals_string,0),
       DAT_00113220 != 0)) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001131f0);
      goto LAB_00101830;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001131f0);
    if (_Debug != 0) {
      pcVar7 = "mmsequence: error creating hash table!\n";
      goto LAB_001018a8;
    }
  }
  else if (_Debug != 0) {
    pcVar7 = "mmsequence: mutex lock has failed!\n";
LAB_001018a8:
    dbgprintf(pcVar7);
  }
  iVar1 = -3000;
LAB_00101830:
  if (iVar1 == 0 || iVar1 == -0x7d7) {
    *param_3 = piVar4;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (piVar4 != (int *)0x0) {
      FUN_0010144c(piVar4);
    }
  }
  cnfparamvalsDestruct(lVar3,&DAT_00113178);
  return iVar1;
}

