// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000197f8、FUN_000199b4，操作全局量 DAT_000d9a7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000199fc
// 地址：0x199fc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000199fc(void)

{
  if (*(int *)(DAT_000d9a7c + 0x14) == 0) {
    return;
  }
  FUN_000197f8(1);
  FUN_000199b4();
  return;
}
