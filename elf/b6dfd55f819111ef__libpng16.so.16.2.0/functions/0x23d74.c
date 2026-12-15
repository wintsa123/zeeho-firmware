// 功能：实现 png_write_end：设置、写入或发送数据；调用 png_error、png_benign_error、FUN_00026564、FUN_00026178、FUN_000260f4，使用字符串 "No IDATs written into file"，并访问全局量 LAB_00023e1a，根据条件分支处理。
// 名称：png_write_end
// 地址：0x23d74
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_end(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int iVar3;
  int iVar4;
  undefined4 unaff_lr;

  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1d) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"No IDATs written into file");
  }
  if ((int)(uint)*(ushort *)(param_1 + 0x290) < *(int *)(param_1 + 0x294)) {
    png_benign_error(param_1,"Wrote palette index exceeding num_palette",*(int *)(param_1 + 0x294),
                     (uint)*(ushort *)(param_1 + 0x290),param_1,param_2,param_3);
  }
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 8) << 0x16 < 0) && (-1 < *(int *)(param_1 + 0x1bc) << 0x16)) {
      FUN_00026564(param_1,param_2 + 0x8c);
    }
    for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0x80); iVar4 = iVar4 + 1) {
      iVar3 = iVar4 * 0x1c;
      iVar1 = *(int *)(param_2 + 0x88) + iVar3;
      iVar2 = *(int *)(*(int *)(param_2 + 0x88) + iVar3);
      if (iVar2 < 1) {
        if (iVar2 == 0) {
          FUN_00026178(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0,0);
          *(undefined4 *)(*(int *)(param_2 + 0x88) + iVar3) = 0xfffffffe;
        }
        else if (iVar2 == -1) {
          FUN_000260f4(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0);
          goto LAB_00023e1a;
        }
      }
      else {
        FUN_00026218(param_1,iVar2,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0x14),
                     *(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 8));
LAB_00023e1a:
        *(undefined4 *)(*(int *)(param_2 + 0x88) + iVar3) = 0xfffffffd;
      }
    }
    if (*(int *)(param_2 + 0xf0) != 0) {
      FUN_00023964(param_1,param_2,8);
    }
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
  FUN_0002580a(param_1,0x49454e44,0,0,unaff_r4,unaff_lr);
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x10;
  return;
}
