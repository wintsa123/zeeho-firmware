// 功能：实现 png_set_alpha_mode_fixed：设置、写入或发送数据；调用 FUN_4205d740、png_error、FUN_42056784，使用字符串 "output gamma out of expected range"，按多分支选择处理路径，读写参数对象字段。
// 名称：png_set_alpha_mode_fixed
// 地址：0x4205d9c0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_alpha_mode_fixed(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;

  iVar1 = FUN_4205d740(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  if (param_3 == -100000 || param_3 == -1) {
    param_3 = 220000;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x1000;
  }
  else if (param_3 == -2 || param_3 == -50000) {
    param_3 = 0x250ac;
  }
  else if (0x989298 < param_3 - 1000U) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"output gamma out of expected range");
  }
  uVar2 = FUN_42056784(param_3);
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    if (*(int *)(param_1 + 0x410) == 0) {
      *(undefined4 *)(param_1 + 0x410) = uVar2;
      *(int *)(param_1 + 0x2d0) = param_3;
      *(ushort *)(param_1 + 0x45a) = *(ushort *)(param_1 + 0x45a) | 1;
      return;
    }
    *(int *)(param_1 + 0x2d0) = param_3;
    return;
  case 1:
    param_3 = 100000;
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    break;
  case 2:
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x2000;
    iVar1 = *(int *)(param_1 + 0x410);
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    goto joined_r0x4205daf2;
  case 3:
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x800000;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"invalid alpha mode");
  }
  iVar1 = *(int *)(param_1 + 0x410);
joined_r0x4205daf2:
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x410) = uVar2;
    *(int *)(param_1 + 0x2d0) = param_3;
    *(ushort *)(param_1 + 0x45a) = *(ushort *)(param_1 + 0x45a) | 1;
  }
  else {
    *(int *)(param_1 + 0x2d0) = param_3;
  }
  *(undefined8 *)(param_1 + 0x2ac) = 0;
  *(undefined8 *)(param_1 + 0x2ae) = 0;
  uVar3 = *(uint *)(param_1 + 0x1c4) & 0xfffffeff;
  bVar4 = -1 < (int)(*(uint *)(param_1 + 0x1c4) << 0x18);
  *(uint *)(param_1 + 0x1c4) = uVar3;
  if (bVar4) {
    uVar3 = uVar3 | 0x80;
  }
  *(undefined1 *)(param_1 + 0x2a4) = 2;
  *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(param_1 + 0x410);
  if (bVar4) {
    *(uint *)(param_1 + 0x1c4) = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,"conflicting calls to set alpha mode and background");
}
