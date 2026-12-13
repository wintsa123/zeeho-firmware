// 功能：功能未能确认；可见对 builtin_strncpy、entry 的调用。
// rea decompile_all
// name: _Uaarch64_get_elf_image
// address: 0x1023cc
// body: available
// range: 0x1023cc-0x102853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
_Uaarch64_get_elf_image
          (undefined8 *param_1,int param_2,ulong param_3,ulong *param_4,undefined8 param_5,
          char *param_6,size_t param_7)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  ssize_t sVar6;
  char *pcVar7;
  undefined8 uVar8;
  byte *pbVar9;
  size_t sVar10;
  char *__dest;
  byte *pbVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined4 uVar14;
  ulong uVar15;
  char cVar16;
  char cVar17;
  size_t sVar18;
  ulong local_150;
  char local_148 [24];
  undefined8 local_130;
  int local_128;
  size_t local_120;
  undefined1 *local_118;
  undefined1 *local_110;
  char *local_108;
  undefined1 auStack_100 [16];
  uint local_f0;
  char local_80 [48];
  size_t local_50;
  
  builtin_strncpy(local_80,"/proc/",6);
  puVar4 = (undefined4 *)entry(local_80 + 6,(long)param_2);
  *puVar4 = 0x70616d2f;
  *(undefined4 *)((long)puVar4 + 2) = 0x737061;
  local_128 = open64(local_80,0);
  if (local_128 < 0) {
    return 0xffffffff;
  }
  iVar2 = getpagesize();
  local_120 = (size_t)iVar2;
  pvVar5 = mmap64((void *)0x0,local_120,3,0x22,-1,0);
  if (pvVar5 == (void *)0xffffffffffffffff) {
    close(local_128);
    return 0xffffffff;
  }
  local_130 = 0;
  local_118 = (undefined1 *)((long)pvVar5 + local_120);
  local_110 = local_118;
  do {
    if (local_128 < 0) {
LAB_001024f0:
      FUN_00102380(&local_130);
      return 0xffffffff;
    }
    cVar17 = '\0';
    cVar16 = '\0';
    do {
      do {
        sVar18 = (long)local_110 - (long)local_118;
        for (lVar13 = 0; lVar13 < (long)sVar18; lVar13 = lVar13 + 1) {
          puVar12 = local_118 + lVar13;
          if (local_118[lVar13] == '\n') goto LAB_001025bc;
          if (local_118[lVar13] == '\0') break;
        }
        if (0 < (long)sVar18) {
          memmove(local_110 + -local_120,local_118,sVar18);
        }
        local_118 = local_110 + -local_120;
        sVar6 = read(local_128,local_118 + sVar18,local_120 - sVar18);
        if (sVar6 < 1) goto LAB_001024f0;
        uVar15 = sVar18 + sVar6;
        sVar10 = sVar18;
        if (uVar15 < local_120) {
          memmove(local_110 + -uVar15,local_118,uVar15);
          local_118 = local_110 + -uVar15;
        }
        for (; (long)sVar10 < (long)uVar15; sVar10 = sVar10 + 1) {
          puVar12 = local_118 + sVar10;
          if (local_118[sVar10] == '\n') goto LAB_001025bc;
        }
        puVar12 = local_118 + (sVar18 - 1) + sVar6;
LAB_001025bc:
        puVar1 = local_118;
        local_118 = puVar12 + 1;
        *puVar12 = 0;
        pcVar7 = (char *)FUN_00102298(puVar1,param_4);
        if ((pcVar7 != (char *)0x0) && (cVar16 = *pcVar7, cVar16 != '\0')) {
          pcVar7 = pcVar7 + 1;
        }
        uVar8 = FUN_00102298(pcVar7,&local_150);
        uVar8 = FUN_00102314(uVar8,local_80,0x10);
        uVar8 = FUN_00102298(uVar8,param_5);
        pcVar7 = (char *)FUN_00102298(uVar8,local_148);
        if ((pcVar7 != (char *)0x0) && (cVar17 = *pcVar7, cVar17 != '\0')) {
          pcVar7 = pcVar7 + 1;
        }
        FUN_00102298(pcVar7,auStack_100);
        pbVar9 = (byte *)FUN_00102278();
        pbVar11 = pbVar9;
        if (pbVar9 == (byte *)0x0) {
          pbVar11 = (byte *)0x0;
        }
        else {
          for (; (ulong)*pbVar11 - 0x30 < 10; pbVar11 = pbVar11 + 1) {
          }
          if (pbVar9 == pbVar11) {
            pbVar11 = (byte *)0x0;
          }
        }
        local_108 = (char *)FUN_00102278(pbVar11);
      } while (local_108 == (char *)0x0);
      FUN_00102314(local_108,0,0);
      pcVar7 = local_108;
    } while ((cVar16 != '-') || (cVar17 != ':'));
  } while ((param_3 < *param_4) || (local_150 <= param_3));
  builtin_strncpy(local_148,"/proc/",6);
  puVar4 = (undefined4 *)entry(local_148 + 6,(long)param_2);
  *puVar4 = 0x6f6f722f;
  *(undefined4 *)((long)puVar4 + 2) = 0x746f6f;
  iVar2 = FUN_00109210(local_148,auStack_100);
  if ((iVar2 == 0) && ((local_f0 & 0xf000) == 0x4000)) {
    sVar18 = strlen(local_148);
    pcVar7 = local_108;
    sVar10 = strlen(local_108);
    __dest = malloc(sVar18 + sVar10 + 1);
    if (__dest != (char *)0x0) {
      strcpy(__dest,local_148);
      strcat(__dest,pcVar7);
      pcVar7 = __dest;
    }
  }
  if (param_6 != (char *)0x0) {
    strncpy(param_6,pcVar7,param_7);
  }
  iVar2 = open64(pcVar7,0);
  if (-1 < iVar2) {
    iVar3 = FUN_00109220(iVar2,local_80);
    if (iVar3 < 0) {
      close(iVar2);
    }
    else {
      param_1[1] = local_50;
      pvVar5 = mmap64((void *)0x0,local_50,1,2,iVar2,0);
      *param_1 = pvVar5;
      close(iVar2);
      pvVar5 = (void *)*param_1;
      if (pvVar5 != (void *)0xffffffffffffffff) {
        uVar15 = param_1[1];
        if ((((6 < uVar15) && (iVar2 = memcmp(pvVar5,&DAT_00109243,4), iVar2 == 0)) &&
            (*(char *)((long)pvVar5 + 4) == '\x02')) &&
           (uVar14 = 0, *(char *)((long)pvVar5 + 6) == '\x01')) goto LAB_001027a4;
        munmap(pvVar5,uVar15);
      }
    }
  }
  uVar14 = 0xffffffff;
LAB_001027a4:
  if (local_108 != pcVar7) {
    free(pcVar7);
  }
  FUN_00102380(&local_130);
  return uVar14;
}

