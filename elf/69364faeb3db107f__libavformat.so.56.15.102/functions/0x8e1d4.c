// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b954、FUN_00086294、FUN_00086328、FUN_00086330，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008e1d4
// 地址：0x8e1d4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e1d4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar3 + 0x16cc);
  if (iVar2 < 0) {
    if (*(int *)(iVar3 + 0x234) == 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      if (*(int *)(param_1 + 0x438) != 0) {
        iVar2 = 10;
      }
    }
  }
  if ((*(int *)(param_2 + 8) < 0) ||
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + *(int *)(param_2 + 8) * 4),
     puVar1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)0x0;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
  }
  if (*(int *)(iVar3 + 0x230) != 2) {
    if (*(int *)(iVar3 + 0x230) == 1) {
      iVar2 = FUN_0007b954(param_1,*puVar1,*(undefined4 *)(param_2 + 0x4b4),
                           *(undefined4 *)(param_2 + 0x4b0),param_4);
      *(int *)(param_2 + 4) = iVar2;
    }
    else {
      iVar2 = FUN_00086294(param_1,puVar1,*(undefined4 *)(param_2 + 0x4ac),iVar2);
      *(int *)(param_2 + 4) = iVar2;
    }
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    if (*(int *)(iVar3 + 0x230) == 0) {
      if (*(int *)(param_2 + 0x4b0) != 0) {
        FUN_00086328(iVar2,*(undefined4 *)(param_2 + 0x4b4));
      }
      if (*(char *)(param_2 + 0x4bc) != '\0') {
        FUN_00086330(*(undefined4 *)(param_2 + 4),param_2 + 0x4bc,param_2 + 0x4e4);
      }
    }
  }
  return 0;
}
