// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __resolv_context_get、coprocessor_movefromRt、FUN_41e1e21c、__resolv_context_put、_dl_mcount_wrapper_check，操作全局量 LAB_41e1e502、LAB_41e1e54a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1e3d4
// 地址：0x41e1e3d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41e1e3d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 param_5,int *param_6,undefined4 *param_7,int param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 *param_12,int *param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  code *local_30;
  code *local_2c [2];

  if (param_8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __resolv_context_get();
    if (iVar1 == 0) {
      *param_13 = -1;
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *param_12 = 0;
      return *(undefined4 *)((undefined *)0x8 + iVar1);
    }
  }
  iVar2 = FUN_41e1e21c(param_1,param_3,&local_30,param_4,param_5,0);
  if (iVar2 != 0) {
LAB_41e1e502:
    __resolv_context_put(iVar1);
    *param_12 = 0;
    return 2;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    iVar5 = *param_4;
    iVar6 = *param_6;
    _dl_mcount_wrapper_check(local_30);
    iVar3 = (*local_30)(param_9,param_10,param_11,(undefined *)0x8 + iVar2,(undefined *)0x44 + iVar2
                       );
    if (iVar3 == -2) {
      if (((param_13 == (int *)0x0) || (*param_13 == -1)) &&
         (*(int *)((undefined *)0x8 + iVar2) == 0x22)) {
        __resolv_context_put(iVar1);
        *param_12 = 0;
LAB_41e1e54a:
        if ((param_13 == (int *)0x0) || (*param_13 == -1)) {
          return *(undefined4 *)((undefined *)0x8 + iVar2);
        }
        return 0xb;
      }
    }
    else if ((iVar3 == 1) && (*(int *)(*param_4 + 0x10) == 2)) {
      if (iVar5 == iVar6) {
        *param_6 = *param_4;
      }
      __resolv_context_put(iVar1);
LAB_41e1e4f2:
      *param_12 = param_9;
      return 0;
    }
    do {
      iVar4 = __nss_next2(param_4,param_1,0,&local_30,iVar3,0);
      if (iVar5 == iVar6) {
        *param_6 = *param_4;
      }
      if (iVar4 != 0) {
        __resolv_context_put(iVar1);
        if (iVar3 == 1) goto LAB_41e1e4f2;
        *param_12 = 0;
        if (iVar3 != -2) {
          return 2;
        }
        goto LAB_41e1e54a;
      }
      iVar3 = __nss_lookup(param_4,param_2,0,local_2c);
      if (iVar3 != 0) goto LAB_41e1e502;
      if (param_7 == (undefined4 *)0x0) {
        _dl_mcount_wrapper_check(local_2c[0]);
        iVar3 = (*local_2c[0])(0);
      }
      else {
        _dl_mcount_wrapper_check(local_2c[0]);
        iVar3 = (*local_2c[0])(*param_7);
      }
    } while (iVar3 != 1);
  } while( true );
}
