// 功能：实现 xmlBufferSetAllocationScheme：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferSetAllocationScheme
// 地址：0x4d3a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufferSetAllocationScheme(int param_1,uint param_2)

{
  bool bVar1;

  if ((param_1 != 0) && (1 < *(int *)(param_1 + 0xc) - 2U)) {
    bVar1 = 3 < param_2;
    if (param_2 != 4) {
      bVar1 = 1 < param_2;
    }
    if (!bVar1 || (param_2 == 4 || param_2 == 2)) {
      *(uint *)(param_1 + 0xc) = param_2;
    }
  }
  return;
}
