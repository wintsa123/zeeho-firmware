// 功能：实现 halrf_get_online_tssi_de：查询、读取或获取所需数据；调用 halrf_get_online_tssi_de_8733b，根据条件分支处理，读写参数对象字段。
// 名称：halrf_get_online_tssi_de
// 地址：0xf0f7c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_get_online_tssi_de(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    halrf_get_online_tssi_de_8733b(param_1);
  }
  return;
}
