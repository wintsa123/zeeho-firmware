// 功能：实现 cnv_to_sdio_bus_offset_87xx：处理相关业务逻辑；使用字符串 "[ERR]base address!! "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cnv_to_sdio_bus_offset_87xx
// 地址：0xc2e18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cnv_to_sdio_bus_offset_87xx(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *param_2;
  if ((uVar2 & 0xffff0000) == 0x10250000) {
    *param_2 = uVar2 & 0xfff;
    uVar1 = 0;
  }
  else if ((uVar2 & 0xffff0000) == 0x10260000) {
    *param_2 = uVar2 & 0xffff | 0x10000;
    uVar1 = 0;
  }
  else {
    *param_2 = 0xffffffff;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]base address!!\n");
    uVar1 = 0x3b;
  }
  return uVar1;
}
