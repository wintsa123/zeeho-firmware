// 功能：实现 sreset_reset_value：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x44f0、0xa345、0xa348。
// 名称：sreset_reset_value
// 地址：0x5ffd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sreset_reset_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar1 + 0xa345) = 0;
  *(undefined4 *)(iVar1 + 0xa348) = 0;
  *(undefined4 *)(iVar1 + 0xa34c) = 0;
  return;
}
