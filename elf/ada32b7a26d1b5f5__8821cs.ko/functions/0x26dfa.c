// 功能：实现 rtw_get_capability：查询、读取或获取所需数据；调用 _rtw_memcpy，读写参数对象字段，返回处理结果。
// 名称：rtw_get_capability
// 地址：0x26dfa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined2 rtw_get_capability(int param_1)

{
  undefined2 local_a [3];

  _rtw_memcpy(local_a,param_1 + 0x96,2);
  return local_a[0];
}
