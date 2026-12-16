// 功能：实现 reg_r16_sdio_8821c：处理相关业务逻辑；调用 cnv_to_sdio_bus_offset_88xx、r_indir_sdio_88xx，使用字符串 "[ERR]convert offset "，根据条件分支处理，读写参数对象字段。
// 名称：reg_r16_sdio_8821c
// 地址：0xca084
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint reg_r16_sdio_8821c(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_1c;

  iVar4 = *(int *)(param_1 + 0x21c);
  local_1c = param_2;
  if (*(char *)(param_1 + 0x233) == '\0') {
    if ((param_2 & 0xffff0000) == 0) {
      local_1c = param_2 | 0x10260000;
    }
    uVar2 = cnv_to_sdio_bus_offset_88xx(param_1,&local_1c);
    if (uVar2 == 0) {
      if (((*(int *)(param_1 + 0x1cc) == 0) || ((local_1c & 1) != 0)) ||
         ((iVar4 - 1U < 2 || ((*(char *)(param_1 + 0x228) != '\0' && ((param_2 & 0xffffef00) == 0)))
          ))) {
        uVar2 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c);
        uVar3 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c + 1);
        uVar2 = uVar2 & 0xff | (uVar3 & 0xff) << 8;
      }
      else {
        uVar2 = (**(code **)(*(int *)(param_1 + 300) + 8))(*(undefined4 *)(param_1 + 0x120));
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]convert offset\n");
      uVar2 = uVar2 & 0xffff;
    }
  }
  else if ((param_2 & 0xffff0000) == 0) {
    uVar1 = r_indir_sdio_88xx(param_1,param_2,1);
    uVar2 = (uint)uVar1;
  }
  else {
    uVar2 = cnv_to_sdio_bus_offset_88xx(param_1,&local_1c);
    if (uVar2 == 0) {
      if (((*(int *)(param_1 + 0x1cc) == 0) || ((local_1c & 1) != 0)) || (iVar4 - 1U < 2)) {
        uVar2 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c);
        uVar3 = (*(code *)**(undefined4 **)(param_1 + 300))
                          (*(undefined4 *)(param_1 + 0x120),local_1c + 1);
        uVar2 = uVar2 & 0xff | (uVar3 & 0xff) << 8;
      }
      else {
        uVar2 = (**(code **)(*(int *)(param_1 + 300) + 8))(*(undefined4 *)(param_1 + 0x120));
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]convert offset\n");
      uVar2 = uVar2 & 0xffff;
    }
  }
  return uVar2;
}
