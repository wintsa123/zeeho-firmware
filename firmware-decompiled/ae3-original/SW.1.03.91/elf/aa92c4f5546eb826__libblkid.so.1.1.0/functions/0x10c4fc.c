// 功能：功能未能确认；可见对 access、blkid_verify 的调用。
// rea decompile_all
// name: FUN_0010c4fc
// address: 0x10c4fc
// body: available
// range: 0x10c4fc-0x10c89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c4fc(undefined8 *param_1,char *param_2,long param_3,int param_4,int param_5,int param_6
                 )

{
  char *__s1;
  bool bVar1;
  bool bVar2;
  int iVar3;
  ushort **ppuVar4;
  long lVar5;
  DIR *__dirp;
  dirent64 *pdVar6;
  size_t sVar7;
  DIR *__dirp_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined **ppuVar10;
  long lVar11;
  char *local_1a0;
  undefined1 auStack_198 [16];
  uint local_188;
  long local_178;
  char acStack_118 [280];
  
  local_1a0 = (char *)0x0;
  puVar8 = (undefined8 *)*param_1;
  puVar9 = *(undefined8 **)*param_1;
  while (param_1 != puVar8) {
    lVar11 = puVar8[9];
    if (lVar11 == param_3) {
      if ((param_5 != 0) && (iVar3 = access((char *)puVar8[5],0), iVar3 == 0)) {
        return;
      }
      lVar5 = blkid_verify(param_1,puVar8);
      if ((lVar5 != 0) && ((*(uint *)(lVar5 + 0x60) & 1) != 0)) {
        if (lVar11 == *(long *)(lVar5 + 0x48)) goto LAB_0010c69c;
        break;
      }
    }
    puVar8 = puVar9;
    puVar9 = (undefined8 *)*puVar9;
  }
  iVar3 = strncmp(param_2,"dm-",3);
  if ((iVar3 == 0) && (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[param_2[3]] >> 0xb & 1) != 0)) {
    local_1a0 = (char *)FUN_00124c8c(param_2);
    if (local_1a0 == (char *)0x0) {
      FUN_0010d884("/dev/mapper",param_3,0,&local_1a0);
    }
    if (local_1a0 == (char *)0x0) goto LAB_0010c560;
  }
  else {
LAB_0010c560:
    for (ppuVar10 = &PTR_s__devfs_00150768; ppuVar10[-1] != (char *)0x0; ppuVar10 = ppuVar10 + 1) {
      snprintf(acStack_118,0x100,"%s/%s",ppuVar10[-1],param_2);
      lVar5 = blkid_get_dev(param_1,acStack_118,0);
      if ((lVar5 != 0) && (*(long *)(lVar5 + 0x48) == param_3)) goto LAB_0010c69c;
      iVar3 = FUN_00136648(acStack_118,auStack_198);
      if (((iVar3 == 0) &&
          (((local_188 & 0xf000) == 0x6000 ||
           (((local_188 & 0xf000) == 0x2000 && (iVar3 = strncmp(param_2,"ubi",3), iVar3 == 0))))))
         && (local_178 == param_3)) {
        local_1a0 = strdup(acStack_118);
        goto LAB_0010c67c;
      }
    }
    if (local_1a0 == (char *)0x0) {
      FUN_0010d884("/dev/mapper",param_3,0,&local_1a0);
    }
    if ((local_1a0 == (char *)0x0) &&
       (local_1a0 = (char *)blkid_devno_to_devname(param_3), local_1a0 == (char *)0x0)) {
      return;
    }
  }
LAB_0010c67c:
  lVar5 = blkid_get_dev(param_1,local_1a0,3);
  free(local_1a0);
  if (lVar5 == 0) {
    return;
  }
LAB_0010c69c:
  if (param_4 != 0) {
    *(int *)(lVar5 + 0x40) = param_4;
    goto LAB_0010c6a4;
  }
  iVar3 = strncmp(*(char **)(lVar5 + 0x28),"/dev/mapper/",0xb);
  if (iVar3 == 0) {
    *(undefined4 *)(lVar5 + 0x40) = 0x28;
    __dirp = opendir("/sys/block");
    if (__dirp == (DIR *)0x0) goto LAB_0010c6a4;
    do {
      do {
        do {
          pdVar6 = readdir64(__dirp);
          if (pdVar6 == (dirent64 *)0x0) {
            bVar2 = true;
            goto LAB_0010c864;
          }
          __s1 = pdVar6->d_name;
          iVar3 = strcmp(__s1,".");
        } while ((((iVar3 == 0) || (iVar3 = strcmp(__s1,".."), iVar3 == 0)) ||
                 (iVar3 = strcmp(__s1,param_2), iVar3 == 0)) ||
                ((iVar3 = strncmp(__s1,"dm-",3), iVar3 != 0 || (sVar7 = strlen(__s1), 0xf2 < sVar7))
                ));
        sprintf(acStack_118,"/sys/block/%s/slaves",__s1);
        __dirp_00 = opendir(acStack_118);
      } while (__dirp_00 == (DIR *)0x0);
      do {
        pdVar6 = readdir64(__dirp_00);
        if (pdVar6 == (dirent64 *)0x0) {
          bVar1 = true;
          break;
        }
        iVar3 = strcmp(pdVar6->d_name,param_2);
        bVar1 = false;
      } while (iVar3 != 0);
      closedir(__dirp_00);
      bVar2 = false;
    } while (bVar1);
LAB_0010c864:
    closedir(__dirp);
    if (!bVar2) goto LAB_0010c6a4;
    iVar3 = *(int *)(lVar5 + 0x40) + 5;
  }
  else {
    iVar3 = strncmp(param_2,"md",2);
    if (iVar3 != 0) goto LAB_0010c6a4;
    iVar3 = 10;
  }
  *(int *)(lVar5 + 0x40) = iVar3;
LAB_0010c6a4:
  if (param_6 != 0) {
    *(uint *)(lVar5 + 0x60) = *(uint *)(lVar5 + 0x60) | 8;
  }
  return;
}

