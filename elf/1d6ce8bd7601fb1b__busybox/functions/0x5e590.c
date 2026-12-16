// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098c02、FUN_0009e9d0、FUN_0008a950、s、t，使用字符串 "%x"，并访问全局量 DAT_000d9a80。
// 名称：FUN_0005e590
// 地址：0x5e590
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005e590(undefined4 param_1)

{
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [65];
  undefined1 auStack_157 [65];
  undefined1 auStack_116 [130];
  undefined1 auStack_94 [136];

  FUN_00098c02(auStack_198);
  FUN_0009e9d0(auStack_1a8,0x10,"%x",param_1);
  FUN_0008a950("%s %s (%s)\t%s\t_%s_\t(%u CPU)\n",auStack_198,auStack_116,auStack_157,auStack_1a8,
               auStack_94,*(undefined4 *)(DAT_000d9a80 + 8));
  return;
}
