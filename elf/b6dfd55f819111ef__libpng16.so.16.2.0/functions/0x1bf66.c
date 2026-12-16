// 功能：实现 png_set_alpha_mode_fixed：设置、写入或发送数据；调用 FUN_0001bd28、FUN_00016290、png_error，使用字符串 "output gamma out of expected range"，并访问全局量 LAB_0001bfa4，按多分支选择处理路径。
// 名称：png_set_alpha_mode_fixed
// 地址：0x1bf66
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_alpha_mode_fixed(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_0001bd28(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  if ((param_3 == -1) || (param_3 == -100000)) {
    param_3 = 220000;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x1000;
  }
  else if (param_3 == -2) {
    param_3 = 0x250ac;
  }
  else if (param_3 == -50000) {
    param_3 = 0x250ac;
  }
  if (230000 < param_3 - 70000U) {
    pcVar3 = "output gamma out of expected range";
    goto LAB_0001bfa4;
  }
  uVar2 = FUN_00016290(param_3);
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    break;
  case 1:
    param_3 = 100000;
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    break;
  case 2:
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff;
    uVar5 = *(uint *)(param_1 + 0x1c0) | 0x2000;
    goto LAB_0001c06e;
  case 3:
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x800000;
    uVar5 = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
LAB_0001c06e:
    param_2 = 1;
    *(uint *)(param_1 + 0x1c0) = uVar5;
    break;
  default:
    pcVar3 = "invalid alpha mode";
    goto LAB_0001bfa4;
  }
  if (*(int *)(param_1 + 0x424) == 0) {
    *(undefined4 *)(param_1 + 0x424) = uVar2;
    *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
  }
  *(int *)(param_1 + 0x2d4) = param_3;
  if (param_2 != 0) {
    *(undefined8 *)(param_1 + 0x2b0) = 0;
    *(undefined8 *)(param_1 + 0x2b2) = 0;
    uVar5 = *(uint *)(param_1 + 0x1c4);
    *(undefined4 *)(param_1 + 0x2ac) = *(undefined4 *)(param_1 + 0x424);
    *(undefined1 *)(param_1 + 0x2aa) = 2;
    uVar4 = uVar5 & 0xfffffeff;
    *(uint *)(param_1 + 0x1c4) = uVar4;
    if ((int)(uVar5 << 0x18) < 0) {
      pcVar3 = "conflicting calls to set alpha mode and background";
LAB_0001bfa4:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar3);
    }
    *(uint *)(param_1 + 0x1c4) = uVar4 | 0x80;
  }
  return;
}
