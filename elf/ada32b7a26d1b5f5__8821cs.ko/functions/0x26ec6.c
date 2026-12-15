// 功能：实现 rtw_find_network：查询、读取或获取所需数据；调用 _rtw_find_network、__local_bh_enable_ip，返回处理结果。
// 名称：rtw_find_network
// 地址：0x26ec6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_find_network(void)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = _rtw_find_network();
  __local_bh_enable_ip(0x26ee0,0x200);
  return uVar1;
}
