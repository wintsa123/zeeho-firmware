// 功能：实现 transform：转换、编码或序列化数据；读写参数对象字段，返回处理结果。
// 名称：transform
// 地址：0x41cf2418
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::collate<char>::transform(char const*, char const*) const */

char * std::collate<char>::transform(char *param_1,char *param_2)

{
  (**(code **)(*(int *)param_2 + 0xc))();
  return param_1;
}
