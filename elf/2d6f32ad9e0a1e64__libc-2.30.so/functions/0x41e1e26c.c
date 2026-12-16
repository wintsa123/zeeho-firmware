// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __resolv_context_get、coprocessor_movefromRt、FUN_41e1e21c、__resolv_context_put、_dl_mcount_wrapper_check，操作全局量 LAB_41e1e2ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1e26c
// 地址：0x41e1e26c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1e26c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5
                 ,undefined4 param_6,undefined4 *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_34;
  code *local_2c [2];

  if (param_8 == 0) {
    local_34 = param_8;
  }
  else {
    local_34 = __resolv_context_get();
    if (local_34 == 0) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x44 + iVar1) = 0xffffffff;
      return;
    }
  }
  iVar1 = FUN_41e1e21c(param_1,param_2,local_2c,param_3,param_4,1);
  do {
    if (iVar1 != 0) {
LAB_41e1e2ec:
      __resolv_context_put(local_34);
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = param_6;
      }
      return;
    }
    iVar2 = *param_5;
    iVar3 = *param_3;
    if (param_7 == (undefined4 *)0x0) {
      _dl_mcount_wrapper_check(local_2c[0]);
      iVar1 = (*local_2c[0])(0);
    }
    else {
      _dl_mcount_wrapper_check(local_2c[0]);
      iVar1 = (*local_2c[0])(*param_7);
    }
    if (*(int *)(*param_3 + iVar1 * 4 + 0xc) == 2) {
      if (iVar3 == iVar2) {
        *param_5 = *param_3;
      }
      goto LAB_41e1e2ec;
    }
    iVar1 = __nss_next2(param_3,param_1,0,local_2c,iVar1,0);
    if (iVar3 == iVar2) {
      *param_5 = *param_3;
    }
  } while( true );
}
