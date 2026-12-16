// 功能：向文件流写入格式化内容。
// 名称：fprintf
// 地址：0x84e30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015b3b0)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar1 = vfprintf(__stream,__format,&uStack_8);
  return iVar1;
}
