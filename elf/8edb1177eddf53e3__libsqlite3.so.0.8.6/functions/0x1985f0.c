// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_001985f0
// address: 0x1985f0
// body: available
// range: 0x1985f0-0x198917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001985f0(long *param_1,int param_2,undefined8 param_3,code *param_4)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  void *__dest;
  undefined4 *puVar8;
  size_t sVar9;
  ulong uVar10;
  undefined4 uVar11;
  code *pcVar12;
  char *__s;
  int *__src;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  uint local_1c;
  long *local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  lVar18 = *param_1;
  local_18 = (long *)0x0;
  uVar4 = FUN_0018d6c8(lVar18);
  plVar3 = local_18;
  if (uVar4 == 0) {
    puVar19 = (undefined8 *)param_1[8];
    *(undefined4 *)(local_18 + 4) = 1;
    local_18[5] = -0x8000000000000000;
    *local_18 = lVar18;
    local_18[6] = 0x7fffffffffffffff;
    local_10 = (undefined8 *)0x0;
    local_1c = 0;
    plVar15 = *(long **)(puVar19[4] + (long)param_2 * 8);
    local_8 = 0;
    puVar6 = (undefined8 *)FUN_0012fe84(&local_1c,0x28);
    if (local_1c == 0) {
      uVar7 = FUN_0012fe84(&local_1c,8);
      puVar6[4] = uVar7;
    }
    if (local_1c == 0) {
      uVar7 = FUN_0012fe84(&local_1c,0x38);
      puVar6[2] = uVar7;
    }
    if (local_1c == 0) {
      lVar17 = puVar6[2];
      uVar7 = FUN_0012fe84(&local_1c,0x28);
      *(undefined8 *)(lVar17 + 0x20) = uVar7;
    }
    if ((local_1c == 0) && (__src = *(int **)(*(long *)(*plVar15 + 0x20) + 8), __src != (int *)0x0))
    {
      iVar1 = *__src * 4 + 4;
      __dest = (void *)FUN_0012fe84(&local_1c,iVar1);
      if (__dest != (void *)0x0) {
        memcpy(__dest,__src,(long)iVar1);
      }
      *(void **)(*(long *)(puVar6[2] + 0x20) + 8) = __dest;
    }
    if ((int)plVar15[3] == 0) {
      local_10 = (undefined8 *)FUN_0012fe84(&local_1c,0x40);
    }
    else {
      plVar2 = plVar15;
      for (uVar14 = 0; (plVar16 = plVar2 + 4, local_1c == 0 && ((int)uVar14 < (int)plVar15[3]));
          uVar14 = (ulong)((int)uVar14 + 1)) {
        uVar11 = 0;
        plVar13 = plVar16;
        do {
          if (local_1c != 0) break;
          __s = (char *)plVar13[1];
          sVar9 = strlen(__s);
          local_1c = FUN_00133504(&local_10,uVar11,__s,sVar9 & 0xffffffff,0,0);
          uVar11 = 1;
          plVar13 = (long *)plVar13[3];
        } while (plVar13 != (long *)0x0);
        if (local_1c == 0) {
          uVar10 = -(uVar14 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5;
          *(char *)((long)local_10 + uVar10 + 0x20) = (char)*plVar16;
          *(undefined1 *)((long)local_10 + uVar10 + 0x21) = *(undefined1 *)((long)plVar2 + 0x21);
        }
        plVar2 = plVar16;
      }
    }
    if (local_1c == 0) {
      *puVar6 = *puVar19;
      puVar6[1] = puVar19[1];
      *(undefined4 *)((long)puVar6 + 0x1c) = 1;
      *(undefined8 **)puVar6[4] = local_10;
      puVar8 = (undefined4 *)puVar6[2];
      lVar17 = *(long *)(puVar8 + 8);
      *(undefined4 *)(lVar17 + 0x10) = 1;
      *(undefined8 **)(lVar17 + 0x18) = local_10;
      *local_10 = puVar8;
      if ((((int)plVar15[3] == 1) && (plVar15[7] == 0)) && (*(char *)((long)plVar15 + 0x21) == '\0')
         ) {
        *puVar8 = 4;
        pcVar12 = FUN_00196048;
      }
      else {
        *puVar8 = 9;
        pcVar12 = FUN_00195efc;
      }
      *(code **)(puVar8 + 4) = pcVar12;
    }
    else {
      FUN_00164614(puVar6);
      puVar6 = (undefined8 *)0x0;
      FUN_001644c0(local_10);
    }
    plVar3[8] = (long)puVar6;
    uVar4 = local_1c;
    if (local_1c == 0) {
      uVar4 = FUN_00198400(*(undefined8 *)(lVar18 + 0x20),local_18,0);
      while( true ) {
        if ((uVar4 != 0) || ((*(uint *)(local_18 + 10) & 1) != 0)) goto LAB_0019881c;
        uVar5 = (*param_4)(&DAT_001c9620,local_18,param_3);
        if (uVar5 != 0) break;
        uVar4 = FUN_0019845c(local_18);
      }
      uVar4 = 0;
      if (uVar5 != 0x65) {
        uVar4 = uVar5;
      }
    }
  }
LAB_0019881c:
  FUN_0016700c(local_18);
  return uVar4;
}

