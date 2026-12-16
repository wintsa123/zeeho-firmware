// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010df8、FUN_00012d10、FUN_00012b34、FUN_00012ee0、FUN_00010fb4，使用字符串 "/dev/ttyS2"，并访问全局量 DAT_000240bc，读写参数对象字段。
// 名称：FUN_0001105c
// 地址：0x1105c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_0001105c(undefined2 *param_1)

{
  undefined1 auStack_50 [60];
  undefined4 local_14;
  undefined *local_10;
  char *local_c;

  local_14 = 0xffffffff;
  local_c = "/dev/ttyS2";
  local_10 = &DAT_000240bc;
  local_14 = FUN_00010df8("/dev/ttyS2",&DAT_000240bc,0,auStack_50);
  FUN_00012d10(local_14,*(undefined4 *)(local_10 + 0xc),*(undefined4 *)(local_10 + 0x14),auStack_50)
  ;
  FUN_00012b34(local_14);
  *param_1 = DAT_00024112;
  FUN_00012ee0(local_14);
  FUN_00010fb4(local_14);
  return;
}
