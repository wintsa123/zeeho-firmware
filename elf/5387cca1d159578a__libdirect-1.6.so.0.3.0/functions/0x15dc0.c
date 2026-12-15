// 功能：实现 __D_deinit_all：清理、释放相关资源或注销对象；操作全局量 PTR___D_interface_dbg_deinit_00034ebc、PTR___D_conf_deinit_00034ee4，包含循环遍历。
// 名称：__D_deinit_all
// 地址：0x15dc0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void processEntry __D_deinit_all(void)

{
  code *pcVar1;
  undefined **ppuVar2;

  pcVar1 = __D_interface_dbg_deinit;
  ppuVar2 = &PTR___D_interface_dbg_deinit_00034ebc;
  while ((*pcVar1)(), ppuVar2 != &PTR___D_conf_deinit_00034ee4) {
    ppuVar2 = ppuVar2 + 1;
    pcVar1 = (code *)*ppuVar2;
  }
  return;
}
