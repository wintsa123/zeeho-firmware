// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00420028
// address: 0x420028
// body: available
// range: 0x420028-0x420277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00420028(long param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  void *__dest;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  long lVar11;
  undefined1 *puVar12;
  size_t __size;
  undefined1 uStack0000000000000000;
  undefined1 local_80;
  undefined1 local_7f;
  undefined8 local_7e;
  undefined8 local_76;
  undefined4 local_6e;
  byte local_6a;
  undefined1 local_69;
  undefined1 auStack_68 [104];
  
  if (*(uint *)(param_1 + 0x40) == 8) {
    local_80 = 0xdd;
    local_7e = 0x7ac0f00129a6f50;
    local_76 = 0x104ac0f000001;
    local_6e = 0x19a6f50;
    local_6a = 0;
    if (*(int *)(param_1 + 0x78) != 0) {
      local_6a = 0xc;
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      bVar4 = local_6a | 0x80;
      local_6a = local_6a | 0xc0;
      if (*(int *)(param_1 + 0x8c) != 2) {
        local_6a = bVar4;
      }
    }
    local_69 = 0;
    local_7f = 0x16;
    puVar12 = auStack_68;
  }
  else {
    puVar12 = &local_80;
  }
  if ((*(uint *)(param_1 + 0x40) >> 1 & 1) != 0) {
    uVar7 = FUN_0041fd50(param_1 + 0x40,puVar12,(long)&uStack0000000000000000 - (long)puVar12,0);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    puVar12 = puVar12 + (int)uVar7;
  }
  if ((*(uint *)(param_1 + 0x44) & 0x1300860) != 0) {
    uVar7 = FUN_0043b874(param_1 + 0x40,puVar12,(long)&uStack0000000000000000 - (long)puVar12);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    puVar12 = puVar12 + (int)uVar7;
  }
  if ((*(uint *)(param_1 + 0x40) & 1) == 0) {
LAB_00420214:
    __size = (long)puVar12 - (long)&local_80;
    free(*(void **)(param_1 + 0x160));
    __dest = malloc(__size);
    *(void **)(param_1 + 0x160) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,&local_80,__size);
      *(size_t *)(param_1 + 0x168) = __size;
      return 0;
    }
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(puVar12 + 2) = 0x1f25000;
    *puVar12 = 0xdd;
    *(undefined2 *)(puVar12 + 6) = 1;
    iVar6 = FUN_0042e068(1,uVar3);
    if (iVar6 == 0) {
      uVar10 = *(uint *)(param_1 + 0x4c);
      pcVar8 = "Invalid group cipher (%d).";
    }
    else {
      puVar12[8] = (char)((uint)iVar6 >> 0x18);
      puVar12[9] = (char)((uint)iVar6 >> 0x10);
      puVar12[10] = (char)((uint)iVar6 >> 8);
      uVar3 = *(undefined4 *)(param_1 + 0x48);
      puVar1 = puVar12 + 0xe;
      puVar12[0xb] = (char)iVar6;
      iVar6 = FUN_0042e198(puVar1,uVar3);
      if (iVar6 != 0) {
        uVar10 = *(uint *)(param_1 + 0x44);
        puVar12[0xc] = (char)iVar6;
        puVar12[0xd] = (char)((uint)iVar6 >> 8);
        lVar11 = (long)(iVar6 << 2);
        cVar2 = (uVar10 & 1) != 0;
        if ((bool)cVar2) {
          lVar5 = lVar11 + 6;
          *(undefined4 *)(puVar1 + lVar11 + 2) = 0x1f25000;
        }
        else {
          lVar5 = lVar11 + 2;
        }
        puVar9 = (undefined4 *)(puVar1 + lVar5);
        if ((uVar10 >> 1 & 1) == 0) {
          if (!(bool)cVar2) {
            pcVar8 = "Invalid key management type (%d).";
            goto LAB_00420160;
          }
        }
        else {
          cVar2 = cVar2 + '\x01';
          *puVar9 = 0x2f25000;
          puVar9 = puVar9 + 1;
        }
        puVar1[lVar11 + 1] = 0;
        uVar7 = (long)puVar9 - (long)puVar12;
        puVar1[lVar11] = cVar2;
        puVar12[1] = (char)uVar7 + -2;
        if ((int)uVar7 < 0) {
          return uVar7 & 0xffffffff;
        }
        puVar12 = puVar12 + (int)uVar7;
        goto LAB_00420214;
      }
      pcVar8 = "Invalid pairwise cipher (%d).";
      uVar10 = *(uint *)(param_1 + 0x48);
    }
LAB_00420160:
    FUN_00427ff0(2,pcVar8,uVar10);
  }
  return 0xffffffff;
}

