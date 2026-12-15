// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0019c0f4
// address: 0x19c0f4
// body: available
// range: 0x19c0f4-0x19c3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019c0f4(long param_1,long param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  size_t __n;
  size_t __n_00;
  size_t __n_01;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  char *pcVar7;
  long lVar8;
  size_t __n_02;
  int local_10;
  
  if ((param_1 == 0 || param_2 == 0) || (param_4 < 1 || param_3 == (int *)0x0)) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0x94);
  if (*(int *)(param_2 + 0x98) - iVar1 < param_4) {
    if (param_4 <= 0x7fffffff - iVar1) {
      uVar6 = param_4 + iVar1 + 8U & 0xfffffff8;
      if (0x7ffffff6 < param_4 + iVar1) {
        uVar6 = 0x7fffffff;
      }
      lVar3 = FUN_0018e554(param_1,*(undefined8 *)(param_2 + 0xa0),iVar1,uVar6 - iVar1,0x38);
      if (lVar3 != 0) {
        FUN_0018e740(param_1,*(undefined8 *)(param_2 + 0xa0));
        *(uint *)(param_2 + 0x98) = uVar6;
        *(long *)(param_2 + 0xa0) = lVar3;
        *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 0x4000;
        goto LAB_0019c1ec;
      }
    }
    pcVar7 = "too many text chunks";
LAB_0019c16c:
    FUN_0018d370(param_1,pcVar7,1);
    uVar2 = 1;
  }
  else {
LAB_0019c1ec:
    local_10 = 0;
    do {
      if (*(char **)(param_3 + 2) != (char *)0x0) {
        iVar1 = *param_3;
        if (iVar1 + 1U < 4) {
          __n = strlen(*(char **)(param_3 + 2));
          if (iVar1 < 1) {
            __n_01 = 0;
            __n_00 = 0;
          }
          else {
            if (*(char **)(param_3 + 10) == (char *)0x0) {
              __n_00 = 0;
            }
            else {
              __n_00 = strlen(*(char **)(param_3 + 10));
            }
            if (*(char **)(param_3 + 0xc) == (char *)0x0) {
              __n_01 = 0;
            }
            else {
              __n_01 = strlen(*(char **)(param_3 + 0xc));
            }
          }
          lVar8 = (long)*(int *)(param_2 + 0x94) * 0x38;
          lVar4 = *(long *)(param_2 + 0xa0);
          lVar3 = lVar4 + lVar8;
          pcVar7 = *(char **)(param_3 + 4);
          if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
            if (iVar1 < 1) {
              *(undefined4 *)(lVar4 + lVar8) = 0xffffffff;
            }
            else {
              *(undefined4 *)(lVar4 + lVar8) = 1;
            }
            __n_02 = 0;
          }
          else {
            __n_02 = strlen(pcVar7);
            *(int *)(lVar4 + lVar8) = iVar1;
          }
          pvVar5 = (void *)FUN_0018e4f0(param_1,__n_02 + __n_00 + __n_01 + __n + 4);
          *(void **)(lVar3 + 8) = pvVar5;
          if (pvVar5 == (void *)0x0) {
            pcVar7 = "text chunk: out of memory";
            goto LAB_0019c16c;
          }
          memcpy(pvVar5,*(void **)(param_3 + 2),__n);
          *(undefined1 *)((long)pvVar5 + __n) = 0;
          pvVar5 = (void *)((long)pvVar5 + __n + 1);
          if (*param_3 < 1) {
            *(void **)(lVar3 + 0x10) = pvVar5;
            *(undefined8 *)(lVar3 + 0x28) = 0;
            *(undefined8 *)(lVar3 + 0x30) = 0;
          }
          else {
            *(void **)(lVar3 + 0x28) = pvVar5;
            memcpy(pvVar5,*(void **)(param_3 + 10),__n_00);
            *(undefined1 *)((long)pvVar5 + __n_00) = 0;
            pvVar5 = (void *)(*(long *)(lVar3 + 0x28) + __n_00 + 1);
            *(void **)(lVar3 + 0x30) = pvVar5;
            memcpy(pvVar5,*(void **)(param_3 + 0xc),__n_01);
            *(undefined1 *)(*(long *)(lVar3 + 0x30) + __n_01) = 0;
            *(size_t *)(lVar3 + 0x10) = *(long *)(lVar3 + 0x30) + __n_01 + 1;
          }
          if (__n_02 != 0) {
            memcpy(*(void **)(lVar3 + 0x10),*(void **)(param_3 + 4),__n_02);
          }
          *(undefined1 *)(*(long *)(lVar3 + 0x10) + __n_02) = 0;
          if (*(int *)(lVar4 + lVar8) < 1) {
            *(size_t *)(lVar3 + 0x18) = __n_02;
            *(undefined8 *)(lVar3 + 0x20) = 0;
          }
          else {
            *(undefined8 *)(lVar3 + 0x18) = 0;
            *(size_t *)(lVar3 + 0x20) = __n_02;
          }
          *(int *)(param_2 + 0x94) = *(int *)(param_2 + 0x94) + 1;
        }
        else {
          FUN_0018d370(param_1,"text compression mode is out of range",1);
        }
      }
      param_3 = param_3 + 0xe;
      local_10 = local_10 + 1;
    } while (local_10 < param_4);
    uVar2 = 0;
  }
  return uVar2;
}

