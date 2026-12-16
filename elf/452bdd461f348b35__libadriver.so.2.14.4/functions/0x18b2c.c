// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 SpAdc::init、AUDIF_Get_Bsbuf_Base、AUDIF_Get_Bsbuf_Size，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x18b2c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::init(audio_driver_config*) */

undefined4 SpAdc::init(audio_driver_config *param_1)

{
  undefined4 uVar1;

  uVar1 = AUDIF_Get_Bsbuf_Base(*(uint *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = AUDIF_Get_Bsbuf_Size(*(uint *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 0;
}
