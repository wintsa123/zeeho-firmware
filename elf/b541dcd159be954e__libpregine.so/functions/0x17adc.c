// 功能：实现 STRM_BUF_GetWritePtr_：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：STRM_BUF_GetWritePtr_
// 地址：0x17adc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int STRM_BUF_GetWritePtr_(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if ((int *)param_1[1] != (int *)0x0) {
      return *param_1 + *(int *)param_1[1];
    }
    iVar1 = param_1[2] + *param_1;
  }
  return iVar1;
}
