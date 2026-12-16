// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005918a、FUN_00059470，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00059570
// 地址：0x59570
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00059570(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_2 == 0) {
    param_2 = *param_1 + 0xc;
  }
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)(*param_1 + 0x810);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(uint *)(*param_1 + 0x80c) <= uVar4) break;
    iVar2 = iVar3 + uVar4 * 2;
    uVar1 = FUN_0005918a(*(undefined1 *)(iVar3 + uVar4 * 2),*(undefined1 *)(iVar2 + 1),param_3,iVar2
                         ,param_4);
    iVar3 = FUN_00059470(param_2,uVar1);
    if (iVar3 != 0) {
      return uVar1;
    }
    uVar4 = uVar4 + 1;
    param_3 = extraout_r2;
  }
  return 0;
}
