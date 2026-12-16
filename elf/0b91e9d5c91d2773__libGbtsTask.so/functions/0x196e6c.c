// 功能：实现 returnReserveBnepIdIndex：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：returnReserveBnepIdIndex
// 地址：0x196e6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00196ea0) */

void returnReserveBnepIdIndex(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(short *)(param_1 + 0x638) == 0) {
      return;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x30;
  } while (iVar1 != 8);
  return;
}
