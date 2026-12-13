// 功能：功能未能确认；可见对 _snd_pcm_hw_params_internal、snd_pcm_frames_to_bytes 的调用。
// rea decompile_all
// name: FUN_0017bd14
// address: 0x17bd14
// body: available
// range: 0x17bd14-0x17c147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17bd9c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017bd14(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  void *pvVar6;
  undefined8 *puVar7;
  FILE *__stream;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  char *pcVar15;
  char *pcVar16;
  int param4;
  int local_54;
  char *local_50;
  char *local_48;
  char acStack_40 [64];
  
  plVar13 = *(long **)(param_1 + 0x1b0);
  lVar14 = *plVar13;
  iVar3 = _snd_pcm_hw_params_internal(lVar14);
  if (iVar3 < 0) {
    return iVar3;
  }
  lVar4 = snd_pcm_frames_to_bytes(lVar14,*(undefined8 *)(lVar14 + 200));
  lVar11 = *(long *)(lVar14 + 200);
  plVar13[0x12] = lVar4;
  plVar13[10] = lVar11 << 1;
  sVar5 = snd_pcm_frames_to_bytes(lVar14);
  plVar13[0xb] = sVar5;
  plVar13[0xc] = 0;
  if (plVar13[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!file->wbuf","pcm_file.c",0x276,"snd_pcm_file_hw_params");
  }
  pvVar6 = malloc(sVar5);
  plVar13[0xd] = (long)pvVar6;
  if (pvVar6 == (void *)0x0) {
LAB_0017bdb0:
    FUN_0017bc2c(param_1);
    return -0xc;
  }
  uVar12 = *(uint *)(lVar14 + 0x40);
  puVar7 = malloc((ulong)uVar12 << 4);
  plVar13[0x11] = (long)puVar7;
  if (puVar7 == (undefined8 *)0x0) goto LAB_0017bdb0;
  plVar13[8] = 0;
  plVar13[9] = 0;
  for (uVar10 = 0; uVar12 != uVar10; uVar10 = uVar10 + 1) {
    iVar3 = *(int *)(lVar14 + 0xdc);
    *puVar7 = pvVar6;
    *(uint *)(puVar7 + 1) = iVar3 * uVar10;
    *(undefined4 *)((long)puVar7 + 0xc) = *(undefined4 *)(lVar14 + 0xe0);
    puVar7 = puVar7 + 2;
  }
  if (-1 < (int)plVar13[5]) goto LAB_0017c024;
  pcVar15 = (char *)plVar13[2];
  lVar4 = *plVar13;
  local_50 = (char *)0x0;
  sVar5 = strlen(pcVar15);
  local_54 = (int)sVar5;
  lVar14 = (long)local_54;
  local_50 = malloc((long)(local_54 + 1));
  if (local_50 == (char *)0x0) {
LAB_0017be40:
    iVar3 = -0xc;
    goto LAB_0017bf94;
  }
  pcVar16 = pcVar15;
  local_48 = local_50;
  while (pcVar16 <= pcVar15 + lVar14 + -1) {
    if ((*pcVar16 == '%') && (pcVar15 + lVar14 + -1 != pcVar16)) {
      bVar1 = pcVar16[1];
      if (bVar1 == 99) {
        uVar12 = *(uint *)(lVar4 + 0x40);
LAB_0017bf68:
        snprintf(acStack_40,0x40,"%d",uVar12);
        pcVar9 = acStack_40;
LAB_0017bf7c:
        iVar3 = FUN_0017bc70(&local_50,&local_48,&local_54,pcVar9);
        if (iVar3 < 0) goto LAB_0017bf94;
      }
      else {
        if (bVar1 < 100) {
          if (bVar1 == 0x62) {
            uVar12 = 0;
            if (*(uint *)(lVar4 + 0x40) != 0) {
              uVar12 = *(uint *)(lVar4 + 0xe0) / *(uint *)(lVar4 + 0x40);
            }
            goto LAB_0017bf68;
          }
        }
        else {
          if (bVar1 == 0x66) {
            pcVar9 = (char *)snd_pcm_format_name(*(undefined4 *)(lVar4 + 0x38));
            goto LAB_0017bf7c;
          }
          if (bVar1 == 0x72) {
            uVar12 = *(uint *)(lVar4 + 0x44);
            goto LAB_0017bf68;
          }
        }
        *local_48 = pcVar16[1];
        local_48 = local_48 + 1;
      }
      pcVar16 = pcVar16 + 2;
    }
    else {
      *local_48 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      local_48 = local_48 + 1;
    }
  }
  *local_48 = '\0';
  plVar13[3] = (long)local_50;
  if (*local_50 == '|') {
    __stream = popen(local_50 + 1,"w");
    puVar2 = snd_lib_error;
    if (__stream == (FILE *)0x0) {
      piVar8 = __errno_location();
      (*(code *)puVar2)("pcm_file.c",0xe1,"snd_pcm_file_open_output_file",*piVar8,
                        "running %s for writing failed",plVar13[3]);
LAB_0017befc:
      iVar3 = -*piVar8;
      if (iVar3 < 0) {
LAB_0017bf94:
        puVar2 = snd_lib_error;
        piVar8 = __errno_location();
        (*(code *)puVar2)("pcm_file.c",0x28b,"snd_pcm_file_hw_params",*piVar8,
                          "failed opening output file %s",plVar13[2]);
        return iVar3;
      }
      goto LAB_0017c024;
    }
    iVar3 = fileno(__stream);
  }
  else if ((int)plVar13[4] == 0) {
    iVar3 = open64(local_50,0xc1,(ulong)*(uint *)((long)plVar13 + 0x24));
    if (iVar3 < 0) {
      sVar5 = strlen((char *)plVar13[3]);
      sVar5 = (size_t)((int)sVar5 + 6);
      pcVar15 = malloc(sVar5);
      if (pcVar15 == (char *)0x0) goto LAB_0017be40;
      param4 = 1;
      do {
        snprintf(pcVar15,sVar5,"%s.%04d",(char *)plVar13[3],param4);
        iVar3 = open64(pcVar15,0xc1,(ulong)*(uint *)((long)plVar13 + 0x24));
        puVar2 = snd_lib_error;
        if (-1 < iVar3) {
          free((void *)plVar13[3]);
          plVar13[3] = (long)pcVar15;
          goto LAB_0017c020;
        }
        param4 = param4 + 1;
      } while (param4 != 10000);
      piVar8 = __errno_location();
      (*(code *)puVar2)("pcm_file.c",0x102,"snd_pcm_file_open_output_file",*piVar8,
                        "open %s for writing failed",plVar13[3]);
      free(pcVar15);
      goto LAB_0017befc;
    }
  }
  else {
    iVar3 = open64(local_50,0x241,(ulong)*(uint *)((long)plVar13 + 0x24));
  }
LAB_0017c020:
  *(int *)(plVar13 + 5) = iVar3;
LAB_0017c024:
  snd1_pcm_unlink_hw_ptr(param_1,*plVar13);
  snd1_pcm_unlink_appl_ptr(param_1,*plVar13);
  snd1_pcm_link_hw_ptr(param_1,*plVar13);
  snd1_pcm_link_appl_ptr(param_1,*plVar13);
  return 0;
}

