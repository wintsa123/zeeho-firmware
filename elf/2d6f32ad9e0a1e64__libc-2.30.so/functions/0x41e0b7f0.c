// 功能：实现 sgetspent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e636d0、LAB_41e0b812，根据条件分支处理，包含循环遍历。
// 名称：sgetspent
// 地址：0x41e0b7f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 sgetspent(undefined4 param_1)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  int iVar3;
  size_t __size;
  undefined4 uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_24 [2];

  do {
    ExclusiveAccess(0x41e636d0);
    bVar5 = DAT_41e636d0 == 0;
    if (!bVar5) goto LAB_41e0b812;
    bVar5 = (bool)hasExclusiveAccess(0x41e636d0);
  } while (!bVar5);
  DAT_41e636d0 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41e0b812:
  if (!bVar5) {
    FUN_41dc3328(&DAT_41e636d0);
  }
  if (DAT_41e636d4 == (void *)0x0) {
    __size = 0x400;
    DAT_41e636d8 = 0x400;
    DAT_41e636d4 = malloc(0x400);
    if (DAT_41e636d4 != (void *)0x0) goto LAB_41e0b820;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  }
  else {
    __size = DAT_41e636d8;
LAB_41e0b820:
    while (iVar3 = sgetspent_r(param_1,&DAT_41e636dc,DAT_41e636d4,__size,local_24),
          __ptr = DAT_41e636d4, iVar3 == 0x22) {
      __size = DAT_41e636d8 + 0x400;
      DAT_41e636d8 = __size;
      pvVar2 = realloc(DAT_41e636d4,__size);
      if (pvVar2 == (void *)0x0) {
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
        free(__ptr);
        DAT_41e636d4 = pvVar2;
        *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
        goto LAB_41e0b8b4;
      }
      DAT_41e636d4 = pvVar2;
    }
    if (DAT_41e636d4 != (void *)0x0) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
      goto LAB_41e0b86a;
    }
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  }
LAB_41e0b8b4:
  local_24[0] = 0;
LAB_41e0b86a:
  iVar1 = DAT_41e636d0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e636d0);
    bVar5 = (bool)hasExclusiveAccess(0x41e636d0);
  } while (!bVar5);
  DAT_41e636d0 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e636d0,0x81,1);
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return local_24[0];
}
