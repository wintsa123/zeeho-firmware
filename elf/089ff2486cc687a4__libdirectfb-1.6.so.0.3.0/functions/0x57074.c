// 功能：实现 dfb_state_set_src_convolution：设置、写入或发送数据；调用 memcmp，根据条件分支处理，读写参数对象字段。
// 名称：dfb_state_set_src_convolution
// 地址：0x57074
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_state_set_src_convolution(int param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = memcmp((void *)(param_1 + 0x2f8),param_2,0x2c);
  if (iVar1 != 0) {
    (*direct_memcpy)((void *)(param_1 + 0x2f8),param_2,0x2c,direct_memcpy,param_4);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x200000;
  }
  return;
}
