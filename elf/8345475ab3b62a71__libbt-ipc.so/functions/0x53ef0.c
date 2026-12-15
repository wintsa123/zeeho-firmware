// 功能：初始化 Blueware 运行循环：清零处理项链表、保存消息队列头和回调参数并记录起始时间。
// 名称：run_loop_init
// 地址：0x53ef0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void run_loop_init(undefined4 param_1)

{
  DAT_00159aac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  _DAT_00159ab0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_00159abc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _DAT_00159aa8 = 0;
  DAT_00159ab4 = param_1;
  DAT_00159ab8 = DAT_00159aac;
  DAT_00159abc._0_4_ = _DAT_00159ab0;
  clock_gettime(1,(timespec *)&DAT_00159abc);
  DAT_00159abc._4_4_ = 0;
  return;
}
