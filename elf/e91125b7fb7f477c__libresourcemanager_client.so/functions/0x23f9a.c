// 功能：构造 ClientChannelDeathRecipient 对象。
// 名称：ClientChannelDeathRecipient
// 地址：0x23f9a
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::ClientChannelDeathRecipient(resourcemanager::ClientPortImpl*)
    */

void __thiscall
resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::ClientChannelDeathRecipient
          (ClientChannelDeathRecipient *this,ClientPortImpl *param_1)

{
  undefined4 in_r2;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(undefined4 *)(this + 4) = in_r2;
  return;
}
