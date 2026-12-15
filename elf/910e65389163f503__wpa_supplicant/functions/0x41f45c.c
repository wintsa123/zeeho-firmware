// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041f45c
// address: 0x41f45c
// body: available
// range: 0x41f45c-0x41f797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_0041f45c(long param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,long param_5,
            undefined8 param_6,undefined8 param_7,void *param_8,size_t param_9,undefined8 param_10)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *__dest;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *__ptr;
  char *pcVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  
  *(undefined8 *)(param_1 + 0x5a0) = 0;
  lVar2 = param_9 + 199 + *(long *)(param_1 + 0x590);
  __ptr = (undefined1 *)FUN_0041b438(lVar2);
  if (__ptr == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *__ptr = 0x30;
  *(undefined2 *)(__ptr + 2) = 1;
  iVar6 = FUN_00426988(*(undefined4 *)(param_1 + 0x418));
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0x418);
    pcVar8 = "FT: Invalid group cipher (%d)";
  }
  else {
    uVar7 = FUN_00427310(2,*(undefined4 *)(param_1 + 0x418));
    __ptr[4] = (char)((uint)uVar7 >> 0x18);
    __ptr[5] = (char)((uint)uVar7 >> 0x10);
    __ptr[6] = (char)((uint)uVar7 >> 8);
    __ptr[7] = (char)uVar7;
    *(undefined2 *)(__ptr + 8) = 1;
    iVar6 = FUN_00426948(*(undefined4 *)(param_1 + 0x414));
    if (iVar6 != 0) {
      uVar7 = FUN_00427310(2,*(undefined4 *)(param_1 + 0x414));
      __ptr[10] = (char)((uint)uVar7 >> 0x18);
      __ptr[0xb] = (char)((uint)uVar7 >> 0x10);
      __ptr[0xc] = (char)((uint)uVar7 >> 8);
      __ptr[0xd] = (char)uVar7;
      *(undefined2 *)(__ptr + 0xe) = 1;
      iVar6 = *(int *)(param_1 + 0x41c);
      if (iVar6 == 0x20) {
        uVar7 = 0x3ac0f00;
      }
      else if (iVar6 == 0x40) {
        uVar7 = 0x4ac0f00;
      }
      else {
        if (iVar6 != 0x800) {
          pcVar8 = "FT: Invalid key management type (%d)";
          goto LAB_0041f4e4;
        }
        uVar7 = 0x9ac0f00;
      }
      *(undefined4 *)(__ptr + 0x10) = uVar7;
      *(undefined4 *)(__ptr + 0x14) = 0x10000;
      puVar1 = __ptr + 0x28;
      uVar4 = param_4[1];
      *(undefined8 *)(__ptr + 0x18) = *param_4;
      *(undefined8 *)(__ptr + 0x20) = uVar4;
      __ptr[1] = 0x26;
      iVar6 = FUN_0041f3f8(param_1,puVar1,lVar2 + -0x28,param_10);
      if (iVar6 < 1) goto LAB_0041f5b4;
      puVar3 = puVar1 + iVar6;
      puVar1[iVar6] = 0x37;
      uVar4 = *(undefined8 *)(param_1 + 0x279);
      if ((*(uint *)(param_1 + 0x41c) & 0x12a0000) == 0) {
        puVar9 = (undefined2 *)(puVar3 + 0x54);
        *(undefined8 *)(puVar3 + 0x34) = *(undefined8 *)(param_1 + 0x271);
        *(undefined8 *)(puVar3 + 0x3c) = uVar4;
        uVar4 = *(undefined8 *)(param_1 + 0x289);
        *(undefined8 *)(puVar3 + 0x44) = *(undefined8 *)(param_1 + 0x281);
        *(undefined8 *)(puVar3 + 0x4c) = uVar4;
        if (param_3 != (undefined8 *)0x0) {
          puVar11 = (undefined8 *)(puVar3 + 0x14);
          goto LAB_0041f660;
        }
      }
      else {
        puVar9 = (undefined2 *)(puVar3 + 0x5c);
        *(undefined8 *)(puVar3 + 0x3c) = *(undefined8 *)(param_1 + 0x271);
        *(undefined8 *)(puVar3 + 0x44) = uVar4;
        uVar4 = *(undefined8 *)(param_1 + 0x289);
        *(undefined8 *)(puVar3 + 0x4c) = *(undefined8 *)(param_1 + 0x281);
        *(undefined8 *)(puVar3 + 0x54) = uVar4;
        if (param_3 != (undefined8 *)0x0) {
          puVar11 = (undefined8 *)(puVar3 + 0x1c);
LAB_0041f660:
          uVar4 = param_3[1];
          *puVar11 = *param_3;
          puVar11[1] = uVar4;
          uVar4 = param_3[3];
          puVar11[2] = param_3[2];
          puVar11[3] = uVar4;
        }
      }
      puVar10 = puVar9;
      if (param_5 != 0) {
        puVar10 = puVar9 + 4;
        *puVar9 = 0x601;
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_1 + 0x598);
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_1 + 0x59a);
      }
      *(undefined1 *)puVar10 = 3;
      *(char *)((long)puVar10 + 1) = (char)*(undefined8 *)(param_1 + 0x590);
      memcpy(puVar10 + 1,(void *)(param_1 + 0x55a),*(size_t *)(param_1 + 0x590));
      __dest = (undefined1 *)((long)(puVar10 + 1) + *(long *)(param_1 + 0x590));
      puVar3[1] = ((char)__dest - ((char)puVar3 + '\x01')) + -1;
      puVar12 = __dest;
      if (param_8 != (void *)0x0) {
        puVar12 = __dest + param_9;
        memcpy(__dest,param_8,param_9);
      }
      if (param_5 == 0) {
LAB_0041f788:
        *param_2 = (long)puVar12 - (long)__ptr;
        return __ptr;
      }
      cVar5 = FUN_00492ac8(param_8,param_9);
      puVar3[3] = cVar5 + '\x03';
      iVar6 = FUN_00425088(param_5,param_6,param_1 + 0x3dc,param_7,5,puVar1,5,puVar3,
                           (ulong)(byte)puVar3[1] + 2,__ptr,(ulong)(byte)__ptr[1] + 2,param_8,
                           param_9,puVar3 + 4);
      if (-1 < iVar6) goto LAB_0041f788;
      FUN_004161dc(3,"FT: Failed to calculate MIC");
      goto LAB_0041f5b4;
    }
    pcVar8 = "FT: Invalid pairwise cipher (%d)";
    iVar6 = *(int *)(param_1 + 0x414);
  }
LAB_0041f4e4:
  FUN_004161dc(4,pcVar8,iVar6);
LAB_0041f5b4:
  free(__ptr);
  return (undefined1 *)0x0;
}

