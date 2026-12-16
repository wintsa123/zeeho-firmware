// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e9d0、FUN_00011e88，使用字符串 "%X"，并访问全局量 DAT_000d9a80。
// 名称：FUN_0005e8a4
// 地址：0x5e8a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005e8a4(int param_1)

{
  int iVar1;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  iVar1 = DAT_000d9a80;
  FUN_0009e9d0(auStack_28,0x10,"%X",(uint)(param_1 == 0) * 0x2c + DAT_000d9a80 + 0x88);
  FUN_0009e9d0(auStack_38,0x10,"%X",param_1 * 0x2c + iVar1 + 0x88);
  FUN_00011e88((uint)(param_1 == 0),param_1,auStack_28,auStack_38);
  return;
}
