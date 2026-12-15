// 功能：实现 tjInitDecompress：初始化、分配或创建对象并建立所需关联；调用 calloc、builtin_strncpy、FUN_00030674、_setjmp、FUN_000220d0，使用字符串 "tjInitDec"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjInitDecompress
// 地址：0x40e4c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * tjInitDecompress(void)

{
  undefined4 uVar1;
  int iVar2;
  void *__ptr;

  __ptr = calloc(0x568,1);
  if (__ptr == (void *)0x0) {
    builtin_strncpy(s_No_error_000621c8,"tjInitDec",9);
    s_No_error_000621c8_9._0_1_ = 'o';
    s_No_error_000621c8_9._1_1_ = 'm';
    s_No_error_000621c8_9._2_1_ = 'p';
    DAT_000621d4._0_1_ = 'r';
    DAT_000621d4._1_1_ = 'e';
    DAT_000621d4._2_1_ = 's';
    DAT_000621d4._3_1_ = 's';
    DAT_000621d8._0_1_ = '(';
    DAT_000621d8._1_1_ = ')';
    DAT_000621d8._2_1_ = ':';
    DAT_000621d8._3_1_ = ' ';
    DAT_000621dc._0_1_ = 'M';
    DAT_000621dc._1_1_ = 'e';
    DAT_000621dc._2_1_ = 'm';
    DAT_000621dc._3_1_ = 'o';
    DAT_000621e0._0_1_ = 'r';
    DAT_000621e0._1_1_ = 'y';
    DAT_000621e0._2_1_ = ' ';
    DAT_000621e0._3_1_ = 'a';
    DAT_000621e4._0_1_ = 'l';
    DAT_000621e4._1_1_ = 'l';
    DAT_000621e4._2_1_ = 'o';
    DAT_000621e4._3_1_ = 'c';
    DAT_000621e8._0_1_ = 'a';
    DAT_000621e8._1_1_ = 't';
    DAT_000621e8._2_1_ = 'i';
    DAT_000621e8._3_1_ = 'o';
    DAT_000621ec._0_1_ = 'n';
    DAT_000621ec._1_1_ = ' ';
    DAT_000621ec._2_1_ = 'f';
    DAT_000621ec._3_1_ = 'a';
    DAT_000621f0._0_1_ = 'i';
    DAT_000621f0._1_1_ = 'l';
    DAT_000621f0._2_1_ = 'u';
    DAT_000621f0._3_1_ = 'r';
    DAT_000621f4._0_2_ = 0x65;
    return (void *)0x0;
  }
  uVar1 = FUN_00030674((int)__ptr + 0x348);
  *(undefined4 *)((int)__ptr + 0x348) = 0x3f155;
  *(undefined1 **)((int)__ptr + 0x350) = &LAB_0003ef78_1;
  *(undefined4 *)((int)__ptr + 0x558) = *(undefined4 *)((int)__ptr + 0x34c);
  *(undefined1 **)((int)__ptr + 0x34c) = &LAB_0003ef88_1;
  *(undefined4 *)((int)__ptr + 0x178) = uVar1;
  iVar2 = _setjmp((__jmp_buf_tag *)((int)__ptr + 0x3d0));
  if (iVar2 == 0) {
    FUN_000220d0((int)__ptr + 0x178,0x3e,0x1d0);
    FUN_0004a358((int)__ptr + 0x178,&DAT_000622a0,1);
    *(uint *)((int)__ptr + 0x560) = *(uint *)((int)__ptr + 0x560) | 2;
  }
  else if (__ptr != (void *)0x0) {
    free(__ptr);
    return (void *)0x0;
  }
  return __ptr;
}
