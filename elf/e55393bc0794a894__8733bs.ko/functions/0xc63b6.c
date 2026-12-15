// 功能：实现 reg_w32_sdio_8733b：处理相关业务逻辑；调用 w_indir_sdio_87xx、cnv_to_sdio_bus_offset_87xx，使用字符串 "[ERR]convert offset "，根据条件分支处理，读写参数对象字段。
// 名称：reg_w32_sdio_8733b
// 地址：0xc63b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int reg_w32_sdio_8733b(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint local_14;

  local_14 = param_2;
  if ((*(int *)(param_1 + 0x1a8) == 0) || ((param_2 & 3) != 0)) {
    if ((param_2 & 0xffff0003) == 0) {
      iVar1 = w_indir_sdio_87xx(param_1,param_2,param_3,2);
    }
    else {
      if ((param_2 & 0xffff0000) == 0) {
        local_14 = param_2 | 0x10260000;
      }
      iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_14);
      if (iVar1 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                  (*(undefined4 *)(param_1 + 0xfc),local_14,param_3 & 0xff);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                  (*(undefined4 *)(param_1 + 0xfc),local_14 + 1,(param_3 & 0xffff) >> 8);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                  (*(undefined4 *)(param_1 + 0xfc),local_14 + 2,(param_3 & 0xffffff) >> 0x10);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                  (*(undefined4 *)(param_1 + 0xfc),local_14 + 3,param_3 >> 0x18);
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]convert offset\n");
      }
    }
  }
  else {
    if ((param_2 & 0xffff0000) == 0) {
      local_14 = param_2 | 0x10260000;
    }
    iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_14);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x20))
                (*(undefined4 *)(param_1 + 0xfc),local_14,param_3);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]convert offset\n");
    }
  }
  return iVar1;
}
