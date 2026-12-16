// 功能：析构 ResourceManagerReceiver 对象。
// 名称：~ResourceManagerReceiver
// 地址：0x233da
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002338e) */
/* WARNING: Removing unreachable block (ram,0x0002337c) */
/* WARNING: Removing unreachable block (ram,0x00023384) */
/* WARNING: Removing unreachable block (ram,0x00023370) */
/* resourcemanager::ResourceManagerReceiver::~ResourceManagerReceiver() */

ResourceManagerReceiver * __thiscall
resourcemanager::ResourceManagerReceiver::~ResourceManagerReceiver(ResourceManagerReceiver *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
