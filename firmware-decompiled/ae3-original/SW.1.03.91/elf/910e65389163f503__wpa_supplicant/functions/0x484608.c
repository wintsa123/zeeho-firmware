// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00484608
// address: 0x484608
// body: available
// range: 0x484608-0x48480f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00484608(long param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  void *__dest;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  long lVar10;
  undefined1 *puVar11;
  size_t __size;
  undefined1 uStack0000000000000000;
  undefined1 local_80;
  undefined1 local_7f;
  undefined8 local_7e;
  undefined8 local_76;
  undefined4 local_6e;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68 [104];
  
  if (*(uint *)(param_1 + 0x3c) == 8) {
    local_80 = 0xdd;
    local_7e = 0x7ac0f00129a6f50;
    local_76 = 0x104ac0f000001;
    local_6e = 0x19a6f50;
    local_69 = 0;
    local_6a = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      local_6a = 0xc;
    }
    local_7f = 0x16;
    puVar11 = local_68;
  }
  else {
    puVar11 = &local_80;
  }
  if ((*(uint *)(param_1 + 0x3c) >> 1 & 1) != 0) {
    uVar6 = FUN_00484458(param_1 + 0x3c,puVar11,(long)&uStack0000000000000000 - (long)puVar11,0);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    puVar11 = puVar11 + (int)uVar6;
  }
  if ((*(uint *)(param_1 + 0x3c) & 1) == 0) {
LAB_004847ac:
    __size = (long)puVar11 - (long)&local_80;
    free(*(void **)(param_1 + 0xb0));
    __dest = malloc(__size);
    *(void **)(param_1 + 0xb0) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,&local_80,__size);
      *(size_t *)(param_1 + 0xb8) = __size;
      return 0;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(puVar11 + 2) = 0x1f25000;
    *puVar11 = 0xdd;
    *(undefined2 *)(puVar11 + 6) = 1;
    iVar5 = FUN_00427310(1,uVar3);
    if (iVar5 == 0) {
      uVar9 = *(uint *)(param_1 + 0x48);
      pcVar7 = "Invalid group cipher (%d).";
    }
    else {
      puVar11[8] = (char)((uint)iVar5 >> 0x18);
      puVar11[9] = (char)((uint)iVar5 >> 0x10);
      puVar11[10] = (char)((uint)iVar5 >> 8);
      uVar3 = *(undefined4 *)(param_1 + 0x44);
      puVar1 = puVar11 + 0xe;
      puVar11[0xb] = (char)iVar5;
      iVar5 = FUN_00427440(puVar1,uVar3);
      if (iVar5 != 0) {
        uVar9 = *(uint *)(param_1 + 0x40);
        puVar11[0xc] = (char)iVar5;
        puVar11[0xd] = (char)((uint)iVar5 >> 8);
        lVar10 = (long)(iVar5 << 2);
        cVar2 = (uVar9 & 1) != 0;
        if ((bool)cVar2) {
          lVar4 = lVar10 + 6;
          *(undefined4 *)(puVar1 + lVar10 + 2) = 0x1f25000;
        }
        else {
          lVar4 = lVar10 + 2;
        }
        puVar8 = (undefined4 *)(puVar1 + lVar4);
        if ((uVar9 >> 1 & 1) == 0) {
          if (!(bool)cVar2) {
            pcVar7 = "Invalid key management type (%d).";
            goto LAB_004846f8;
          }
        }
        else {
          cVar2 = cVar2 + '\x01';
          *puVar8 = 0x2f25000;
          puVar8 = puVar8 + 1;
        }
        puVar1[lVar10 + 1] = 0;
        uVar6 = (long)puVar8 - (long)puVar11;
        puVar1[lVar10] = cVar2;
        puVar11[1] = (char)uVar6 + -2;
        if ((int)uVar6 < 0) {
          return uVar6 & 0xffffffff;
        }
        puVar11 = puVar11 + (int)uVar6;
        goto LAB_004847ac;
      }
      pcVar7 = "Invalid pairwise cipher (%d).";
      uVar9 = *(uint *)(param_1 + 0x44);
    }
LAB_004846f8:
    FUN_004161dc(2,pcVar7,uVar9);
  }
  return 0xffffffff;
}

