// 功能：实现 xmlGetLastChild：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetLastChild
// 地址：0x49b5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetLastChild(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x10);
}
