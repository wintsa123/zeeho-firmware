// 功能：实现 reg_r32_sdio_8733b：处理相关业务逻辑；调用 r_indir_sdio_87xx、cnv_to_sdio_bus_offset_87xx，使用字符串 "[ERR]convert offset "，根据条件分支处理，读写参数对象字段。
// 名称：reg_r32_sdio_8733b
// 地址：0xc626a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint reg_r32_sdio_8733b(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_14;

  local_14 = param_2;
  if ((param_2 & 0xffff0000) == 0) {
    if (*(int *)(param_1 + 0x1a8) == 0) {
      uVar1 = r_indir_sdio_87xx(param_1,param_2,0);
      uVar2 = r_indir_sdio_87xx(param_1,local_14 + 1,0);
      uVar3 = r_indir_sdio_87xx(param_1,local_14 + 2,0);
      iVar4 = r_indir_sdio_87xx(param_1,local_14 + 3,0);
      return uVar1 & 0xff | (uVar2 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | iVar4 << 0x18;
    }
    local_14 = param_2 | 0x10260000;
  }
  else if (*(int *)(param_1 + 0x1a8) == 0) {
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0xfc));
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                      (*(undefined4 *)(param_1 + 0xfc),local_14 + 1);
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                      (*(undefined4 *)(param_1 + 0xfc),local_14 + 2);
    iVar4 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                      (*(undefined4 *)(param_1 + 0xfc),local_14 + 3);
    return uVar1 & 0xff | (uVar2 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | iVar4 << 0x18;
  }
  uVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_14);
  if (uVar1 == 0) {
    if ((local_14 & 3) == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))(*(undefined4 *)(param_1 + 0xfc));
    }
    else {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))(*(undefined4 *)(param_1 + 0xfc));
      uVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))
                        (*(undefined4 *)(param_1 + 0xfc),local_14 + 1);
      uVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))
                        (*(undefined4 *)(param_1 + 0xfc),local_14 + 2);
      iVar4 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))
                        (*(undefined4 *)(param_1 + 0xfc),local_14 + 3);
      uVar1 = uVar1 & 0xff | (uVar2 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | iVar4 << 0x18;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]convert offset\n");
  }
  return uVar1;
}
