// 功能：实现 reg_r8_sdio_8733b：处理相关业务逻辑；调用 r_indir_sdio_87xx、cnv_to_sdio_bus_offset_87xx，使用字符串 "[ERR]convert offset "，根据条件分支处理，读写参数对象字段。
// 名称：reg_r8_sdio_8733b
// 地址：0xc5f74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint reg_r8_sdio_8733b(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint local_14;

  local_14 = param_2;
  if ((param_2 & 0xffff0000) == 0) {
    if (((*(char *)(param_1 + 0x218) == '\x01') || (*(int *)(param_1 + 0x1a8) == 0)) ||
       (*(int *)(param_1 + 0x1f8) - 1U < 2)) {
      bVar1 = r_indir_sdio_87xx(param_1,param_2,0);
      uVar2 = (uint)bVar1;
    }
    else {
      local_14 = param_2 | 0x10260000;
      uVar2 = cnv_to_sdio_bus_offset_87xx(param_1,&local_14);
      if (uVar2 == 0) {
        uVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 4))
                          (*(undefined4 *)(param_1 + 0xfc),local_14);
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]convert offset\n");
        uVar2 = uVar2 & 0xff;
      }
    }
  }
  else {
    uVar2 = cnv_to_sdio_bus_offset_87xx(param_1,&local_14);
    if (uVar2 == 0) {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                        (*(undefined4 *)(param_1 + 0xfc),local_14);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]convert offset\n");
      uVar2 = uVar2 & 0xff;
    }
  }
  return uVar2;
}
