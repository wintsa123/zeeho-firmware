// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025534，使用字符串 "/etc/filesystems"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000256e8
// 地址：0x256e8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_000256e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  *param_1 = 0;
  uVar1 = FUN_00025534("/etc/filesystems",param_1,param_2,0,param_4);
  if ((uVar1 == 1) && (uVar1 = FUN_00025534("/proc/filesystems",param_1,param_2), uVar1 == 1)) {
    return (uint)(*param_1 == 0);
  }
  return uVar1;
}
