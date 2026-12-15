// 功能：实现 get_gatt_by_gattId：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
// 名称：get_gatt_by_gattId
// 地址：0x2ca0e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002ca134) */

void get_gatt_by_gattId(int param_1)

{
  int iVar1;
  int iVar2;

  if (gattDataInstCount != 0) {
    iVar1 = *(int *)(gattDataInst._0_4_ + 0x18);
    iVar2 = 0;
    while ((iVar1 != param_1 && (iVar2 = iVar2 + 1, iVar2 < (int)(uint)gattDataInstCount))) {
      iVar1 = *(int *)(*(int *)(gattDataInst + iVar2 * 4) + 0x18);
    }
  }
  return;
}
