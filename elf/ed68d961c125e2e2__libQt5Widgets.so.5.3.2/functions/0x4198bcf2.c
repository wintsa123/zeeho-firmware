// 功能：返回表达式 *(undefined4 *)(*param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc) 的值。
// 名称：FUN_4198bcf2
// 地址：0x4198bcf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4198bcf2(int *param_1)

{
  return *(undefined4 *)(*param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc);
}
