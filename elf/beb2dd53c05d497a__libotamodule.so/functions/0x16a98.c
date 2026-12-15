// 功能：通过过程链接表转发对 QBasicAtomicOps::testAndSetRelaxed 的调用。
// 名称：testAndSetRelaxed<int>
// 地址：0x16a98
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

bool QBasicAtomicOps<4>::testAndSetRelaxed<int>(int *param_1,int param_2,int param_3)

{
  bool bVar1;

  bVar1 = testAndSetRelaxed<int>(param_1,param_2,param_3);
  return bVar1;
}
