// 功能：实现 DH_set_method：设置、写入或发送数据；调用 ENGINE_finish，根据条件分支处理，返回处理结果。
// 名称：DH_set_method
// 地址：0x1cc8f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DH_set_method(DH *dh,DH_METHOD *meth)

{
  _func_1847 *p_Var1;
  _func_1846 *p_Var2;

  p_Var1 = dh->meth->finish;
  if (p_Var1 != (_func_1847 *)0x0) {
    (*p_Var1)(dh);
  }
  if (dh->engine != (ENGINE *)0x0) {
    ENGINE_finish(dh->engine);
    dh->engine = (ENGINE *)0x0;
  }
  p_Var2 = meth->init;
  dh->meth = meth;
  if (p_Var2 != (_func_1846 *)0x0) {
    (*p_Var2)(dh);
  }
  return 1;
}
