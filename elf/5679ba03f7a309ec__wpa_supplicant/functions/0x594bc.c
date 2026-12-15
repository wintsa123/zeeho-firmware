// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059194、FUN_00059434，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000594bc
// 地址：0x594bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000594bc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;

  uStack_c = param_2;
  iVar1 = FUN_00059194(param_2,(int)&uStack_c + 2,(int)&uStack_c + 3,param_4,param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00059434(*param_1 + 0xc,uStack_c._2_1_,uStack_c._3_1_);
  }
  return uVar2;
}
