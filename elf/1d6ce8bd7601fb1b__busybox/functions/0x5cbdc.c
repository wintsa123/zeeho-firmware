// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ebc、FUN_0009c6cc、FUN_00097a30、FUN_0009d07a、FUN_0009c61e，使用字符串 "/proc/stat"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005cbdc
// 地址：0x5cbdc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005cbdc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_418 [5];
  undefined1 auStack_413 [1023];

  uVar1 = FUN_00080ebc("/proc/stat");
  while (iVar2 = FUN_0009c6cc(auStack_418,0x400,uVar1), iVar2 != 0) {
    iVar2 = FUN_00097a30(auStack_418,"intr ");
    if (iVar2 != 0) {
      FUN_0009d07a(auStack_413,"%llu",param_1);
    }
  }
  FUN_0009c61e(uVar1);
  return;
}
