// 功能：功能未能确认；可见对 strlen、calloc 的调用。
// rea decompile_all
// name: _dl_new_object
// address: 0x109fc0
// body: available
// range: 0x109fc0-0x10a28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * _dl_new_object(char *param_1,char *param_2,byte param_3,void *param_4,uint param_5,
                     long param_6)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  size_t sVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 *puVar9;
  undefined8 *puVar8;
  size_t sVar10;
  char *__buf;
  long lVar11;
  size_t sVar12;
  char *pcVar13;
  char *pcVar14;
  long *plVar15;
  long lVar16;
  
  sVar5 = strlen(param_2);
  uVar1 = (int)param_5 >> 0x19 & 0x10;
  if (DAT_0012bdd8 != 0) {
    uVar1 = DAT_0012bdd8;
  }
  pvVar6 = calloc(sVar5 + 0x489 + (ulong)uVar1 * 0x10,1);
  if (pvVar6 == (void *)0x0) {
    return (void *)0x0;
  }
  lVar16 = (long)pvVar6 + (ulong)uVar1 * 0x10 + 0x468;
  *(void **)((long)pvVar6 + 0x28) = pvVar6;
  *(long *)((long)pvVar6 + 0x38) = lVar16 + 8;
  *(long *)((long)pvVar6 + 0x2c8) = lVar16;
  pvVar7 = memcpy((void *)(lVar16 + 0x20),param_2,sVar5 + 1);
  *(void **)(lVar16 + 8) = pvVar7;
  *(undefined4 *)(lVar16 + 0x18) = 1;
  uVar4 = _rtld_global_ro;
  cVar2 = *param_1;
  pcVar13 = (char *)((long)pvVar7 + sVar5);
  if (cVar2 != '\0') {
    pcVar13 = param_1;
  }
  *(char **)((long)pvVar6 + 8) = pcVar13;
  *(byte *)((long)pvVar6 + 0x314) = *(byte *)((long)pvVar6 + 0x314) & 0xfc | param_3 & 3;
  if ((uVar4 >> 8 & 1) == 0) {
    *(undefined4 *)((long)pvVar6 + 0x3cc) = 1;
  }
  *(long *)((long)pvVar6 + 0x30) = param_6;
  *(void **)((long)pvVar6 + 0x2d8) = param_4;
  if (uVar1 != 0) {
    puVar8 = (undefined8 *)((long)pvVar6 + 0x468);
    do {
      puVar9 = puVar8 + 2;
      *puVar8 = pvVar6;
      puVar8 = puVar9;
    } while (puVar9 != (undefined8 *)((long)pvVar6 + (ulong)(uVar1 - 1) * 0x10 + 0x478));
  }
  plVar15 = (long *)((long)pvVar6 + 0x358);
  *(undefined8 *)((long)pvVar6 + 0x378) = 4;
  *(long **)((long)pvVar6 + 0x380) = plVar15;
  if ((&_rtld_global)[param_6 * 0x13] == 0) {
    bVar3 = false;
    if (param_4 != (void *)0x0) goto LAB_0010a114;
    lVar16 = (long)pvVar6 + 0x2b8;
  }
  else {
    lVar11 = (&_rtld_global)[param_6 * 0x13] + 0x2b8;
    *(long *)((long)pvVar6 + 0x358) = lVar11;
    bVar3 = true;
    if (param_4 == (void *)0x0) {
      param_4 = pvVar6;
    }
    else {
LAB_0010a114:
      while (*(void **)((long)param_4 + 0x2d8) != (void *)0x0) {
        param_4 = *(void **)((long)param_4 + 0x2d8);
      }
      if (!bVar3) {
        lVar16 = (long)param_4 + 0x2b8;
        goto LAB_0010a124;
      }
      lVar11 = *(long *)((long)pvVar6 + 0x358);
    }
    lVar16 = (long)param_4 + 0x2b8;
    if (lVar16 == lVar11) goto LAB_0010a128;
    if ((param_5 >> 3 & 1) == 0) {
      plVar15 = (long *)((long)pvVar6 + 0x360);
    }
    else {
      *(long *)((long)pvVar6 + 0x360) = lVar11;
    }
  }
LAB_0010a124:
  *plVar15 = lVar16;
LAB_0010a128:
  *(long *)((long)pvVar6 + 0x388) = (long)pvVar6 + 0x2b8;
  if (cVar2 != '\0') {
    sVar10 = strlen(param_1);
    sVar5 = sVar10 + 1;
    sVar12 = sVar5;
    pcVar13 = (char *)0x0;
    if (cVar2 == '/') {
      pcVar13 = malloc(sVar5);
      __buf = pcVar13;
      if (pcVar13 == (char *)0x0) {
        *(undefined8 *)((long)pvVar6 + 0x338) = 0xffffffffffffffff;
      }
      else {
LAB_0010a218:
        pvVar7 = memcpy(pcVar13,param_1,sVar5);
        pcVar13 = (char *)((long)pvVar7 + sVar5);
        while (pcVar14 = pcVar13 + -1, pcVar13[-1] != '/') {
          pcVar13 = pcVar14;
        }
        *(char **)((long)pvVar6 + 0x338) = __buf;
        if (__buf == pcVar14) {
          pcVar14 = pcVar13;
        }
        *pcVar14 = '\0';
      }
    }
    else {
      do {
        __buf = realloc(pcVar13,sVar12 + 0x80);
        if (__buf == (char *)0x0) break;
        pcVar13 = getcwd(__buf,(sVar12 + 0x7f) - sVar10);
        if (pcVar13 != (char *)0x0) {
          sVar12 = strlen(__buf);
          pcVar13 = __buf + sVar12;
          if (pcVar13[-1] != '/') {
            pcVar13 = pcVar13 + 1;
            __buf[sVar12] = '/';
          }
          goto LAB_0010a218;
        }
        sVar12 = sVar12 + 0x80;
        pcVar13 = __buf;
      } while (rtld_errno == 0x22);
      free(pcVar13);
      *(undefined8 *)((long)pvVar6 + 0x338) = 0xffffffffffffffff;
    }
  }
  return pvVar6;
}

