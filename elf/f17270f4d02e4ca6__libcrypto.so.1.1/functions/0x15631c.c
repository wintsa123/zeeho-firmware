// 功能：实现 UI_get0_user_data：查询、读取或获取所需数据；返回处理结果。
// 名称：UI_get0_user_data
// 地址：0x15631c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * UI_get0_user_data(UI *ui)

{
  return *(void **)(ui + 8);
}
