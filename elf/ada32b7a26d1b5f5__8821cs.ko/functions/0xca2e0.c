// 功能：实现 reg_r32_sdio_8821c：处理相关业务逻辑；调用 cnv_to_sdio_bus_offset_88xx、r_indir_sdio_88xx，使用字符串 "[ERR]convert offset "，根据条件分支处理，读写参数对象字段。
// 名称：reg_r32_sdio_8821c
// 地址：0xca2e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint reg_r32_sdio_8821c(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_1c [2];

  local_1c[0] = param_2;
  if (*(char *)(param_1 + 0x233) == '\0') {
    if ((param_2 & 0xffff0000) == 0) {
      local_1c[0] = param_2 | 0x10260000;
    }
    uVar1 = cnv_to_sdio_bus_offset_88xx(param_1,local_1c);
    if (uVar1 == 0) {
      if (((*(int *)(param_1 + 0x1cc) == 0) || ((local_1c[0] & 3) != 0)) ||
         ((*(char *)(param_1 + 0x228) != '\0' && ((param_2 & 0xffffef00) == 0)))) {
        uVar1 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c[0]);
        uVar2 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c[0] + 1);
        uVar3 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c[0] + 2);
        iVar4 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c[0] + 3);
        uVar1 = uVar1 & 0xff | (uVar2 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | iVar4 << 0x18;
      }
      else {
        uVar1 = (**(code **)(*(int *)(param_1 + 300) + 0xc))(*(undefined4 *)(param_1 + 0x120));
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]convert offset\n");
    }
  }
  else if ((param_2 & 0xffff0000) == 0) {
    uVar1 = r_indir_sdio_88xx(param_1,param_2,2);
  }
  else {
    uVar1 = cnv_to_sdio_bus_offset_88xx(param_1,local_1c);
    if (uVar1 == 0) {
      if ((*(int *)(param_1 + 0x1cc) == 0) || ((local_1c[0] & 3) != 0)) {
        uVar1 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c[0]);
        uVar2 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c[0] + 1);
        uVar3 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c[0] + 2);
        iVar4 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c[0] + 3);
        uVar1 = uVar1 & 0xff | (uVar2 & 0xff) << 8 | (uVar3 & 0xff) << 0x10 | iVar4 << 0x18;
      }
      else {
        uVar1 = (**(code **)(*(int *)(param_1 + 300) + 0xc))(*(undefined4 *)(param_1 + 0x120));
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]convert offset\n");
    }
  }
  return uVar1;
}
