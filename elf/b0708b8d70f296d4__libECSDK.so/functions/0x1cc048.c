// 功能：实现 DSA_do_sign：转换、编码或序列化数据；使用常量 0x001cc04c，返回处理结果。
// 名称：DSA_do_sign
// 地址：0x1cc048
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA_SIG * DSA_do_sign(uchar *dgst,int dlen,DSA *dsa)

{
  DSA_SIG *pDVar1;

                    /* WARNING: Could not recover jumptable at 0x001cc04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pDVar1 = (*dsa->meth->dsa_do_sign)(dgst,dlen,dsa);
  return pDVar1;
}
