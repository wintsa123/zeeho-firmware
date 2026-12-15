// 功能：实现 RAND_seed：处理相关业务逻辑；调用 RAND_get_rand_method，根据条件分支处理。
// 名称：RAND_seed
// 地址：0x1b6c8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RAND_seed(void *buf,int num)

{
  RAND_METHOD *pRVar1;

  pRVar1 = RAND_get_rand_method();
  if ((pRVar1 == (RAND_METHOD *)0x0) || (pRVar1->seed == (_func_3912 *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001b6ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pRVar1->seed)(buf,num);
  return;
}
