// 功能：实现 __Fusion_conf_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0xffffffff、0x200、0x10000。
// 名称：__Fusion_conf_init
// 地址：0x15d20
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __Fusion_conf_init(void)

{
  int iVar1;

  iVar1 = fusion_config;
  *(undefined1 *)(fusion_config + 0xc) = 1;
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18) = 0x200;
  *(undefined4 *)(iVar1 + 0x1c) = 0x10000;
  return;
}
