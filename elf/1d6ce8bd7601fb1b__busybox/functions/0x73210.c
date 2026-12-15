// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ec00、FUN_000974ac，使用字符串 "\r "，并访问全局量 DAT_000b1b9c。
// 名称：FUN_00073210
// 地址：0x73210
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073210(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0008ec00(param_1,"\r\n");
  FUN_000974ac(&DAT_000b1b9c,uVar1,param_1);
  return;
}
