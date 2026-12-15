// 功能：构造 WifiManagerItf 对象。
// 名称：WifiManagerItf
// 地址：0x169e4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManagerItf::WifiManagerItf() */

void __thiscall network::WifiManagerItf::WifiManagerItf(WifiManagerItf *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *in_r1;
  iVar3 = in_r1[1];
  iVar2 = *(int *)(iVar1 + -0x28);
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0x2c);
  *(int *)(this + iVar2) = iVar3;
  *(int *)(this + iVar1) = in_r1[2];
  iVar1 = *(int *)(*(int *)this + -0x34);
  *(int *)(this + *(int *)(*(int *)this + -0x30)) = in_r1[3];
  *(int *)(this + iVar1) = in_r1[4];
  return;
}
