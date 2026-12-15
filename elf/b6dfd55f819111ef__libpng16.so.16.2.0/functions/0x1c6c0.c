// 功能：实现 png_set_gamma：设置、写入或发送数据；调用 FUN_0001bd68、FUN_0001bd28、png_error，使用字符串 "invalid file gamma in png_set_gamma"，并访问全局量 LAB_0001c682，根据条件分支处理。
// 名称：png_set_gamma
// 地址：0x1c6c0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_gamma(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  iVar2 = FUN_0001bd68();
  iVar3 = FUN_0001bd68(param_1);
  iVar1 = FUN_0001bd28(param_1,0,iVar3,param_4,unaff_r4,unaff_r5);
  if (iVar1 != 0) {
    if ((iVar2 == -1) || (iVar2 == -100000)) {
      iVar2 = 220000;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x1000;
    }
    else if (iVar2 == -2) {
      iVar2 = 0x250ac;
    }
    else if (iVar2 == -50000) {
      iVar2 = 0x250ac;
    }
    if ((iVar3 == -1) || (iVar3 == -100000)) {
      iVar3 = 0xb18f;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x1000;
    }
    else if ((iVar3 == -2) || (iVar3 == -50000)) {
      iVar3 = 0x10175;
    }
    else if (iVar3 < 1) {
      pcVar4 = "invalid file gamma in png_set_gamma";
      goto LAB_0001c682;
    }
    if (iVar2 < 1) {
      pcVar4 = "invalid screen gamma in png_set_gamma";
LAB_0001c682:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar4);
    }
    *(int *)(param_1 + 0x424) = iVar3;
    *(int *)(param_1 + 0x2d4) = iVar2;
    *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
  }
  return;
}
