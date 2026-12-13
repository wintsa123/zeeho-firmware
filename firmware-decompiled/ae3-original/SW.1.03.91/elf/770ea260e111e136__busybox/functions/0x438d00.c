// 功能：功能未能确认；可见对 atoi、write 的调用。
// rea decompile_all
// name: FUN_00438d00
// address: 0x438d00
// body: available
// range: 0x438d00-0x438fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00438d00(void)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined *puVar8;
  char *pcVar9;
  byte *pbVar10;
  char *__src;
  long lVar11;
  undefined2 *puVar12;
  size_t __n;
  
  puVar8 = PTR_DAT_004bdaf8;
  if (*(int *)(PTR_DAT_004bdaf8 + 0x70) == 0) {
    iVar5 = *(int *)(PTR_DAT_004bdaf8 + 0x10) + -1;
    *(int *)(PTR_DAT_004bdaf8 + 0x10) = iVar5;
    if (iVar5 < 0) {
      if (*(long *)(puVar8 + 0x28) == 0) {
        if ((iVar5 < -0x5a) || (*(long *)(puVar8 + 0x20) == 0)) {
LAB_00438dc0:
          *(long *)(puVar8 + 0x18) = *(long *)(puVar8 + 0x18) + 1;
          uVar7 = 0x100;
        }
        else {
          iVar5 = *(int *)(puVar8 + 0x14);
          if (0 < iVar5) goto LAB_00438e34;
          FUN_00432f20();
          do {
            puVar12 = *(undefined2 **)(PTR_DAT_004bdaf8 + 0x20);
            *(undefined2 **)(PTR_DAT_004bdaf8 + 0x18) = puVar12;
            puVar4 = DAT_004be048;
            while ((puVar4[0x58] != '\0' && (*(int *)(PTR_DAT_004bdaf8 + 0xc) == 0))) {
              pcVar9 = (char *)FUN_00437fec("TMOUT");
              if (pcVar9 == (char *)0x0) {
                iVar6 = -1;
              }
              else {
                iVar6 = atoi(pcVar9);
                iVar6 = iVar6 * 1000;
                if (iVar6 < 1) {
                  iVar6 = -1;
                }
              }
              lVar3 = DAT_004bdef0;
              lVar11 = *(long *)(DAT_004be050 + 400);
              *(int *)(DAT_004bdef0 + 4) = iVar6;
              *(long *)(lVar3 + 8) = lVar11 + 5;
              iVar5 = FUN_0047fb10(lVar3,DAT_004bde60,puVar12,0x400);
              if (iVar5 != 0) {
                if (-1 < iVar5) goto LAB_00438e34;
                if ((*DAT_004be030 == 0xb) && (0 < iVar6)) {
                  iVar5 = puts("\atimed out waiting for input: auto-logout");
                  FUN_0043c8ec(iVar5);
                }
                goto LAB_00438f5c;
              }
              write(1,&DAT_004a34ea,2);
              if (*(long *)(puVar4 + 0xf8) != 0) {
                *puVar12 = 10;
                iVar5 = 1;
                raise(2);
                goto LAB_00438e34;
              }
              *puVar4 = 0x82;
              putchar_unlocked(10);
            }
            iVar5 = FUN_00484000(*(int *)(PTR_DAT_004bdaf8 + 0xc),puVar12,0x3ff);
            if (iVar5 < 1) {
LAB_00438f5c:
              puVar8 = PTR_DAT_004bdaf8;
              *(undefined4 *)(PTR_DAT_004bdaf8 + 0x10) = 0xffffff9d;
              goto LAB_00438dc0;
            }
LAB_00438e34:
            puVar8 = PTR_DAT_004bdaf8;
            __n = (size_t)iVar5;
            pcVar9 = *(char **)(PTR_DAT_004bdaf8 + 0x18);
            do {
              __n = __n - 1;
              iVar5 = iVar5 + -1;
              __src = pcVar9 + 1;
              if (*pcVar9 == '\0') {
                memmove(pcVar9,__src,__n);
                __src = pcVar9;
              }
              else if (*pcVar9 == '\n') {
                *(int *)(puVar8 + 0x10) = ((int)__src - (int)*(undefined8 *)(puVar8 + 0x18)) + -1;
                goto LAB_00438f88;
              }
              pcVar9 = __src;
            } while (iVar5 != 0);
            iVar6 = ((int)__src - (int)*(undefined8 *)(puVar8 + 0x18)) + -1;
            *(int *)(puVar8 + 0x10) = iVar6;
          } while (iVar6 < 0);
LAB_00438f88:
          puVar4 = DAT_004be048;
          *(int *)(puVar8 + 0x14) = iVar5;
          if (puVar4[0x5d] != '\0') {
            cVar2 = *__src;
            *__src = '\0';
            FUN_00435018(*(undefined8 *)(puVar8 + 0x18));
            *__src = cVar2;
          }
          pbVar10 = *(byte **)(PTR_DAT_004bdaf8 + 0x18);
          *(byte **)(PTR_DAT_004bdaf8 + 0x18) = pbVar10 + 1;
          uVar7 = (ulong)*pbVar10;
        }
      }
      else if ((((iVar5 == -1) && (*(long *)(*(long *)(puVar8 + 0x28) + 0x18) != 0)) &&
               (*(char *)(*(long *)(puVar8 + 0x18) + -1) != ' ')) &&
              (*(char *)(*(long *)(puVar8 + 0x18) + -1) != '\t')) {
        uVar7 = 0x101;
      }
      else {
        FUN_00433188();
        uVar7 = FUN_00438d00();
      }
    }
    else {
      pbVar10 = *(byte **)(puVar8 + 0x18);
      *(byte **)(puVar8 + 0x18) = pbVar10 + 1;
      uVar7 = (ulong)*pbVar10;
    }
    puVar8 = PTR_DAT_004bdaf8;
    uVar1 = *(undefined4 *)(PTR_DAT_004bdaf8 + 0x68);
    *(int *)(PTR_DAT_004bdaf8 + 0x68) = (int)uVar7;
    *(undefined4 *)(puVar8 + 0x6c) = uVar1;
  }
  else {
    iVar5 = *(int *)(PTR_DAT_004bdaf8 + 0x70) + -1;
    *(int *)(PTR_DAT_004bdaf8 + 0x70) = iVar5;
    uVar7 = (ulong)*(uint *)(puVar8 + (long)iVar5 * 4 + 0x68);
  }
  return uVar7;
}

