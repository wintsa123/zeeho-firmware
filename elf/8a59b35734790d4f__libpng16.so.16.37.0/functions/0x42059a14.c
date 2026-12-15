// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、data、FUN_420618f8、png_benign_error、png_warning，使用字符串 "No IDAT data (internal error)"，并访问全局量 LAB_4205442c，根据条件分支处理。
// 名称：FUN_42059a14
// 地址：0x42059a14
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42059a14(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;

  if (param_2 == 0 || param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"No IDAT data (internal error)");
  }
  *(int *)(param_1 + 0x1cc) = param_2;
  *(uint *)(param_1 + 0x1d0) = param_3;
  while( true ) {
    if (param_3 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x1c0) << 0x1c < 0) break;
    if (*(int *)(param_1 + 0x1dc) == 0) {
      uVar1 = (uint)*(byte *)(param_1 + 0x29a);
      if (uVar1 < 8) {
        iVar3 = *(int *)(param_1 + 0x25c) * uVar1;
        uVar4 = uVar1;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x25c);
        uVar4 = (uint)(*(byte *)(param_1 + 0x29a) >> 3);
      }
      if (uVar1 < 8) {
        uVar4 = iVar3 + 7U >> 3;
      }
      else {
        uVar4 = uVar4 * iVar3;
      }
      *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x26c);
      *(uint *)(param_1 + 0x1dc) = uVar4 + 1;
    }
    uVar1 = FUN_420618f8(param_1,2);
    if (1 < uVar1) {
      param_3 = *(uint *)(param_1 + 0x250);
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
      if ((*(uint *)(param_1 + 0x260) < param_3) && (*(byte *)(param_1 + 0x295) < 7)) {
        if (uVar1 != 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
          png_error(param_1,"Decompression error in IDAT");
        }
        png_benign_error(param_1,"IDAT: ADLER32 checksum mismatch",param_3,param_4);
        return;
      }
      pcVar2 = "Truncated compressed data in IDAT";
      goto LAB_4205442c;
    }
    if (*(int *)(param_1 + 0x1d8) != *(int *)(param_1 + 0x26c)) {
      if ((*(uint *)(param_1 + 0x250) <= *(uint *)(param_1 + 0x260)) ||
         (6 < *(byte *)(param_1 + 0x295))) {
        png_warning(param_1,"Extra compressed data in IDAT");
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
        return;
      }
      if (*(int *)(param_1 + 0x1dc) == 0) {
        FUN_42059700(param_1);
      }
    }
    param_3 = *(uint *)(param_1 + 0x1d0);
    if (uVar1 == 1) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 8;
    }
  }
  pcVar2 = "Extra compression data in IDAT";
LAB_4205442c:
  png_warning(param_1,pcVar2,param_3,param_4);
  return;
}
