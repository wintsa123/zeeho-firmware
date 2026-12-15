// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_0007b1a8，操作全局量 LAB_0007b352、LAB_0007b35a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b328
// 地址：0x7b328
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007b328(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                int param_6)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 0x108);
  iVar2 = *(int *)(param_1 + 0x10c);
  if ((int)((param_6 - iVar2) - (uint)(param_5 < uVar1)) < 0 ==
      (SBORROW4(param_6,iVar2) != SBORROW4(param_6 - iVar2,(uint)(param_5 < uVar1)))) {
    if (iVar2 == param_6 && uVar1 == param_5) {
      if (*(int *)(param_1 + 0x114) == 0) goto LAB_0007b352;
      iVar2 = *(int *)(param_1 + 0x110);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x110);
    }
    if ((iVar2 == param_3) && (*(int *)(param_1 + 0x104) <= *(int *)(param_1 + 0x100)))
    goto LAB_0007b35a;
  }
LAB_0007b352:
  iVar2 = FUN_0007b1a8(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_0007b35a:
  *(uint *)(param_1 + 0x108) = param_5;
  *(int *)(param_1 + 0x10c) = param_6;
  *(int *)(param_1 + 0x110) = param_3;
  *(undefined4 *)(param_1 + 0x114) = param_2;
  return 0;
}
