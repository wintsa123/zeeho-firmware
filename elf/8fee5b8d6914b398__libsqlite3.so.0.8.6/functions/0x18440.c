// 功能：实现 sqlite3_data_count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_data_count
// 地址：0x18440
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined2 sqlite3_data_count(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x68) == 0)) {
    return 0;
  }
  return *(undefined2 *)(param_1 + 0x8c);
}
