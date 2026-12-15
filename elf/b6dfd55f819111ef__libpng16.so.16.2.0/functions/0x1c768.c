// 功能：实现 png_set_rgb_to_gray_fixed：设置、写入或发送数据；调用 FUN_0001bd28、png_error、FUN_00017580，使用字符串 "invalid error action to rgb_to_gray"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_rgb_to_gray_fixed
// 地址：0x1c768
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int png_set_rgb_to_gray_fixed(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0001bd28(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    if (param_2 == 2) {
      uVar2 = *(uint *)(param_1 + 0x1c4) | 0x400000;
    }
    else if (param_2 == 3) {
      uVar2 = *(uint *)(param_1 + 0x1c4) | 0x200000;
    }
    else {
      if (param_2 != 1) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"invalid error action to rgb_to_gray");
      }
      uVar2 = *(uint *)(param_1 + 0x1c4) | 0x600000;
    }
    *(uint *)(param_1 + 0x1c4) = uVar2;
    if (*(char *)(param_1 + 0x29f) == '\x03') {
      *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x1000;
    }
    if ((-1 < (int)param_3) && (-1 < (int)param_4)) {
      if ((int)(param_3 + param_4) < 0x186a1) {
        *(short *)(param_1 + 0x3aa) = (short)(((param_3 & 0x1ffff) * 0x400) / 0xc35);
        *(short *)(param_1 + 0x3ac) = (short)(((param_4 & 0x1ffff) << 10) / 0xc35);
        *(undefined1 *)(param_1 + 0x3a9) = 1;
        return (param_3 & 0x1ffff) * -0xe94ec00;
      }
      iVar1 = FUN_00017580(param_1,"ignoring out of range rgb_to_gray coefficients");
    }
    if ((*(short *)(param_1 + 0x3aa) == 0) && (*(short *)(param_1 + 0x3ac) == 0)) {
      *(undefined2 *)(param_1 + 0x3aa) = 0x1b38;
      *(undefined2 *)(param_1 + 0x3ac) = 0x5b8a;
    }
  }
  return iVar1;
}
