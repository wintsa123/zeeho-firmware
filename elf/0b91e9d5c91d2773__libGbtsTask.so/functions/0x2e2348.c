// 功能：实现 CsrBtGattQueueFindBtConnIdFromQueueMask：查询、读取或获取所需数据；调用 block，读写参数对象字段，返回处理结果。
// 名称：CsrBtGattQueueFindBtConnIdFromQueueMask
// 地址：0x2e2348
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e2380) */

bool CsrBtGattQueueFindBtConnIdFromQueueMask(int param_1,uint *param_2)

{
  return *(uint *)(param_1 + 8) != 0 && ((*param_2 ^ *(uint *)(param_1 + 8)) & 0xfffff) == 0;
}
