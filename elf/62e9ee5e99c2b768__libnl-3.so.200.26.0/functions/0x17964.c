// 功能：实现 nla_get_s32：查询、读取或获取所需数据；调用 nla_data，返回处理结果。
// 名称：nla_get_s32
// 地址：0x17964
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nla_get_s32(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)nla_data();
  return *puVar1;
}
