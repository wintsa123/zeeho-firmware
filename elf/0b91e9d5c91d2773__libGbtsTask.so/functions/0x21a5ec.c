// 功能：实现 CsrBtGattDbAddReqSizeof：设置、写入或发送数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattDbAddReqSizeof
// 地址：0x21a5ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0021a61e) */

void CsrBtGattDbAddReqSizeof(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    }
  }
  return;
}
