// 功能：将调用转交给 QSqlResult::virtual_hook。
// 名称：virtual_hook
// 地址：0x251aa
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::virtual_hook(int, void*) */

void QSqlCachedResult::virtual_hook(int param_1,void *param_2)

{
  QSqlResult::virtual_hook(param_1,param_2);
  return;
}
