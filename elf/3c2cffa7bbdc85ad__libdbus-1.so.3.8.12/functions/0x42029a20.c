// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x42029a46，反编译提示：通过 param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_42029a20
// 地址：0x42029a20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029a20(int param_1,int param_2,int param_3)

{
  if ((bool)(*(byte *)(param_2 + 0x1c) & 1) != (param_3 != 0)) {
    *(byte *)(param_2 + 0x1c) = *(byte *)(param_2 + 0x1c) & 0xfe | param_3 != 0;
    if (*(code **)(param_1 + 0xc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x42029a46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0xc))(param_2,*(undefined4 *)(param_1 + 0x10));
      return;
    }
  }
  return;
}
