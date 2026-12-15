// 功能：构造 NMSItemManagerCommon 对象。
// 名称：NMSItemManagerCommon
// 地址：0x1474c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSItemManagerCommon::NMSItemManagerCommon(int) */

NMSItemManagerCommon * __thiscall
network::NMSItemManagerCommon::NMSItemManagerCommon(NMSItemManagerCommon *this,int param_1)

{
  undefined4 in_r2;
  undefined4 uVar1;
  int iVar2;

  NMServiceItem::NMServiceItem((NMServiceItem *)this);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)(this + 4) = in_r2;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_000142ea(this + 0x18,&DAT_00015dfc);
  this[0x30] = (NMSItemManagerCommon)0x0;
  FUN_000142ea(this + 0x34,&DAT_00015dfc);
  return this;
}
