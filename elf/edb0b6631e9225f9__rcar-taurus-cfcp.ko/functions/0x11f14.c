// 功能：实现 prepare_data_for_transceive：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：prepare_data_for_transceive
// 地址：0x11f14
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void prepare_data_for_transceive
               (uint param_1,int param_2,undefined4 param_3,void *param_4,size_t *param_5,
               undefined1 *param_6,int *param_7)

{
  size_t sVar1;
  undefined1 uVar2;

  if (param_2 == 0x2141701a) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x11;
  }
  *param_6 = uVar2;
  *(uint *)(param_6 + 1) =
       param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
       param_1 >> 0x18;
  *(short *)(param_6 + 5) = (short)*param_5 + 10;
  sVar1 = *param_5;
  *(int *)(param_6 + 9) = param_2;
  *(undefined4 *)(param_6 + 0xd) = param_3;
  *(short *)(param_6 + 7) = (short)sVar1 + 8;
  if (param_4 != (void *)0x0) {
    memcpy(param_6 + 0x11,param_4,*param_5);
  }
  *param_7 = *param_5 + 0x11;
  return;
}
