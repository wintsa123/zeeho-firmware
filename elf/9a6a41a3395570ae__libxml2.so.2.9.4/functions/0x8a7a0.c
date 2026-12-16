// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、fwrite、FUN_0008a730、fprintf、fputc，使用字符串 "MISSING particle term "，并访问全局量 DAT_000d2ff8，按多分支选择处理路径。
// 名称：FUN_0008a7a0
// 地址：0x8a7a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008a7a0(int param_1,FILE *param_2,int param_3)

{
  char *param2;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_88;
  char acStack_84 [100];

  iVar3 = 0;
  local_88 = 0;
  if (param_1 != 0) {
    if (param_3 < 1) {
      iVar1 = 1;
    }
    else {
      iVar1 = 1;
      do {
        iVar3 = iVar1;
        acStack_84[iVar3 * 2 + -1] = ' ';
        acStack_84[iVar3 * 2 + -2] = ' ';
        iVar1 = iVar3 + 1;
      } while (iVar3 < 0x19 && iVar3 < param_3);
      iVar3 = iVar3 * 2;
      iVar1 = iVar3 + 1;
    }
    acStack_84[iVar1] = '\0';
    acStack_84[iVar3] = '\0';
    fputs(acStack_84,param_2);
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 == (int *)0x0) {
      fwrite("MISSING particle term\n",1,0x16,param_2);
    }
    else {
      switch(*piVar2) {
      case 2:
        fwrite(&DAT_000d2ff8,1,3,param_2);
        break;
      default:
        fwrite("UNKNOWN\n",1,8,param_2);
        return;
      case 6:
        fwrite("SEQUENCE",1,8,param_2);
        break;
      case 7:
        fwrite("CHOICE",1,6,param_2);
        break;
      case 8:
        fwrite(&DAT_000d2ff4,1,3,param_2);
        break;
      case 0xe:
        param2 = (char *)FUN_0008a730(&local_88,piVar2[0xd],piVar2[2]);
        fprintf(param_2,"ELEM \'%s\'",param2);
        if (local_88 != 0) {
          (*xmlFree)();
          local_88 = 0;
        }
      }
      if (*(int *)(param_1 + 0x10) != 1) {
        fprintf(param_2," min: %d",*(int *)(param_1 + 0x10));
      }
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 < 0x40000000) {
        if (iVar3 != 1) {
          fprintf(param_2," max: %d",iVar3);
        }
      }
      else {
        fwrite(" max: unbounded",1,0xf,param_2);
      }
      fputc(10,param_2);
      if ((*piVar2 - 6U < 3) && (piVar2[3] != 0)) {
        FUN_0008a7a0(piVar2[3],param_2,param_3 + 1);
      }
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0008a7a0(*(int *)(param_1 + 8),param_2,param_3);
      }
    }
  }
  return;
}
