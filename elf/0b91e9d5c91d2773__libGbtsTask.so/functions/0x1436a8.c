// 功能：实现 spp_get_connection_by_channel：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
// 名称：spp_get_connection_by_channel
// 地址：0x1436a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001436fc) */

void spp_get_connection_by_channel(uint param_1)

{
  undefined1 *puVar1;
  uint uVar2;

  if ((sppAppInstCount != 0) &&
     (puVar1 = sppAppInstData, *(byte *)(sppAppInstData._0_4_ + 0x2e) != param_1)) {
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      if (uVar2 == sppAppInstCount) {
        return;
      }
      puVar1 = (undefined1 *)((int)puVar1 + 4);
    } while (*(byte *)(*(int *)puVar1 + 0x2e) != param_1);
  }
  return;
}
