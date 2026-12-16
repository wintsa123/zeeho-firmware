// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d72c
// 地址：0x2d72c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d72c(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0x2c);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0002d73c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    uVar1 = 0xffffffda;
  }
  else {
    puVar2 = (undefined4 *)av_malloc(4);
    *param_2 = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = 0xfffffff4;
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      *param_3 = 1;
      uVar1 = (**(code **)(iVar3 + 0x28))(param_1);
      *puVar2 = uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}
