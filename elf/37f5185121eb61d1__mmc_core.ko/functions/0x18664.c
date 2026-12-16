// 功能：实现 modalias_show：处理相关业务逻辑；调用 sprintf，使用字符串 "sdio:c%02Xv%04Xd%04X "，读写参数对象字段，返回处理结果。
// 名称：modalias_show
// 地址：0x18664
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 modalias_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"sdio:c%02Xv%04Xd%04X\n",(uint)*(byte *)(param_1 + 0x140),
          (uint)*(ushort *)(param_1 + 0x142),(uint)*(ushort *)(param_1 + 0x144));
  return 0x13;
}
