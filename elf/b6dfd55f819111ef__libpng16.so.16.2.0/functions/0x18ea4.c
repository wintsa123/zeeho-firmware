// 功能：内部函数：作为内部辅助例程执行数据处理；调用 data、png_error、png_warning、inflate、FUN_00018bce，使用字符串 "No IDAT data (internal error)"，并访问全局量 LAB_00018eb0，根据条件分支处理。
// 名称：FUN_00018ea4
// 地址：0x18ea4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00018ea4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;

  if ((param_3 == 0) || (param_2 == 0)) {
    pcVar2 = "No IDAT data (internal error)";
LAB_00018eb0:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,pcVar2);
  }
  *(int *)(param_1 + 0x1cc) = param_2;
  *(int *)(param_1 + 0x1d0) = param_3;
  do {
    if (*(int *)(param_1 + 0x1d0) == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x1c0) << 0x1c < 0) {
      pcVar2 = "Extra compression data in IDAT";
LAB_00018f38:
      png_warning(param_1,pcVar2);
      return;
    }
    if (*(int *)(param_1 + 0x1dc) == 0) {
      bVar1 = *(byte *)(param_1 + 0x2a2);
      if (bVar1 < 8) {
        uVar3 = (uint)bVar1 * *(int *)(param_1 + 0x25c) + 7 >> 3;
      }
      else {
        uVar3 = (uint)(bVar1 >> 3) * *(int *)(param_1 + 0x25c);
      }
      *(uint *)(param_1 + 0x1dc) = uVar3 + 1;
      *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x26c);
    }
    uVar3 = inflate(param_1 + 0x1cc,2);
    if (1 < uVar3) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      if ((*(uint *)(param_1 + 0x250) <= *(uint *)(param_1 + 0x260)) ||
         (6 < *(byte *)(param_1 + 0x29d))) {
        pcVar2 = "Truncated compressed data in IDAT";
        goto LAB_00018f38;
      }
      pcVar2 = "Decompression error in IDAT";
      goto LAB_00018eb0;
    }
    if (*(int *)(param_1 + 0x1d8) != *(int *)(param_1 + 0x26c)) {
      if ((*(uint *)(param_1 + 0x250) <= *(uint *)(param_1 + 0x260)) ||
         (6 < *(byte *)(param_1 + 0x29d))) {
        png_warning(param_1,"Extra compressed data in IDAT");
        *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        return;
      }
      if (*(int *)(param_1 + 0x1dc) == 0) {
        FUN_00018bce(param_1);
      }
    }
    if (uVar3 == 1) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
    }
  } while( true );
}
