// 功能：实现 xmlXPathDebugDumpObject：输出日志或调试信息；调用 fputs、fwrite、empty、fprintf、FUN_000669b8，使用字符串 "Object is empty (NULL) "，并访问全局量 LAB_00068e70，按多分支选择处理路径。
// 名称：xmlXPathDebugDumpObject
// 地址：0x68b9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathDebugDumpObject(FILE *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *__s;
  double param2;
  char acStack_14e [100];
  char acStack_ea [100];
  char acStack_86 [2];
  undefined4 local_84;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  __s = acStack_14e + 2;
  if (param_3 < 1) {
    iVar1 = 1;
    iVar4 = 0;
  }
  else {
    iVar1 = 1;
    do {
      iVar4 = iVar1;
      acStack_14e[iVar4 * 2 + 1] = ' ';
      acStack_14e[iVar4 * 2] = ' ';
      iVar1 = iVar4 + 1;
    } while (iVar4 < 0x19 && iVar4 < param_3);
    iVar4 = iVar4 * 2;
    iVar1 = iVar4 + 1;
  }
  __s[iVar1] = '\0';
  __s[iVar4] = '\0';
  fputs(__s,param_1);
  if (param_2 == (int *)0x0) {
    fwrite("Object is empty (NULL)\n",1,0x17,param_1);
  }
  else {
    iVar1 = *param_2;
    switch(iVar1) {
    case 0:
      fwrite("Object is uninitialized\n",1,0x18,param_1);
      break;
    case 1:
      fwrite("Object is a Node Set :\n",1,0x17,param_1);
      piVar5 = (int *)param_2[1];
      if (param_3 < 1) {
        iVar1 = 1;
        iVar4 = 0;
      }
      else {
        do {
          iVar4 = iVar1;
          acStack_86[iVar4 * 2 + 1] = ' ';
          acStack_86[iVar4 * 2] = ' ';
          iVar1 = iVar4 + 1;
        } while (iVar4 < 0x19 && iVar4 < param_3);
        iVar4 = iVar4 * 2;
        iVar1 = iVar4 + 1;
      }
      iVar2 = 0;
      acStack_86[iVar1 + 2] = '\0';
      acStack_86[iVar4 + 2] = '\0';
      if (piVar5 == (int *)0x0) {
        fputs((char *)&local_84,param_1);
        fwrite("NodeSet is NULL !\n",1,0x12,param_1);
      }
      else {
        fprintf(param_1,"Set contains %d nodes:\n",*piVar5);
        if (0 < *piVar5) {
          do {
            iVar2 = iVar2 + 1;
            fputs((char *)&local_84,param_1);
            fprintf(param_1,"%d",iVar2);
            FUN_000669b8(param_1,*(undefined4 *)(piVar5[2] + iVar2 * 4 + -4),param_3 + 1);
          } while (iVar2 < *piVar5);
        }
      }
      break;
    case 2:
      fwrite("Object is a Boolean : ",1,0x16,param_1);
      if (param_2[2] == 0) {
        fwrite("false\n",1,6,param_1);
      }
      else {
        fwrite("true\n",1,5,param_1);
      }
      break;
    case 3:
      param2 = *(double *)(param_2 + 4);
      if (1.79769313486232e+308 < ABS(param2)) {
        if (param2 <= 0.0) {
          fwrite("Object is a number : -Infinity\n",1,0x1f,param_1);
        }
        else {
          fwrite("Object is a number : Infinity\n",1,0x1e,param_1);
        }
      }
      else if (NAN(param2)) {
        fwrite("Object is a number : NaN\n",1,0x19,param_1);
      }
      else {
        if (param2 == 0.0) {
          FUN_00066954(&local_84);
          if (local_84 != 0) {
            fwrite("Object is a number : 0\n",1,0x17,param_1);
            return;
          }
          param2 = *(double *)(param_2 + 4);
        }
        fprintf(param_1,"Object is a number : %0g\n",param2);
      }
      break;
    case 4:
      fwrite("Object is a string : ",1,0x15,param_1);
      xmlDebugDumpString(param_1,param_2[6]);
      fputc(10,param_1);
      break;
    case 5:
      fprintf(param_1,"Object is a point : index %d in node",param_2[8]);
      iVar1 = param_2[7];
LAB_00068e70:
      FUN_000669b8(param_1,iVar1,param_3 + 1);
      fputc(10,param_1);
      return;
    case 6:
      if ((param_2[9] != 0) && ((param_2[9] != param_2[7] || (param_2[8] != param_2[10])))) {
        fwrite("Object is a range :\n",1,0x14,param_1);
        fputs(__s,param_1);
        fwrite("From ",1,5,param_1);
        if (-1 < param_2[8]) {
          fprintf(param_1,"index %d in ",param_2[8]);
        }
        fwrite("node\n",1,5,param_1);
        FUN_000669b8(param_1,param_2[7],param_3 + 1);
        fputs(__s,param_1);
        fwrite(&DAT_000cf94c,1,3,param_1);
        if (-1 < param_2[10]) {
          fprintf(param_1,"index %d in ",param_2[10]);
        }
        fwrite("node\n",1,5,param_1);
        iVar1 = param_2[9];
        goto LAB_00068e70;
      }
      fwrite("Object is a collapsed range :\n",1,0x1e,param_1);
      fputs(__s,param_1);
      if (-1 < param_2[8]) {
        fprintf(param_1,"index %d in ",param_2[8]);
      }
      fwrite("node\n",1,5,param_1);
      FUN_000669b8(param_1,param_2[7],param_3 + 1);
      break;
    case 7:
      fwrite("Object is a Location Set:\n",1,0x1a,param_1);
      piVar5 = (int *)param_2[7];
      if (param_3 < 1) {
        iVar4 = 1;
        iVar1 = 0;
      }
      else {
        iVar4 = 1;
        do {
          iVar1 = iVar4;
          acStack_86[iVar1 * 2 + 1] = ' ';
          acStack_86[iVar1 * 2] = ' ';
          iVar4 = iVar1 + 1;
        } while (iVar1 < 0x19 && iVar1 < param_3);
        iVar1 = iVar1 * 2;
        iVar4 = iVar1 + 1;
      }
      iVar2 = 0;
      acStack_86[iVar4 + 2] = '\0';
      acStack_86[iVar1 + 2] = '\0';
      if (piVar5 == (int *)0x0) {
        fputs((char *)&local_84,param_1);
        fwrite("LocationSet is NULL !\n",1,0x16,param_1);
      }
      else if (0 < *piVar5) {
        do {
          iVar2 = iVar2 + 1;
          fputs((char *)&local_84,param_1);
          fprintf(param_1,"%d : ",iVar2);
          xmlXPathDebugDumpObject(param_1,*(undefined4 *)(piVar5[2] + iVar2 * 4 + -4),param_3 + 1);
        } while (iVar2 < *piVar5);
      }
      break;
    case 8:
      fwrite("Object is user defined\n",1,0x17,param_1);
      break;
    case 9:
      fwrite("Object is an XSLT value tree :\n",1,0x1f,param_1);
      piVar5 = (int *)param_2[1];
      if (param_3 < 1) {
        iVar2 = 0;
        iVar4 = 0;
        iVar1 = 1;
      }
      else {
        iVar1 = 1;
        do {
          iVar4 = iVar1;
          acStack_ea[iVar4 * 2 + 1] = ' ';
          acStack_ea[iVar4 * 2] = ' ';
          iVar1 = iVar4 + 1;
        } while (iVar4 < 0x19 && iVar4 < param_3);
        iVar2 = iVar4 * 2;
        iVar1 = iVar2 + 1;
      }
      iVar3 = 0;
      acStack_ea[iVar1 + 2] = '\0';
      acStack_ea[iVar2 + 2] = '\0';
      if (((piVar5 == (int *)0x0) || (*piVar5 == 0)) || (*(int *)piVar5[2] == 0)) {
        fputs(acStack_ea + 2,param_1);
        fwrite("Value Tree is NULL !\n",1,0x15,param_1);
      }
      else {
        fputs(acStack_ea + 2,param_1);
        fprintf(param_1,"%d",iVar4 + 1);
        iVar1 = *(int *)(*(int *)piVar5[2] + 0xc);
        if (param_3 + 1 < 1) {
          iVar4 = 1;
        }
        else {
          iVar4 = 1;
          do {
            iVar3 = iVar4;
            acStack_86[iVar3 * 2 + 1] = ' ';
            acStack_86[iVar3 * 2] = ' ';
            iVar4 = iVar3 + 1;
          } while (iVar3 < 0x19 && iVar3 + -1 < param_3);
          iVar3 = iVar3 * 2;
          iVar4 = iVar3 + 1;
        }
        acStack_86[iVar4 + 2] = '\0';
        acStack_86[iVar3 + 2] = '\0';
        if (iVar1 == 0) {
          fputs((char *)&local_84,param_1);
          fwrite("Node is NULL !\n",1,0xf,param_1);
        }
        else {
          do {
            iVar4 = *(int *)(iVar1 + 0x18);
            xmlDebugDumpOneNode(param_1,iVar1,param_3 + 1);
            iVar1 = iVar4;
          } while (iVar4 != 0);
        }
      }
    }
  }
  return;
}
