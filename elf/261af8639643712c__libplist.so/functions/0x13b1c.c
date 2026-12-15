// 功能：实现 byte_array_append：设置、写入或发送数据；调用 byte_array_grow、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：byte_array_append
// 地址：0x13b1c
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void byte_array_append(int *param_1,void *param_2,size_t param_3)

{
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_3 != 0)) {
    if ((uint)(param_1[2] - param_1[1]) < param_3) {
      byte_array_grow(param_1,(param_1[1] + param_3) - param_1[2]);
    }
    memcpy((void *)(*param_1 + param_1[1]),param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}
