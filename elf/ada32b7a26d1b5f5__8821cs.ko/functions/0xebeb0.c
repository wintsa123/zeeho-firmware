// 功能：实现 halrf_set_dpk_track：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x6d4、0xffffffbf。
// 名称：halrf_set_dpk_track
// 地址：0xebeb0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_set_dpk_track(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x6d4) & 0xffffffbf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6d4) | 0x40;
  }
  *(uint *)(param_1 + 0x6d4) = uVar1;
  return;
}
