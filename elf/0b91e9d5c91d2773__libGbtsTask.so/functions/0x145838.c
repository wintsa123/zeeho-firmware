// 功能：实现 get_spp_fifo_size：检查条件或比较数据并返回判断结果；调用 block、profile_ckfifo_len，操作全局量 DAT_0047f17c、DAT_0047f1a0，根据条件分支处理，读写参数对象字段。
// 名称：get_spp_fifo_size
// 地址：0x145838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014587c) */

void get_spp_fifo_size(int param_1)

{
  if (*(int *)(&DAT_0047f17c + param_1 * 4) == 0) {
    return;
  }
  profile_ckfifo_len(&DAT_0047f1a0 + param_1 * 0x14);
  return;
}
