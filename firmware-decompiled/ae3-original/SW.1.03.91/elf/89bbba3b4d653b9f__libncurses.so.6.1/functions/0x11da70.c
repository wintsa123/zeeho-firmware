// 功能：功能未能确认；可见对 curses_version、clearerr 的调用。
// rea decompile_all
// name: putwin
// address: 0x11da70
// body: available
// range: 0x11da70-0x11ddd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 putwin(long param_1,FILE *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  char local_400;
  undefined2 auStack_3ff [511];
  
  if (param_1 != 0) {
    pcVar4 = (char *)curses_version();
    clearerr(param_2);
    iVar3 = fputs(&LAB_0012d560,param_2);
    if (((((iVar3 != -1) && (iVar3 = ferror(param_2), iVar3 == 0)) &&
         (iVar3 = fputs(pcVar4,param_2), iVar3 != -1)) &&
        ((iVar3 = ferror(param_2), iVar3 == 0 && (iVar3 = fputs("\n",param_2), iVar3 != -1)))) &&
       (iVar3 = ferror(param_2), iVar3 == 0)) {
      puVar7 = &DAT_0012d57c;
      do {
        pcVar4 = (char *)(puVar7 + -5);
        local_400 = '\0';
        lVar10 = *(long *)(puVar7 + 3);
        iVar3 = strncmp(pcVar4,"_pad.",5);
        if ((iVar3 == 0) && ((*(ushort *)(param_1 + 0xc) >> 4 & 1) == 0)) goto LAB_0011db64;
        pcVar6 = pcVar4;
        switch(*puVar7) {
        case 0:
          iVar3 = *(int *)(param_1 + lVar10);
          goto LAB_0011dc78;
        case 1:
        case 5:
          iVar3 = (int)*(short *)(param_1 + lVar10);
LAB_0011dc78:
          if (iVar3 != 0) {
            sprintf(&local_400,"%d",iVar3);
            break;
          }
          goto LAB_0011db64;
        case 2:
          if (*(char *)(param_1 + lVar10) == '\0') goto LAB_0011db64;
          pcVar6 = "flag";
          strcpy(&local_400,pcVar4);
          break;
        case 3:
          iVar3 = 0;
          uVar1 = *(uint *)(param_1 + lVar10) & 0xffffff00;
          goto LAB_0011dc00;
        case 4:
          uVar1 = *(uint *)(param_1 + lVar10);
          iVar3 = (uVar1 & 0xff) << 8;
LAB_0011dc00:
          FUN_0011d50c(&local_400,uVar1,0,iVar3,0);
        }
        if (local_400 != '\0') {
          iVar3 = fprintf(param_2,"%s=%s\n",pcVar6,&local_400);
          if (iVar3 < 1) {
            return 0xffffffff;
          }
          iVar3 = ferror(param_2);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
        }
LAB_0011db64:
        puVar7 = puVar7 + 10;
      } while (puVar7 != (undefined4 *)&UNK_0012d9dc);
      fputs("rows:\n",param_2);
      lVar10 = 0;
      uVar9 = 0;
      while( true ) {
        if ((int)*(short *)(param_1 + 4) < (int)lVar10) {
          return 0;
        }
        lVar11 = *(long *)(*(long *)(param_1 + 0x28) + lVar10 * 0x10);
        iVar3 = fprintf(param_2,"%d:",(ulong)((int)lVar10 + 1));
        if ((iVar3 < 1) || (iVar3 = ferror(param_2), iVar3 != 0)) break;
        lVar8 = 0;
        while ((int)lVar8 <= (int)*(short *)(param_1 + 6)) {
          uVar2 = *(uint *)(lVar11 + lVar8 * 4);
          local_400 = '\0';
          uVar1 = uVar2 & 0xff;
          if (((uVar2 ^ (uint)uVar9) & 0xffffff00) != 0) {
            FUN_0011d50c(&local_400,uVar2 & 0xffffff00,(uint)uVar9 & 0xffffff00,uVar2 >> 8 & 0xff,
                         uVar9 >> 8 & 0xff);
          }
          sVar5 = strlen(&local_400);
          pcVar4 = &local_400 + sVar5;
          (&local_400)[sVar5] = '\\';
          if (uVar1 - 0x20 < 0x5f) {
            if (uVar1 == 0x20) {
              strcpy((char *)((long)auStack_3ff + sVar5),"s");
            }
            else {
              if (uVar1 != 0x5c) {
                pcVar6 = "%c";
                goto LAB_0011dd74;
              }
              *(undefined2 *)((long)auStack_3ff + sVar5) = 0x5c;
            }
          }
          else {
            pcVar6 = "%03o";
            pcVar4 = (char *)((long)auStack_3ff + sVar5);
LAB_0011dd74:
            sprintf(pcVar4,pcVar6,(ulong)uVar1);
          }
          uVar9 = (ulong)*(uint *)(lVar11 + lVar8 * 4);
          iVar3 = fputs(&local_400,param_2);
          if (iVar3 == -1) {
            return 0xffffffff;
          }
          lVar8 = lVar8 + 1;
          iVar3 = ferror(param_2);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
        }
        iVar3 = fputs("\n",param_2);
        if (iVar3 == -1) {
          return 0xffffffff;
        }
        lVar10 = lVar10 + 1;
        iVar3 = ferror(param_2);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
      }
    }
  }
  return 0xffffffff;
}

