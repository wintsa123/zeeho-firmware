// 功能：实现 __register_atfork：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、__libc_dynarray_emplace_enlarge，操作全局量 DAT_41e62b60、LAB_41dc34da，根据条件分支处理，包含循环遍历。
// 名称：__register_atfork
// 地址：0x41dc34b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__register_atfork(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 *puVar2;
  bool bVar3;

  do {
    ExclusiveAccess(0x41e62b60);
    bVar3 = DAT_41e62b60 == 0;
    if (!bVar3) goto LAB_41dc34da;
    bVar3 = (bool)hasExclusiveAccess(0x41e62b60);
  } while (!bVar3);
  DAT_41e62b60 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41dc34da:
  if (!bVar3) {
    FUN_41dc3328();
  }
  if (DAT_41e62e70 == '\0') {
    DAT_41e62b68 = 0x30;
    DAT_41e62b6c = &DAT_41e62b70;
    DAT_41e62e70 = '\x01';
    DAT_41e62b64 = 0;
LAB_41dc34fc:
    puVar2 = (undefined4 *)(DAT_41e62b6c + DAT_41e62b64 * 0x10);
  }
  else {
    if (DAT_41e62b68 == -1) goto LAB_41dc3570;
    if (DAT_41e62b64 != DAT_41e62b68) goto LAB_41dc34fc;
    iVar1 = __libc_dynarray_emplace_enlarge(&DAT_41e62b64,&DAT_41e62b70,0x10);
    if (iVar1 == 0) {
      if (DAT_41e62b6c != &DAT_41e62b70) {
        free(DAT_41e62b6c);
      }
      DAT_41e62b64 = 0;
      DAT_41e62b68 = -1;
      DAT_41e62b6c = &DAT_41e62b70;
      goto LAB_41dc3570;
    }
    puVar2 = (undefined4 *)(DAT_41e62b6c + DAT_41e62b64 * 0x10);
  }
  DAT_41e62b64 = DAT_41e62b64 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    puVar2[3] = param_4;
    iVar1 = DAT_41e62b60;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62b60);
      bVar3 = (bool)hasExclusiveAccess(0x41e62b60);
    } while (!bVar3);
    DAT_41e62b60 = 0;
    if (iVar1 < 2) {
      return 0;
    }
    FUN_41d88d10(&DAT_41e62b60,0x81,1);
    return extraout_r3;
  }
LAB_41dc3570:
  iVar1 = DAT_41e62b60;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62b60);
    bVar3 = (bool)hasExclusiveAccess(0x41e62b60);
  } while (!bVar3);
  DAT_41e62b60 = 0;
  if (1 < iVar1) {
    FUN_41d88d10(&DAT_41e62b60,0x81,1);
  }
  return 0xc;
}
