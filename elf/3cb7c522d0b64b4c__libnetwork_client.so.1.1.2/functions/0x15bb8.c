// 功能：析构 NetworkServiceInfo 对象。
// 名称：~NetworkServiceInfo
// 地址：0x15bb8
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015b68) */
/* WARNING: Removing unreachable block (ram,0x00015b56) */
/* WARNING: Removing unreachable block (ram,0x00015b5e) */
/* WARNING: Removing unreachable block (ram,0x00015b4a) */
/* network::NetworkServiceInfo::~NetworkServiceInfo() */

NetworkServiceInfo * __thiscall
network::NetworkServiceInfo::~NetworkServiceInfo(NetworkServiceInfo *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
