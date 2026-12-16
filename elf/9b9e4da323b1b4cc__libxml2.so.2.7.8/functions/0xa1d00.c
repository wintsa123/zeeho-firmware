// 功能：实现 xmlFreePatternList：清理、释放相关资源或注销对象；调用 xmlFreePattern，包含循环遍历，读写参数对象字段。
// 名称：xmlFreePatternList
// 地址：0xa1d00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreePatternList(int param_1)

{
  int iVar1;

  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    xmlFreePattern();
    param_1 = iVar1;
  }
  return;
}
