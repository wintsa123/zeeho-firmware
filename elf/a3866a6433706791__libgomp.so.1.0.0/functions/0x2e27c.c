// 功能：实现 acc_set_cuda_stream：设置、写入或发送数据；调用 FUN_0002cf8c、coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：acc_set_cuda_stream
// 地址：0x2e27c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 acc_set_cuda_stream(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = ~param_1 >> 0x1f;
  if (param_1 + 2 < 2) {
    uVar2 = 1;
  }
  uVar1 = 0;
  if (uVar2 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    FUN_0002cf8c();
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (((*(int *)((undefined *)0x40 + iVar3) != 0) &&
        (iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4), iVar3 != 0)) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x9c), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002e2ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
      return uVar1;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
