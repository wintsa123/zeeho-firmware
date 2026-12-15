// 功能：实现 getSymbol：查询、读取或获取所需数据；调用 XOSAL::LibraryLoader::getSymbol、dlsym，根据条件分支处理，返回处理结果。
// 名称：getSymbol
// 地址：0x1495c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::LibraryLoader::getSymbol(char const*) */

void XOSAL::LibraryLoader::getSymbol(char *param_1)

{
  if (*(int *)param_1 == 0) {
    return;
  }
  dlsym();
  return;
}
