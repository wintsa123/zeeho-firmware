// 功能：实现 __D_init_all：初始化、分配或创建对象并建立所需关联；操作全局量 UNK_00034e90、PTR___D_interface_dbg_init_00034eb8，包含循环遍历。
// 名称：__D_init_all
// 地址：0x15df0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_init_all(void)

{
  code *pcVar1;
  undefined **ppuVar2;

  ppuVar2 = (undefined **)&UNK_00034e90;
  pcVar1 = __D_conf_init;
  while ((*pcVar1)(), ppuVar2 != &PTR___D_interface_dbg_init_00034eb8) {
    ppuVar2 = ppuVar2 + 1;
    pcVar1 = (code *)*ppuVar2;
  }
  return;
}
