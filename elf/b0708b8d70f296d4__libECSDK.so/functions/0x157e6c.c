// 功能：实现 AddToTail：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：AddToTail
// 地址：0x157e6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AddToTail(int *param_1,int param_2)

{
  if (param_1[1] == 0) {
    *param_1 = param_2;
    *(undefined4 *)(param_2 + param_1[2]) = 0;
    param_1[1] = param_2;
    return;
  }
  *(int *)(param_1[1] + param_1[2]) = param_2;
  *(undefined4 *)(param_2 + param_1[2]) = 0;
  param_1[1] = param_2;
  return;
}
