// 功能：功能未能确认；可见对 strtoq、strnlen 的调用。
// rea decompile_all
// name: FUN_001216fc
// address: 0x1216fc
// body: available
// range: 0x1216fc-0x1216ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001216fc(byte *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  byte *__src;
  byte *pbVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t __n;
  void *pvVar6;
  undefined8 *puVar7;
  longlong lVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  void *__dest;
  size_t __maxlen;
  int iVar13;
  size_t __n_00;
  undefined1 auStack_100 [128];
  byte *apbStack_10 [2];
  
  uVar5 = (ulong)*param_1;
  uVar2 = *(ushort *)(&DAT_00207788 + uVar5 * 2);
  while ((uVar2 >> 0xd & 1) != 0) {
    param_1 = param_1 + 1;
    uVar5 = (ulong)*param_1;
    uVar2 = *(ushort *)(&DAT_00207788 + uVar5 * 2);
  }
  if ((int)uVar5 != 0) {
    pbVar11 = param_1;
    while( true ) {
      *pbVar11 = (byte)*(undefined4 *)(&LAB_00206e88 + uVar5 * 4);
      uVar5 = (ulong)pbVar11[1];
      if (pbVar11[1] == 0) break;
      if ((*(ushort *)(&DAT_00207788 + uVar5 * 2) >> 0xd & 1) != 0) {
        uVar5 = (ulong)pbVar11[2];
        __src = pbVar11 + 2;
        pbVar11[1] = 0;
        uVar2 = *(ushort *)(&DAT_00207788 + uVar5 * 2);
        pbVar12 = __src;
        while ((uVar2 >> 0xd & 1) != 0) {
          pbVar12 = pbVar12 + 1;
          uVar5 = (ulong)*pbVar12;
          uVar2 = *(ushort *)(&DAT_00207788 + uVar5 * 2);
        }
        if ((int)uVar5 == 0) {
          return;
        }
        *__src = (byte)*(undefined4 *)(&LAB_00206e88 + uVar5 * 4);
        pbVar12 = pbVar12 + 1;
        uVar5 = (ulong)*pbVar12;
        if (*pbVar12 == 0) {
          return;
        }
        uVar2 = *(ushort *)(&DAT_00207788 + uVar5 * 2);
        pbVar1 = __src;
        pbVar11 = pbVar11 + 3;
        while ((uVar2 >> 0xd & 1) == 0) {
          *pbVar11 = (byte)*(undefined4 *)(&LAB_00206e88 + uVar5 * 4);
          pbVar12 = pbVar12 + 1;
          uVar5 = (ulong)*pbVar12;
          if (*pbVar12 == 0) {
            return;
          }
          pbVar1 = pbVar11;
          pbVar11 = pbVar11 + 1;
          uVar2 = *(ushort *)(&DAT_00207788 + uVar5 * 2);
        }
        pbVar1 = pbVar1 + 2;
        *pbVar11 = 0;
        do {
          pbVar12 = pbVar12 + 1;
          uVar5 = (ulong)*pbVar12;
        } while ((*(ushort *)(&DAT_00207788 + uVar5 * 2) >> 0xd & 1) != 0);
        if (*pbVar12 == 0) {
          pbVar9 = pbVar1;
        }
        else {
          pbVar10 = pbVar1;
          while( true ) {
            pbVar9 = pbVar10 + 1;
            *pbVar10 = (byte)uVar5;
            pbVar12 = pbVar12 + 1;
            uVar5 = (ulong)*pbVar12;
            if (*pbVar12 == 0) break;
            if ((*(ushort *)(&DAT_00207788 + uVar5 * 2) >> 0xd & 1) != 0) {
              *pbVar9 = 0;
              lVar8 = strtoq((char *)pbVar12,(char **)apbStack_10,10);
              iVar4 = (int)lVar8;
              pbVar10 = pbVar10 + 2;
              if (iVar4 < 1 || apbStack_10[0] == pbVar12) {
                iVar4 = 1;
              }
              goto LAB_00121890;
            }
            pbVar10 = pbVar9;
          }
        }
        pbVar10 = pbVar9 + 1;
        *pbVar9 = 0;
        iVar4 = 1;
LAB_00121890:
        if (pbVar11[1] == 0) {
          return;
        }
        __n_00 = (long)pbVar10 - (long)pbVar1;
        if (pbVar11[1] == 0x2f) {
          param_3 = 0;
        }
        iVar13 = 3;
        if ((3 < (long)__n_00) && (iVar13 = 3, *(int *)(pbVar10 + -4) == 0x6f732e)) {
          iVar13 = 0;
        }
        __maxlen = (long)__src - (long)param_1;
        __n = strnlen((char *)param_1,__maxlen);
        lVar3 = -(__n + 0x1f & 0xfffffffffffffff0);
        auStack_100[__n + lVar3 + 0x80] = 0;
        apbStack_10[0] = memcpy(auStack_100 + lVar3 + 0x80,param_1,__n);
        pvVar6 = tfind(apbStack_10,(void **)&DAT_0024bc80,(__compar_fn_t)&LAB_001206a8);
        if (pvVar6 != (void *)0x0) {
          return;
        }
        puVar7 = calloc(1,(size_t)(pbVar10 + param_3 + (long)iVar13 + (0x38 - (long)param_1)));
        if (puVar7 == (undefined8 *)0x0) {
          return;
        }
        *puVar7 = puVar7 + 7;
        pvVar6 = memcpy(puVar7 + 7,param_1,__maxlen);
        pvVar6 = (void *)((long)pvVar6 + __maxlen);
        __dest = (void *)((long)pvVar6 + ((long)pbVar1 - (long)__src));
        puVar7[1] = pvVar6;
        memcpy(pvVar6,__src,(long)pbVar1 - (long)__src);
        *(int *)(puVar7 + 2) = iVar4;
        *(undefined4 *)((long)puVar7 + 0x14) = param_4;
        puVar7[3] = __dest;
        if (param_3 != 0) {
          memcpy(__dest,param_2,param_3);
          __dest = (void *)((long)__dest + param_3);
        }
        pvVar6 = memcpy(__dest,pbVar1,__n_00);
        if (iVar13 != 0) {
          *(undefined4 *)((long)pvVar6 + (__n_00 - 1)) = 0x6f732e;
        }
        FUN_00121538(puVar7,1);
        return;
      }
      pbVar11 = pbVar11 + 1;
    }
  }
  return;
}

