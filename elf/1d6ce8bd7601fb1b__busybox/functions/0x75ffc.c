// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075fe4、FUN_0008a950，操作全局量 LAB_000b91fe、DAT_000d9a80。
// 名称：FUN_00075ffc
// 地址：0x75ffc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00075ffc(undefined4 param_1)

{
  FUN_00075fe4();
  FUN_0008a950(&LAB_000b91fe,*(int *)(DAT_000d9a80 + 0x20) + -1,param_1);
  return;
}
