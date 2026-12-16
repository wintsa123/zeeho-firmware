// 功能：实现 sdio_cmd53_4byte_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1bc、0x1f8，返回处理结果。
// 名称：sdio_cmd53_4byte_87xx
// 地址：0xc2c80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_cmd53_4byte_87xx(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1bc) != 2) {
    return 0x5c;
  }
  if ((*(byte *)(param_1 + 0xe0) & 8) == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x1f8) = param_2;
  return 0;
}
