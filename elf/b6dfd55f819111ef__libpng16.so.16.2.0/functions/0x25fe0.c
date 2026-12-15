// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_save_uint_16、png_warning、FUN_0002580a，使用字符串 "Ignoring attempt to write bKGD chunk out-of-r…"，并访问全局量 LAB_00026002，根据条件分支处理。
// 名称：FUN_00025fe0
// 地址：0x25fe0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025fe0(int param_1,byte *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 local_18;
  byte *local_14;

  local_18 = param_1;
  local_14 = param_2;
  if (param_3 != 3) {
    if (-1 < param_3 << 0x1e) {
      if ((int)(uint)*(ushort *)(param_2 + 8) < 1 << (uint)*(byte *)(param_1 + 0x2a0)) {
        png_save_uint_16(&local_18);
        uVar2 = 2;
        goto LAB_00026002;
      }
      pcVar1 = "Ignoring attempt to write bKGD chunk out-of-range for bit_depth";
      goto LAB_00026018;
    }
    png_save_uint_16(&local_18,*(undefined2 *)(param_2 + 2));
    png_save_uint_16((int)&local_18 + 2,*(undefined2 *)(param_2 + 4));
    png_save_uint_16(&local_14,*(undefined2 *)(param_2 + 6));
    if (*(char *)(param_1 + 0x2a0) == '\b') {
      if (((char)local_18 != '\0' || local_18._2_1_ != '\0') || (char)local_14 != '\0') {
        pcVar1 = "Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8";
        goto LAB_00026018;
      }
    }
    uVar2 = 6;
    goto LAB_00026002;
  }
  if (*(ushort *)(param_1 + 0x290) == 0) {
    if (-1 < *(int *)(param_1 + 0x3b0) << 0x1f) {
LAB_00026012:
      pcVar1 = "Invalid background palette index";
LAB_00026018:
      png_warning(param_1,pcVar1);
      return;
    }
  }
  else if (*(ushort *)(param_1 + 0x290) <= (ushort)*param_2) goto LAB_00026012;
  local_18 = CONCAT31((int3)((uint)param_1 >> 8),*param_2);
  uVar2 = 1;
LAB_00026002:
  FUN_0002580a(param_1,0x624b4744,&local_18,uVar2);
  return;
}
