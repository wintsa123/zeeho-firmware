// 功能：实现 le_browser_get_connection_by_gatt_id：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
// 名称：le_browser_get_connection_by_gatt_id
// 地址：0x2c51a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c51f8) */

void le_browser_get_connection_by_gatt_id(int param_1)

{
  int iVar1;
  uint uVar2;

  if (0 < leBrowserAppInstCount) {
    iVar1 = *(int *)(leBrowserAppInstData + 0x14);
    uVar2 = 0;
    while ((iVar1 != param_1 && (uVar2 = uVar2 + 1 & 0xff, (int)uVar2 < leBrowserAppInstCount))) {
      iVar1 = *(int *)((&leBrowserAppInstData)[uVar2] + 0x14);
    }
  }
  return;
}
