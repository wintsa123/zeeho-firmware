// 功能：实现 dfb_pixelformat_name：处理相关业务逻辑；使用字符串 "<invalid>"，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：dfb_pixelformat_name
// 地址：0x7648c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * dfb_pixelformat_name(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0x211780;
  iVar1 = 0;
  while( true ) {
    if (param_1 == iVar2) {
      return *(char **)(dfb_pixelformat_names + iVar1 * 8 + 4);
    }
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = *(int *)(dfb_pixelformat_names + iVar1 * 8);
  }
  return "<invalid>";
}
