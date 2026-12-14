// 功能：内部函数：中止执行流程或报告断言失败；调用 block、mnt_table_get_nents、mnt_table_get_intro_comment、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002060c
// 地址：0x2060c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001af9e) */
/* WARNING: Removing unreachable block (ram,0x0001afba) */

int FUN_0002060c(int param_1,int param_2,char *param_3,int param_4)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  size_t sVar6;
  __pid_t _Var7;
  size_t sVar8;
  void *pvVar9;
  char cVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;

  iVar3 = mnt_table_get_nents();
  pFVar1 = stderr;
  if (iVar3 == 0) {
    pcVar5 = (char *)mnt_table_get_intro_comment(param_1);
    pFVar1 = stderr;
    if (pcVar5 == (char *)0x0) {
      if (DAT_00058808 << 0x1a < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_000205b0(param_1,"appending %s comment","intro");
      }
    }
    else {
      sVar6 = strlen(pcVar5);
      pFVar1 = stderr;
      if ((sVar6 != 0) && (pcVar11 = pcVar5 + (sVar6 - 1), pcVar5[sVar6 - 1] == '\n')) {
        if (pcVar5 != pcVar11) {
          pcVar12 = pcVar11 + -1;
          if (pcVar11 + -1 < pcVar5) {
            cVar10 = pcVar11[-1];
          }
          else {
            do {
              cVar10 = *pcVar12;
              if (cVar10 != '\t' && cVar10 != ' ') goto LAB_00020648;
              bVar13 = pcVar12 != pcVar5;
              pcVar12 = pcVar12 + -1;
            } while (bVar13);
            cVar10 = pcVar5[-1];
          }
LAB_00020648:
          if (cVar10 != '\n') goto LAB_0002072e;
        }
        if (-1 < DAT_00058808 << 0x1a) goto LAB_00020634;
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        if (param_4 != 0) goto LAB_00020686;
        FUN_000205b0(param_1,"appending %s comment","fs");
        goto LAB_00018758;
      }
LAB_0002072e:
      if (DAT_00058808 << 0x1a < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
        FUN_000205b0(param_1,"appending %s comment","intro");
      }
    }
    if (param_1 == 0) {
      return -0x16;
    }
    puVar2 = (undefined4 *)(param_1 + 0x10);
  }
  else {
    if (DAT_00058808 << 0x1a < 0) {
      _Var7 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","TAB");
      if (param_4 != 0) {
LAB_00020686:
        FUN_000205b0(param_1,"appending %s comment","trailing");
        goto LAB_00020694;
      }
      FUN_000205b0(param_1,"appending %s comment","fs");
    }
    else {
LAB_00020634:
      if (param_4 != 0) {
LAB_00020694:
        uVar4 = mnt_fs_get_comment(param_2);
        iVar3 = mnt_table_set_trailing_comment(param_1,uVar4);
        if ((iVar3 != 0) || (iVar3 = mnt_table_append_trailing_comment(param_1,param_3), iVar3 != 0)
           ) {
          return iVar3;
        }
        if (param_2 == 0) {
          return -0x16;
        }
        free(*(void **)(param_2 + 0x7c));
        *(undefined4 *)(param_2 + 0x7c) = 0;
        return 0;
      }
    }
LAB_00018758:
    if (param_2 == 0) {
      return -0x16;
    }
    puVar2 = (undefined4 *)(param_2 + 0x7c);
  }
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("a","libmount/src/utils.c",0x29,"append_string");
  }
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    pcVar5 = (char *)*puVar2;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = strdup(param_3);
      *puVar2 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        return -0xc;
      }
    }
    else {
      sVar6 = strlen(pcVar5);
      sVar8 = strlen(param_3);
      pvVar9 = realloc(pcVar5,sVar6 + sVar8 + 1);
      if (pvVar9 == (void *)0x0) {
        return -0xc;
      }
      *puVar2 = pvVar9;
      memcpy((void *)((int)pvVar9 + sVar6),param_3,sVar8 + 1);
    }
  }
  return 0;
}
