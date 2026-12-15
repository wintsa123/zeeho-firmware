// 功能：功能未能确认；可见对 strncmp、strlen 的调用。
// rea decompile_all
// name: FUN_001484ec
// address: 0x1484ec
// body: available
// range: 0x1484ec-0x1488b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_001484ec(undefined8 param_1,char *param_2,void *param_3,void *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  FILE *__stream;
  ulong uVar9;
  void *__size;
  long lVar10;
  char *local_18;
  size_t local_10;
  void *local_8;
  
  local_18 = (char *)0x0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (param_3 == (void *)0x0 || param_4 == (void *)0x0) {
    return 0x5a;
  }
  iVar2 = strncmp(param_2,"sha256//",8);
  if (iVar2 == 0) {
    if (*(long *)(PTR_DAT_00161b50 + 0xb8) == 0) {
      return 0x5a;
    }
    lVar4 = (*(code *)PTR_malloc_00161b18)(0x20);
    if (lVar4 != 0) {
      iVar2 = (**(code **)(PTR_DAT_00161b50 + 0xb8))(param_3,param_4,lVar4,0x20);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0010b3f4(param_1,lVar4,0x20,&local_8,&local_10);
      (*(code *)PTR_free_00161b20)(lVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
      sVar5 = strlen(param_2);
      pcVar6 = (char *)(*(code *)PTR_malloc_00161b18)(sVar5 + 1);
      if (pcVar6 != (char *)0x0) {
        memcpy(pcVar6,param_2,sVar5 + 1);
        pcVar8 = pcVar6;
        do {
          pcVar7 = strstr(pcVar8,";sha256//");
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
          sVar5 = strlen(pcVar8 + 8);
          if (sVar5 == local_10) {
            iVar3 = memcmp(local_8,pcVar8 + 8,sVar5);
            iVar2 = 0;
            if (iVar3 == 0) goto LAB_001486ac;
          }
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = ';';
            pcVar8 = strstr(pcVar7,"sha256//");
          }
        } while (pcVar7 != (char *)0x0 && pcVar8 != (char *)0x0);
        iVar2 = 0x5a;
LAB_001486ac:
        (*(code *)PTR_free_00161b20)(local_8);
        local_8 = (void *)0x0;
        (*(code *)PTR_free_00161b20)(pcVar6);
        return iVar2;
      }
      (*(code *)PTR_free_00161b20)(local_8);
    }
    return 0x1b;
  }
  __stream = fopen64(param_2,"rb");
  if (__stream == (FILE *)0x0) {
    return 0x5a;
  }
  iVar2 = fseek(__stream,0,2);
  if (iVar2 == 0) {
    uVar9 = ftell(__stream);
    iVar2 = fseek(__stream,0,0);
    if ((((iVar2 == 0) && (uVar9 < 0x100001)) &&
        (__size = (void *)FUN_0013328c(uVar9), param_4 <= __size)) &&
       (pcVar6 = (char *)(*(code *)PTR_malloc_00161b18)((long)__size + 1), pcVar6 != (char *)0x0)) {
      sVar5 = fread(pcVar6,(size_t)__size,1,__stream);
      if ((int)sVar5 == 1) {
        if (param_4 == __size) {
          pcVar8 = pcVar6;
LAB_001487b0:
          iVar3 = memcmp(param_3,pcVar8,(size_t)param_4);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = 0x5a;
          }
          goto LAB_00148700;
        }
        pcVar6[(long)__size] = '\0';
        pcVar8 = strstr(pcVar6,"-----BEGIN PUBLIC KEY-----");
        if ((pcVar8 != (char *)0x0) &&
           ((lVar4 = (long)pcVar8 - (long)pcVar6, lVar4 == 0 || (pcVar6[lVar4 + -1] == '\n')))) {
          uVar9 = lVar4 + 0x1a;
          pcVar8 = strstr(pcVar6 + uVar9,"\n-----END PUBLIC KEY-----");
          if (pcVar8 != (char *)0x0) {
            lVar4 = (*(code *)PTR_malloc_00161b18)((((long)pcVar8 - (long)pcVar6) - uVar9) + 1);
            if (lVar4 != 0) {
              lVar10 = 0;
              for (; pcVar7 = (char *)(lVar4 + lVar10), uVar9 < (ulong)((long)pcVar8 - (long)pcVar6)
                  ; uVar9 = uVar9 + 1) {
                cVar1 = pcVar6[uVar9];
                if (cVar1 != '\n' && cVar1 != '\r') {
                  lVar10 = lVar10 + 1;
                  *pcVar7 = cVar1;
                }
              }
              *pcVar7 = '\0';
              iVar2 = FUN_0010b230(lVar4,&local_18,&local_8);
              (*(code *)PTR_free_00161b20)(lVar4);
              if ((iVar2 == 0) && (local_8 == param_4)) {
                pcVar8 = local_18;
                goto LAB_001487b0;
              }
            }
          }
        }
      }
      iVar2 = 0x5a;
      goto LAB_00148700;
    }
  }
  iVar2 = 0x5a;
  pcVar6 = (char *)0x0;
LAB_00148700:
  (*(code *)PTR_free_00161b20)(pcVar6);
  (*(code *)PTR_free_00161b20)(local_18);
  local_18 = (char *)0x0;
  fclose(__stream);
  return iVar2;
}

