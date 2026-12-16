// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bcc4、png_sig_cmp、png_error，使用字符串 "Not a PNG file"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f81c
// 地址：0x1f81c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001f81c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  uVar3 = (uint)*(byte *)(param_1 + 0x2a5);
  if (uVar3 < 8) {
    *(undefined4 *)(param_1 + 0x40c) = 0x11;
    FUN_0001bcc4(param_1,uVar3 + 0x20 + param_2,8 - uVar3,0x11,param_4);
    *(undefined1 *)(param_1 + 0x2a5) = 8;
    iVar1 = png_sig_cmp(param_2 + 0x20,uVar3,8 - uVar3);
    if (iVar1 != 0) {
      if ((uVar3 < 4) && (iVar1 = png_sig_cmp(param_2 + 0x20,uVar3,4 - uVar3), iVar1 != 0)) {
        pcVar2 = "Not a PNG file";
      }
      else {
        pcVar2 = "PNG file corrupted by ASCII conversion";
      }
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar2);
    }
    if (uVar3 < 3) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x1000;
    }
  }
  return;
}
