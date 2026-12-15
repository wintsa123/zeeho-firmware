// 功能：调用 memset 按字节填充内存。
// 名称：avpriv_init_lls
// 地址：0x186f8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void avpriv_init_lls(void *param_1,undefined4 param_2)

{
  memset(param_1,0,0x49a0);
  *(undefined4 *)((int)param_1 + 0x4980) = param_2;
  *(undefined1 **)((int)param_1 + 0x4984) = &LAB_000225d0_1;
  *(undefined1 **)((int)param_1 + 0x4988) = &LAB_00022618_1;
  return;
}
