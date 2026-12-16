// 功能：实现 xmlRegexpPrint：输出日志或调试信息；调用 fwrite、fprintf、fputc、FUN_00083810，使用字符串 "regexp:"，并访问全局量 DAT_000d2af4，按多分支选择处理路径。
// 名称：xmlRegexpPrint
// 地址：0x87070
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRegexpPrint(FILE *param_1,undefined4 *param_2)

{
  int param2;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  fwrite(" regexp: ",1,9,param_1);
  if (param_2 == (undefined4 *)0x0) {
    fwrite("NULL\n",1,5,param_1);
    return;
  }
  fprintf(param_1,"\'%s\' ",(char *)*param_2);
  fputc(10,param_1);
  fprintf(param_1,"%d atoms:\n",param_2[3]);
  if (0 < (int)param_2[3]) {
    iVar5 = 0;
    do {
      fprintf(param_1," %02d ",iVar5);
      iVar3 = *(int *)(param_2[4] + iVar5 * 4);
      fwrite(" atom: ",1,7,param_1);
      if (iVar3 == 0) {
        fwrite("NULL\n",1,5,param_1);
      }
      else {
        if (*(int *)(iVar3 + 0x1c) != 0) {
          fwrite(&DAT_000d2af4,1,4,param_1);
        }
        FUN_00083810(param_1,*(undefined4 *)(iVar3 + 4));
        switch(*(undefined4 *)(iVar3 + 8)) {
        case 1:
          fwrite("epsilon ",1,8,param_1);
          iVar2 = *(int *)(iVar3 + 8);
          break;
        case 2:
          fwrite("once ",1,5,param_1);
          iVar2 = *(int *)(iVar3 + 8);
          break;
        case 3:
          fwrite(&DAT_000d2b04,1,2,param_1);
          iVar2 = *(int *)(iVar3 + 8);
          break;
        case 4:
          fwrite(&DAT_000d2b08,1,2,param_1);
          iVar2 = *(int *)(iVar3 + 8);
          break;
        case 5:
          fwrite(&DAT_000d2b0c,1,2,param_1);
          iVar2 = *(int *)(iVar3 + 8);
          break;
        case 6:
          fwrite("onceonly ",1,9,param_1);
          iVar2 = *(int *)(iVar3 + 8);
          break;
        case 7:
          fwrite(&DAT_000d2b24,1,4,param_1);
          iVar2 = *(int *)(iVar3 + 8);
          break;
        case 8:
          fwrite("range ",1,6,param_1);
          iVar2 = *(int *)(iVar3 + 8);
          break;
        default:
          goto switchD_00087118_default;
        }
        if (iVar2 == 8) {
          fprintf(param_1,"%d-%d ",*(int *)(iVar3 + 0xc),*(int *)(iVar3 + 0x10));
        }
switchD_00087118_default:
        iVar2 = *(int *)(iVar3 + 4);
        if (iVar2 == 5) {
          fprintf(param_1,"\'%s\' ",*(char **)(iVar3 + 0x14));
          iVar2 = *(int *)(iVar3 + 4);
        }
        if (iVar2 == 2) {
          fprintf(param_1,"char %c\n",(uchar)*(undefined4 *)(iVar3 + 0x20));
        }
        else if (iVar2 == 3) {
          fprintf(param_1,"%d entries\n",*(int *)(iVar3 + 0x34));
          if (0 < *(int *)(iVar3 + 0x34)) {
            iVar2 = 0;
            do {
              piVar6 = *(int **)(*(int *)(iVar3 + 0x38) + iVar2 * 4);
              fwrite("  range: ",1,9,param_1);
              iVar2 = iVar2 + 1;
              if (*piVar6 != 0) {
                fwrite("negative ",1,9,param_1);
              }
              FUN_00083810(param_1,piVar6[1]);
              fprintf(param_1,"%c - %c\n",(uchar)piVar6[2],(uchar)piVar6[3]);
            } while (iVar2 < *(int *)(iVar3 + 0x34));
          }
        }
        else if (iVar2 == 4) {
          fprintf(param_1,"start %d end %d\n",*(int *)(*(int *)(iVar3 + 0x24) + 0x10),
                  *(int *)(*(int *)(iVar3 + 0x2c) + 0x10));
        }
        else {
          fputc(10,param_1);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_2[3]);
  }
  fprintf(param_1,"%d states:",param_2[1]);
  fputc(10,param_1);
  if (0 < (int)param_2[1]) {
    iVar5 = 0;
    do {
      while( true ) {
        piVar6 = *(int **)(param_2[2] + iVar5 * 4);
        fwrite(" state: ",1,8,param_1);
        if (piVar6 == (int *)0x0) break;
        iVar3 = *piVar6;
        if (iVar3 == 1) {
          fwrite("START ",1,6,param_1);
          iVar3 = *piVar6;
        }
        if (iVar3 == 2) {
          fwrite("FINAL ",1,6,param_1);
        }
        fprintf(param_1,"%d, %d transitions:\n",piVar6[4],piVar6[6]);
        if (0 < piVar6[6]) {
          iVar3 = 0;
          iVar2 = 0;
          do {
            while( true ) {
              piVar4 = (int *)(piVar6[7] + iVar3);
              fwrite("  trans: ",1,9,param_1);
              if (piVar4 != (int *)0x0) break;
              fwrite("NULL\n",1,5,param_1);
LAB_00087226:
              iVar2 = iVar2 + 1;
              iVar3 = iVar3 + 0x14;
              if (piVar6[6] <= iVar2) goto LAB_000872a6;
            }
            if (piVar4[1] < 0) {
              fwrite("removed\n",1,8,param_1);
              goto LAB_00087226;
            }
            if (piVar4[4] != 0) {
              if (piVar4[4] == 2) {
                fwrite("last not determinist, ",1,0x16,param_1);
              }
              else {
                fwrite("not determinist, ",1,0x11,param_1);
              }
            }
            if (-1 < piVar4[2]) {
              fprintf(param_1,"counted %d, ",piVar4[2]);
            }
            param2 = piVar4[3];
            if (param2 == 0x123456) {
              fwrite("all transition, ",1,0x10,param_1);
              piVar1 = (int *)*piVar4;
            }
            else {
              if (-1 < param2) {
                fprintf(param_1,"count based %d, ",param2);
              }
              piVar1 = (int *)*piVar4;
            }
            if (piVar1 != (int *)0x0) {
              if (piVar1[1] == 2) {
                fprintf(param_1,"char %c ",(uchar)piVar1[8]);
                piVar1 = (int *)*piVar4;
              }
              fprintf(param_1,"atom %d, to %d\n",*piVar1,piVar4[1]);
              goto LAB_00087226;
            }
            iVar2 = iVar2 + 1;
            iVar3 = iVar3 + 0x14;
            fprintf(param_1,"epsilon to %d\n",piVar4[1]);
          } while (iVar2 < piVar6[6]);
        }
LAB_000872a6:
        iVar5 = iVar5 + 1;
        if ((int)param_2[1] <= iVar5) goto LAB_000872b2;
      }
      iVar5 = iVar5 + 1;
      fwrite("NULL\n",1,5,param_1);
    } while (iVar5 < (int)param_2[1]);
  }
LAB_000872b2:
  fprintf(param_1,"%d counters:\n",param_2[5]);
  if (0 < (int)param_2[5]) {
    iVar5 = 0;
    do {
      iVar3 = iVar5 + 1;
      fprintf(param_1," %d: min %d max %d\n",iVar5,*(int *)(param_2[6] + iVar5 * 8),
              *(int *)(param_2[6] + iVar5 * 8 + 4));
      iVar5 = iVar3;
    } while (iVar3 < (int)param_2[5]);
  }
  return;
}
