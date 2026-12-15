// 功能：通过过程链接表转发对 OBJ_find_sigid_algs 的调用。
// 名称：OBJ_find_sigid_algs
// 地址：0x307868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_find_sigid_algs(int signid,int *pdig_nid,int *ppkey_nid)

{
  int iVar1;

  iVar1 = OBJ_find_sigid_algs(signid,pdig_nid,ppkey_nid);
  return iVar1;
}
