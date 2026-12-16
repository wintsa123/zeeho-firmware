// 功能：实现 CRYPTO_set_ex_data：设置、写入或发送数据；调用 sk_new_null、sk_num、sk_set、sk_push、ERR_put_error，使用字符串 "ex_data.c"，并访问全局量 LAB_001bf7c2，根据条件分支处理。
// 名称：CRYPTO_set_ex_data
// 地址：0x1bf788
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_set_ex_data(CRYPTO_EX_DATA *ad,int idx,void *val)

{
  int iVar1;
  int iVar2;
  _STACK *p_Var3;

  p_Var3 = &ad->sk->stack;
  if (p_Var3 == (_STACK *)0x0) {
    p_Var3 = sk_new_null();
    ad->sk = (stack_st_void *)p_Var3;
    if (p_Var3 == (_STACK *)0x0) {
      iVar1 = 0x275;
      goto LAB_001bf7c2;
    }
  }
  iVar1 = sk_num(p_Var3);
  do {
    if (idx < iVar1) {
      sk_set(&ad->sk->stack,idx,val);
      return 1;
    }
    iVar2 = sk_push(&ad->sk->stack,(void *)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar1 = 0x27d;
LAB_001bf7c2:
  ERR_put_error(0xf,0x66,0x41,"ex_data.c",iVar1);
  return 0;
}
