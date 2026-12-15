// 功能：实现 spp_is_init：初始化、分配或创建对象并建立所需关联；调用 block，根据条件分支处理，包含循环遍历。
// 名称：spp_is_init
// 地址：0x14325c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001432aa) */

void spp_is_init(void)

{
  undefined1 *puVar1;

  if ((sppAppInstCount != '\0') &&
     (puVar1 = sppAppInstData, *(char *)(sppAppInstData._0_4_ + 0x11) != '\x01')) {
    do {
      if (puVar1 == sppAppInstData + (uint)(byte)(sppAppInstCount - 1) * 4) {
        return;
      }
      puVar1 = (undefined1 *)((int)puVar1 + 4);
    } while (*(char *)(*(int *)puVar1 + 0x11) != '\x01');
  }
  return;
}
