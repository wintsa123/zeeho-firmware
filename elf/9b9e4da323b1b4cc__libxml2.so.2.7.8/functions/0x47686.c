// 功能：实现 xmlListDelete：清理、释放相关资源或注销对象；调用 xmlListClear，根据条件分支处理。
// 名称：xmlListDelete
// 地址：0x47686
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlListDelete(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  xmlListClear();
  (*xmlFree)(*param_1);
  (*xmlFree)(param_1);
  return;
}
