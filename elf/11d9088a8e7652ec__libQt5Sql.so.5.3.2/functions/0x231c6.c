// 功能：原样返回传入的 param_1。
// 名称：virtual_hook
// 地址：0x231c6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::virtual_hook(int, void*) */

int QSqlResult::virtual_hook(int param_1,void *param_2)

{
  return param_1;
}
