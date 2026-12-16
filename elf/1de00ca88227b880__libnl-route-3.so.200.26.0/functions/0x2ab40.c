// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_ematch_alloc、FUN_0002aad4、rtnl_ematch_set_ops、free，操作全局量 LAB_0002abb6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ab40
// 地址：0x2ab40
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab40(undefined2 *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *__ptr;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;

  piVar7 = (int *)*param_2;
  puVar4 = param_1;
  if (param_2 == piVar7) {
    return 0;
  }
  do {
    __ptr = (undefined2 *)rtnl_ematch_alloc(puVar4);
    if (__ptr == (undefined2 *)0x0) {
LAB_0002abb6:
      FUN_0002aad4(param_1);
      return 0xfffffffb;
    }
    uVar2 = *(undefined2 *)((int)piVar7 + -0x12);
    iVar3 = piVar7[-4];
    uVar1 = *(undefined2 *)((int)piVar7 + -0xe);
    iVar8 = piVar7[-3];
    iVar5 = piVar7[2];
    *__ptr = (short)piVar7[-5];
    __ptr[1] = uVar2;
    __ptr[2] = (short)iVar3;
    __ptr[3] = uVar1;
    *(int *)(__ptr + 4) = iVar8;
    if (((iVar5 != 0) && (iVar3 = rtnl_ematch_set_ops(), iVar3 != 0)) ||
       ((puVar4 = __ptr + 6, piVar7 + -2 != (int *)piVar7[-2] &&
        (puVar4 = (undefined2 *)FUN_0002ab40(), (int)puVar4 < 0)))) {
      free(__ptr);
      goto LAB_0002abb6;
    }
    puVar6 = *(undefined4 **)(param_1 + 2);
    *puVar6 = __ptr + 10;
    *(undefined4 **)(__ptr + 0xc) = puVar6;
    *(undefined2 **)(param_1 + 2) = __ptr + 10;
    *(undefined2 **)(__ptr + 10) = param_1;
    piVar7 = (int *)*piVar7;
    if (param_2 == piVar7) {
      return 0;
    }
  } while( true );
}
