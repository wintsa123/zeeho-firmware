// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014a78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016bf0
// 地址：0x16bf0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00016bf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 local_24 [2];

  local_24[0] = param_2;
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))();
  uVar1 = local_24[0];
  if (iVar3 < 1) {
    bVar2 = *(char *)(param_1 + 0x1e4) == '\0';
    if (iVar3 != 0 && bVar2) {
      *param_4 = param_2;
      return 0;
    }
    if (iVar3 + 2U < 3) {
      return 4 - iVar3;
    }
  }
  else if (iVar3 == 0xe) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                      (*(undefined4 **)(param_1 + 0x90),local_24[0],param_3,local_24);
    bVar2 = *(char *)(param_1 + 0x1e4) == '\0';
    param_2 = uVar1;
  }
  else {
    bVar2 = *(char *)(param_1 + 0x1e4) == '\0';
  }
  *(undefined4 *)(param_1 + 0x118) = 0x16b61;
  iVar3 = FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3,iVar3,local_24[0],
                       param_4,bVar2);
  return iVar3;
}
