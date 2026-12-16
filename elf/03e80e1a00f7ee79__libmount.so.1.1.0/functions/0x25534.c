// 功能：内部函数：中止执行流程或报告断言失败；调用 fopen64、getpid、fprintf、FUN_00024400、fgets，使用字符串 "re"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00025534
// 地址：0x25534
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00025534(char *param_1,int *param_2,int param_3)

{
  FILE *param0;
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  __pid_t param2;
  size_t __size;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *__ptr;
  int local_130;
  char local_12c;
  short local_ac [68];

  __stream = fopen64(param_1,"re");
  param0 = stderr;
  if (__stream == (FILE *)0x0) {
    return 1;
  }
  if (DAT_00058808 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","UTILS");
    FUN_00024400("reading filesystems list from: %s",param_1);
  }
LAB_00025570:
  do {
    do {
      do {
        pcVar1 = fgets((char *)&local_130,0x81,__stream);
        while( true ) {
          if (pcVar1 == (char *)0x0) {
            uVar5 = 0;
            goto LAB_00025634;
          }
          if ((char)local_130 == '#') goto LAB_00025570;
          if ((local_130 != 0x65646f6e) || (local_12c != 'v')) break;
          pcVar1 = fgets((char *)&local_130,0x81,__stream);
        }
        iVar2 = __isoc99_sscanf(&local_130," %128[^\n ]\n",local_ac);
      } while (iVar2 != 1);
      uVar5 = 1;
      if (local_ac[0] == 0x2a) goto LAB_00025634;
    } while ((param_3 != 0) && (iVar2 = mnt_match_fstype(local_ac,param_3), iVar2 == 0));
    if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("filesystems","libmount/src/utils.c",0x1f1,"add_filesystem");
    }
    __ptr = (int *)*param_2;
    if (__ptr == (int *)0x0) {
      __size = 0x40;
      iVar2 = 0;
    }
    else {
      pcVar1 = (char *)*__ptr;
      if (pcVar1 != (char *)0x0) {
        iVar4 = 0;
        piVar6 = __ptr;
        while (iVar2 = strcmp(pcVar1,(char *)local_ac), iVar2 != 0) {
          piVar6 = piVar6 + 1;
          pcVar1 = (char *)*piVar6;
          iVar2 = iVar4 + 1;
          if (pcVar1 == (char *)0x0) {
            if ((iVar4 + 2U & 0xf) != 0) goto LAB_0002560c;
            __size = (iVar4 + 0x12 >> 4) << 6;
            goto LAB_000255fa;
          }
          iVar4 = iVar2;
        }
        goto LAB_00025570;
      }
      __size = 0x40;
      iVar2 = 0;
    }
LAB_000255fa:
    pvVar3 = realloc(__ptr,__size);
    if (pvVar3 == (void *)0x0) {
      iVar4 = *param_2;
      goto LAB_0002562a;
    }
    *param_2 = (int)pvVar3;
LAB_0002560c:
    pcVar1 = strdup((char *)local_ac);
    iVar4 = *param_2;
    *(char **)(iVar4 + iVar2 * 4) = pcVar1;
    *(undefined4 *)(iVar4 + iVar2 * 4 + 4) = 0;
    if (pcVar1 == (char *)0x0) {
LAB_0002562a:
      uVar5 = 0xfffffff4;
      FUN_00025510(iVar4);
LAB_00025634:
      fclose(__stream);
      return uVar5;
    }
  } while( true );
}
