// 功能：实现 sm_update_ir_er_div：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_update_ir_er_div
// 地址：0x268b7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_update_ir_er_div(int param_1,undefined4 *param_2,undefined2 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = __stack_chk_guard;
  if (param_1 << 0x16 < 0) {
    smcb._10_4_ = *param_2;
    smcb._14_4_ = param_2[1];
    smcb._18_4_ = param_2[2];
    smcb._22_4_ = param_2[3];
    smcb._4_4_ = *param_4;
    smcb._8_2_ = *param_3;
    smcb._26_4_ = param_2[4];
    smcb._30_4_ = param_2[5];
    smcb._34_4_ = param_2[6];
    smcb._38_4_ = param_2[7];
  }
  *param_3 = smcb._8_2_;
  uVar3 = smcb._22_4_;
  uVar2 = smcb._18_4_;
  uVar1 = smcb._14_4_;
  *param_2 = smcb._10_4_;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar3 = smcb._38_4_;
  uVar2 = smcb._34_4_;
  uVar1 = smcb._30_4_;
  param_2[4] = smcb._26_4_;
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  uVar3 = smcb._22_4_;
  uVar2 = smcb._18_4_;
  uVar1 = smcb._14_4_;
  *param_2 = smcb._10_4_;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar3 = smcb._38_4_;
  uVar2 = smcb._34_4_;
  uVar1 = smcb._30_4_;
  param_2[4] = smcb._26_4_;
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
