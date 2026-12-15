// 功能：实现 CONF_imodule_set_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：CONF_imodule_set_flags
// 地址：0xa2cb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CONF_imodule_set_flags(CONF_IMODULE *md,ulong flags)

{
  *(ulong *)(md + 0xc) = flags;
  return;
}
