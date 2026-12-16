// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_420d88a8、FUN_420d89bc、FUN_420d9290、abort，操作全局量 LAB_420d89f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_420d89c0
// 地址：0x420d89c0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d89c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  do {
    iVar1 = FUN_420d88a8(param_1,*(undefined4 *)(param_2 + 0x40));
    if (iVar1 != 0) goto LAB_420d89f6;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x40);
    iVar1 = (**(code **)(param_1 + 0x10))(1,param_1,param_2,*(code **)(param_1 + 0x10),param_4);
  } while (iVar1 == 8);
  if (iVar1 == 7) {
    FUN_420d89bc(0,*(undefined4 *)(param_2 + 0x40));
    FUN_420d9290(param_2 + 4);
  }
LAB_420d89f6:
                    /* WARNING: Subroutine does not return */
  abort();
}
