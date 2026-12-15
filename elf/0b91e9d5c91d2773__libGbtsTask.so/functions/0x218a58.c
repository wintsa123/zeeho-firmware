// 功能：实现 DM_HCI_READ_LOCAL_NAME_CFM_TSizeof：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DM_HCI_READ_LOCAL_NAME_CFM_TSizeof
// 地址：0x218a58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00218a9a) */

void DM_HCI_READ_LOCAL_NAME_CFM_TSizeof(int param_1)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(param_1 + 8 + ((uVar1 & 0xffff) >> 5) * 4) == 0) {
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0xf8);
  }
  return;
}
