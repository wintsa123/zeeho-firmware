// 功能：向有长度限制的缓冲区写入格式化文本。
// 名称：snprintf
// 地址：0x85e8c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_4;

  uStack_4 = in_r3;
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015b3c4)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar1 = vsnprintf(__s,__maxlen,__format,&uStack_4);
  return iVar1;
}
