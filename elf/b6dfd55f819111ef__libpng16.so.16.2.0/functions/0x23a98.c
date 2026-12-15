// 功能：实现 png_write_info_before_PLTE：设置、写入或发送数据；调用 png_write_sig、png_warning、FUN_00025862、FUN_00025c4c、FUN_00017580，使用字符串 "MNG features are not allowed in a PNG datastr…"，根据条件分支处理，读写参数对象字段。
// 名称：png_write_info_before_PLTE
// 地址：0x23a98
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_info_before_PLTE
               (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;

  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    if ((*(uint *)(param_1 + 0x1bc) & 0x400) == 0) {
      iVar3 = param_1;
      puVar4 = param_2;
      png_write_sig();
      iVar1 = *(int *)(param_1 + 0x1bc) << 0x13;
      if ((iVar1 < 0) && (*(int *)(param_1 + 0x3b0) != 0)) {
        png_warning(param_1,"MNG features are not allowed in a PNG datastream",iVar1,
                    *(int *)(param_1 + 0x3b0),iVar3,puVar4,param_3,param_4);
        *(undefined4 *)(param_1 + 0x3b0) = 0;
      }
      FUN_00025862(param_1,*param_2,param_2[1],*(undefined1 *)(param_2 + 6),
                   *(undefined1 *)((int)param_2 + 0x19),*(undefined1 *)((int)param_2 + 0x1a),
                   *(undefined1 *)((int)param_2 + 0x1b),*(undefined1 *)(param_2 + 7));
      if ((-1 < *(short *)((int)param_2 + 0x72)) &&
         (((-1 < (int)((uint)*(ushort *)((int)param_2 + 0x72) << 0x1c) ||
           (-1 < (int)(param_2[2] << 0x1f))) ||
          (FUN_00025c4c(param_1,param_2[10]), -1 < *(short *)((int)param_2 + 0x72))))) {
        uVar2 = param_2[2] & 0x800;
        if ((int)(param_2[2] << 0x13) < 0) {
          if (uVar2 != 0) {
            FUN_00017580(param_1,"profile matches sRGB but writing iCCP instead");
          }
          FUN_00025c9c(param_1,param_2[0x1d],param_2[0x1e]);
        }
        else if (uVar2 != 0) {
          FUN_00025c6c(param_1,*(undefined2 *)(param_2 + 0x1c));
        }
      }
      if ((int)(param_2[2] << 0x1e) < 0) {
        FUN_00025e3c(param_1,param_2 + 0x25,*(undefined1 *)((int)param_2 + 0x19));
      }
      if (((-1 < *(short *)((int)param_2 + 0x72)) &&
          ((int)((uint)*(ushort *)((int)param_2 + 0x72) << 0x1b) < 0)) &&
         ((int)(param_2[2] << 0x1d) < 0)) {
        FUN_00025ec8(param_1,param_2 + 0xb);
      }
      if (param_2[0x3c] != 0) {
        FUN_00023964(param_1,param_2,1);
      }
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x400;
    }
  }
  return;
}
