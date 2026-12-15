// 功能：实现 png_read_image：查询、读取或获取所需数据；调用 png_warning、png_set_interlace_handling、png_start_read_image、png_read_row，使用字符串 "Interlace handling should be turned on when u…"，根据条件分支处理，包含循环遍历。
// 名称：png_read_image
// 地址：0x1b496
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_read_image(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x1c0) << 0x19;
    if (iVar1 < 0) {
      if ((*(char *)(param_1 + 0x29c) != '\0') &&
         (iVar3 = *(int *)(param_1 + 0x1c4) << 0x1e, -1 < iVar3)) {
        png_warning(param_1,"Interlace handling should be turned on when using png_read_image",iVar1
                    ,iVar3,param_4);
        *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
      }
      iVar1 = png_set_interlace_handling(param_1);
    }
    else {
      iVar1 = png_set_interlace_handling();
      png_start_read_image(param_1);
    }
    iVar4 = *(int *)(param_1 + 0x24c);
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      for (iVar2 = 0; iVar2 != iVar4; iVar2 = iVar2 + 1) {
        png_read_row(param_1,*(undefined4 *)(param_2 + iVar2 * 4),0);
      }
    }
  }
  return;
}
