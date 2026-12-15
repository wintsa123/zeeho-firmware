// 功能：实现 plist_free：清理、释放相关资源或注销对象；调用 FUN_00016ea8，根据条件分支处理。
// 名称：plist_free
// 地址：0x17090
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00016ea8();
  return;
}
