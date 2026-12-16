// 功能：实现 xmlStopParser：清理、释放相关资源或注销对象；操作全局量 DAT_000befd6，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：xmlStopParser
// 地址：0x3c9f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlStopParser(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xd4) = 1;
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      *(undefined1 **)(iVar1 + 0xc) = &DAT_000befd6;
      *(undefined1 **)(iVar1 + 0x10) = &DAT_000befd6;
    }
  }
  return;
}
