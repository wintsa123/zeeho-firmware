// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_000d60fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d60c8
// 地址：0xd60c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d60c8(int param_1,void *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x130);
  if (iVar4 == 0) {
LAB_000d60fa:
    uVar1 = 1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x134);
    for (iVar3 = 0; iVar5 != iVar3; iVar3 = iVar3 + 1) {
      iVar2 = memcmp((void *)(iVar3 * 6 + iVar4),param_2,6);
      if (iVar2 == 0) goto LAB_000d60fa;
    }
    uVar1 = 0;
  }
  return uVar1;
}
