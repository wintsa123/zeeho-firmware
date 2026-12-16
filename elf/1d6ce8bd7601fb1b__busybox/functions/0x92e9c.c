// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00092ea6。
// 名称：FUN_00092e9c
// 地址：0x92e9c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00092e9c(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00092ea6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x28))
            (*(undefined4 *)(param_1 + 4),*(code **)(param_1 + 0x28),
             *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10),
             *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14));
  return;
}
