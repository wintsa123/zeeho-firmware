// 功能：将调用转交给 CIDME_GetCLCidcbRemote。
// 名称：CIDME_GetCidcbRemoteWithHandle
// 地址：0x273c64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00273c88) */

void CIDME_GetCidcbRemoteWithHandle(undefined4 param_1,undefined4 param_2)

{
  CIDME_GetCLCidcbRemote(param_1,param_2,0);
  return;
}
