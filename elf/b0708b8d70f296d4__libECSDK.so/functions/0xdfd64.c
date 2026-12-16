// 功能：通过过程链接表转发对 BN_GENCB_call 的调用。
// 名称：BN_GENCB_call
// 地址：0xdfd64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_GENCB_call(BN_GENCB *cb,int a,int b)

{
  int iVar1;

  iVar1 = BN_GENCB_call(cb,a,b);
  return iVar1;
}
