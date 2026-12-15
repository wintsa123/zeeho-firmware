// 功能：实现 BTSppMgr_unregSppCallback：清理、释放相关资源或注销对象；调用 block，操作全局量 DAT_00048fec，根据条件分支处理。
// 名称：BTSppMgr_unregSppCallback
// 地址：0x1b550
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b57e) */

void BTSppMgr_unregSppCallback(int *param_1)

{
  if (*param_1 != 0) {
    DAT_00048fec = 0;
  }
  return;
}
