// 功能：实现 RAND_bytes：处理相关业务逻辑；调用 RAND_get_rand_method、ERR_put_error，使用字符串 "crypto/rand/rand_lib.c"，根据条件分支处理，返回处理结果。
// 名称：RAND_bytes
// 地址：0x133814
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RAND_bytes(uchar *buf,int num)

{
  RAND_METHOD *pRVar1;
  int iVar2;

  pRVar1 = RAND_get_rand_method();
  if (pRVar1->bytes == (_func_3913 *)0x0) {
    ERR_put_error(0x24,100,0x65,"crypto/rand/rand_lib.c",0x309);
    return -1;
  }
                    /* WARNING: Could not recover jumptable at 0x0013382e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pRVar1->bytes)(buf,num);
  return iVar2;
}
