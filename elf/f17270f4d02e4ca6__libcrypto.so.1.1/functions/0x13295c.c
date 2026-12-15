// 功能：实现 RAND_DRBG_set_callbacks：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：RAND_DRBG_set_callbacks
// 地址：0x13295c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
RAND_DRBG_set_callbacks
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (*(int *)(param_1 + 0x54) == 0) {
    *(ulonglong *)(param_1 + 0xe4) = CONCAT44(param_3,param_2);
    *(ulonglong *)(param_1 + 0xec) = CONCAT44(param_5,param_4);
    return 1;
  }
  return 0;
}
