// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strlen、free、strcpy，操作全局量 LAB_00011aa8、DAT_000c18b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011a20
// 地址：0x11a20
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011a20(int *param_1,int param_2)

{
  undefined4 *__ptr;
  size_t sVar1;
  char *__dest;
  undefined4 *puVar2;
  void *__ptr_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *__s;

  __s = (char *)*param_1;
  if ((__s == (char *)0x0) || (param_2 < 0)) {
    puVar2 = malloc(4);
    __ptr = puVar2;
    if (puVar2 != (undefined4 *)0x0) goto LAB_00011aa8;
  }
  else {
    piVar3 = param_1;
    iVar5 = 0;
    do {
      iVar4 = iVar5;
      piVar3 = piVar3 + 1;
      iVar5 = iVar4 + 1;
      if (*piVar3 == 0) break;
    } while (iVar5 < param_2 || param_2 == 0);
    iVar5 = 0;
    __ptr = malloc((iVar4 + 2) * 4);
    puVar2 = __ptr + -1;
    if (__ptr != (undefined4 *)0x0) {
      do {
        iVar5 = iVar5 + 1;
        sVar1 = strlen(__s);
        __dest = malloc(sVar1 + 1);
        puVar2 = puVar2 + 1;
        *puVar2 = __dest;
        if (__dest == (char *)0x0) {
          __ptr_00 = (void *)*__ptr;
          puVar2 = __ptr;
          while (__ptr_00 != (void *)0x0) {
            free(__ptr_00);
            puVar2 = puVar2 + 1;
            __ptr_00 = (void *)*puVar2;
          }
          free(__ptr);
          DAT_000c18b0._0_1_ = 'm';
          DAT_000c18b0._1_1_ = 'e';
          DAT_000c18b0._2_1_ = 'm';
          DAT_000c18b0._3_1_ = 'o';
          DAT_000c18b4._0_1_ = 'r';
          DAT_000c18b4._1_1_ = 'y';
          DAT_000c18b4._2_1_ = ' ';
          DAT_000c18b4._3_1_ = '-';
          DAT_000c18b8._0_1_ = ' ';
          DAT_000c18b8._1_1_ = 'c';
          DAT_000c18b8._2_1_ = 'a';
          DAT_000c18b8._3_1_ = '\0';
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xb,0x401);
          return (undefined4 *)0x0;
        }
        strcpy(__dest,__s);
        param_1 = param_1 + 1;
        __s = (char *)*param_1;
      } while ((__s != (char *)0x0) && (iVar5 < param_2 || param_2 == 0));
      puVar2 = __ptr + iVar5;
LAB_00011aa8:
      *puVar2 = 0;
      return __ptr;
    }
  }
  DAT_000c18b0._0_1_ = 'm';
  DAT_000c18b0._1_1_ = 'e';
  DAT_000c18b0._2_1_ = 'm';
  DAT_000c18b0._3_1_ = 'o';
  DAT_000c18b4._0_1_ = 'r';
  DAT_000c18b4._1_1_ = 'y';
  DAT_000c18b4._2_1_ = ' ';
  DAT_000c18b4._3_1_ = '-';
  DAT_000c18b8._0_1_ = ' ';
  DAT_000c18b8._1_1_ = 'c';
  DAT_000c18b8._2_1_ = 'a';
  DAT_000c18b8._3_1_ = '\0';
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xb,0x401);
  return (undefined4 *)0x0;
}
