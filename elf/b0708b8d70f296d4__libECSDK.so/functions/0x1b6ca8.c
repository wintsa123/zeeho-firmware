// 功能：实现 RAND_add：设置、写入或发送数据；调用 RAND_get_rand_method，根据条件分支处理。
// 名称：RAND_add
// 地址：0x1b6ca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RAND_add(void *buf,int num,double entropy)

{
  RAND_METHOD *pRVar1;

  pRVar1 = RAND_get_rand_method();
  if ((pRVar1 == (RAND_METHOD *)0x0) || (pRVar1->add == (_func_3915 *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001b6cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pRVar1->add)(buf,num,entropy);
  return;
}
