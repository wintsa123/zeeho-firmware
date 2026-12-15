// 功能：实现 BTHidMgr_unregHidDataCallback：清理、释放相关资源或注销对象；调用 block，操作全局量 DAT_00048fa8，根据条件分支处理。
// 名称：BTHidMgr_unregHidDataCallback
// 地址：0x17de0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017e0c) */

void BTHidMgr_unregHidDataCallback(int param_1)

{
  if (param_1 != 0) {
    DAT_00048fa8 = 0;
  }
  return;
}
