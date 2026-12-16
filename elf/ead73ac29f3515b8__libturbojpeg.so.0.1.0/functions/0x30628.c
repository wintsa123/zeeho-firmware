// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_00030628
// 地址：0x30628
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00030628(int *param_1)

{
  undefined1 auStack_d8 [204];

  (**(code **)(*param_1 + 0xc))(param_1,auStack_d8);
  fprintf(stderr,"%s\n",auStack_d8);
  return;
}
