// 功能：功能未能确认；可见对 mnl_nlmsg_ok、fputs 的调用。
// rea decompile_all
// name: mnl_nlmsg_fprintf
// address: 0x102208
// body: available
// range: 0x102208-0x102573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2645f90ee9ee52c74ead7e607fb11e8db9ba837d601ab1697466a6ad00b6bfe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mnl_nlmsg_fprintf(FILE *param_1,uint *param_2,undefined4 param_3,long param_4)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  char *__s;
  ushort **ppuVar4;
  ushort *puVar5;
  uchar uVar6;
  uchar uVar7;
  uchar param5;
  uchar param6;
  int iVar8;
  byte param2;
  byte param3;
  byte param4;
  byte param5_00;
  uint uVar9;
  long lVar10;
  undefined4 local_4;
  
  local_4 = param_3;
  do {
    cVar3 = mnl_nlmsg_ok(param_2,local_4);
    if (cVar3 == '\0') {
      return;
    }
    fputs("----------------\t------------------\n",param_1);
    uVar9 = 0x10;
    iVar8 = 0;
    fprintf(param_1,"|  %.010u  |\t| message length |\n",*param_2);
    uVar2 = *(ushort *)((long)param_2 + 6);
    uVar6 = 'R';
    if ((uVar2 & 1) == 0) {
      uVar6 = '-';
    }
    uVar7 = 'M';
    if ((uVar2 & 2) == 0) {
      uVar7 = '-';
    }
    param5 = 'A';
    if ((uVar2 & 4) == 0) {
      param5 = '-';
    }
    param6 = 'E';
    if ((uVar2 & 8) == 0) {
      param6 = '-';
    }
    fprintf(param_1,"| %.05u | %c%c%c%c |\t|  type | flags  |\n",(uint)(ushort)param_2[1],uVar6,
            uVar7,param5,param6);
    fprintf(param_1,"|  %.010u  |\t| sequence number|\n",param_2[2]);
    fprintf(param_1,"|  %.010u  |\t|     port ID    |\n",param_2[3]);
    fputs("----------------\t------------------\n",param_1);
    lVar10 = param_4;
    for (; uVar9 < *param_2; uVar9 = uVar9 + 4) {
      puVar1 = (ushort *)((long)param_2 + (ulong)uVar9);
      if ((ushort)param_2[1] < 0x10) {
        fprintf(param_1,"| %.2x %.2x %.2x %.2x  |\t",(uint)*(byte *)((long)param_2 + (ulong)uVar9),
                (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 1)),
                (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 2)),
                (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 3)));
        __s = "|                |\n";
LAB_001023b4:
        fputs(__s,param_1);
      }
      else {
        if (lVar10 != 0) {
          lVar10 = lVar10 + -4;
          fprintf(param_1,"| %.2x %.2x %.2x %.2x  |\t",(uint)(byte)*puVar1,
                  (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 1)),
                  (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 2)),
                  (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 3)));
          __s = "|  extra header  |\n";
          goto LAB_001023b4;
        }
        if (iVar8 == 0) {
          uVar2 = puVar1[1];
          if ((uVar2 & 0x3fff) != 0) {
            uVar6 = 'N';
            if ((uVar2 & 0x8000) == 0) {
              uVar6 = '-';
            }
            uVar7 = 'B';
            if ((uVar2 & 0x4000) == 0) {
              uVar7 = '-';
            }
            fprintf(param_1,"|%c[%d;%dm%.5u%c[%dm|%c[%d;%dm%c%c%c[%dm|%c[%d;%dm%.5u%c[%dm|\t",'\x1b'
                    ,1,0x1f,(uint)*puVar1,'\x1b',0,'\x1b',1,0x20,uVar6,uVar7,'\x1b',0,'\x1b',1,0x22,
                    uVar2 & 0xffff3fff,'\x1b',0);
            fputs("|len |flags| type|\n",param_1);
            if (-1 < (short)puVar1[1]) {
              iVar8 = (*puVar1 + 3 & 0xfffffffc) - 4;
            }
          }
        }
        else if (0 < iVar8) {
          iVar8 = iVar8 + -4;
          fprintf(param_1,"| %.2x %.2x %.2x %.2x  |\t",(uint)(byte)*puVar1,
                  (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 1)),
                  (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 2)),
                  (uint)*(byte *)((long)param_2 + (ulong)(uVar9 + 3)));
          fputs("|      data      |",param_1);
          ppuVar4 = __ctype_b_loc();
          puVar5 = *ppuVar4;
          param2 = (byte)*puVar1;
          param3 = *(byte *)((long)param_2 + (ulong)(uVar9 + 1));
          param4 = *(byte *)((long)param_2 + (ulong)(uVar9 + 2));
          param5_00 = *(byte *)((long)param_2 + (ulong)(uVar9 + 3));
          if ((puVar5[param2] & 0x4000) == 0) {
            param2 = 0x20;
          }
          if ((puVar5[param3] & 0x4000) == 0) {
            param3 = 0x20;
          }
          if ((puVar5[param4] & 0x4000) == 0) {
            param4 = 0x20;
          }
          if ((puVar5[param5_00] & 0x4000) == 0) {
            param5_00 = 0x20;
          }
          fprintf(param_1,"\t %c %c %c %c\n",param2,param3,param4,param5_00);
        }
      }
    }
    fputs("----------------\t------------------\n",param_1);
    param_2 = (uint *)mnl_nlmsg_next(param_2,&local_4);
  } while( true );
}

