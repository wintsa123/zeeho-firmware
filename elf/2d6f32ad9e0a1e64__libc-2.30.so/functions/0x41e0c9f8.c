// 功能：实现 sgetsgent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e6377c、LAB_41e0ca1a，根据条件分支处理，包含循环遍历。
// 名称：sgetsgent
// 地址：0x41e0c9f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 sgetsgent(undefined4 param_1)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  int iVar3;
  size_t __size;
  int iVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_24;

  do {
    ExclusiveAccess(0x41e6377c);
    bVar5 = DAT_41e6377c == 0;
    if (!bVar5) goto LAB_41e0ca1a;
    bVar5 = (bool)hasExclusiveAccess(0x41e6377c);
  } while (!bVar5);
  DAT_41e6377c = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41e0ca1a:
  if (!bVar5) {
    FUN_41dc3328(&DAT_41e6377c);
  }
  if (DAT_41e63780 == (void *)0x0) {
    __size = 0x400;
    DAT_41e63784 = 0x400;
    DAT_41e63780 = malloc(0x400);
    if (DAT_41e63780 != (void *)0x0) goto LAB_41e0ca28;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)((undefined *)0x8 + iVar4);
  }
  else {
    __size = DAT_41e63784;
LAB_41e0ca28:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    while (iVar3 = sgetsgent_r(param_1,&DAT_41e63788,DAT_41e63780,__size,&local_24),
          __ptr = DAT_41e63780, iVar3 != 0) {
      iVar3 = *(int *)((undefined *)0x8 + iVar4);
      if (iVar3 != 0x22) goto LAB_41e0ca78;
      __size = DAT_41e63784 + 0x400;
      DAT_41e63784 = __size;
      pvVar2 = realloc(DAT_41e63780,__size);
      if (pvVar2 == (void *)0x0) {
        iVar3 = *(int *)((undefined *)0x8 + iVar4);
        free(__ptr);
        DAT_41e63780 = pvVar2;
        *(int *)((undefined *)0x8 + iVar4) = iVar3;
        goto LAB_41e0cac6;
      }
      DAT_41e63780 = pvVar2;
    }
    iVar3 = *(int *)((undefined *)0x8 + iVar4);
LAB_41e0ca78:
    if (DAT_41e63780 != (void *)0x0) goto LAB_41e0ca80;
  }
LAB_41e0cac6:
  local_24 = 0;
LAB_41e0ca80:
  iVar1 = DAT_41e6377c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6377c);
    bVar5 = (bool)hasExclusiveAccess(0x41e6377c);
  } while (!bVar5);
  DAT_41e6377c = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e6377c,0x81,1);
  }
  *(int *)((undefined *)0x8 + iVar4) = iVar3;
  return local_24;
}
