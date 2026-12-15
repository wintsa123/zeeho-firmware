// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094158、thunk_FUN_00094158、FUN_000941a0、thunk_FUN_000941a0、FUN_000a8b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008dda0
// 地址：0x8dda0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008dda0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  iVar1 = FUN_00094158(param_2);
  iVar2 = thunk_FUN_00094158(param_2);
  iVar3 = FUN_000941a0(param_2);
  iVar4 = thunk_FUN_000941a0(param_2);
  FUN_000a8b30(param_1,0x4fc);
  uVar5 = FUN_0009416c(param_2);
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  iVar6 = thunk_FUN_0009416c(param_2);
  *(int *)(param_1 + 0x30) = iVar6;
  if (((iVar2 == 0 || iVar1 == 0) || (iVar4 == 0 || iVar3 == 0)) ||
     (*(int *)(param_1 + 0x34) == 0 || iVar6 == 0)) {
    *(int *)(param_1 + 0x4cc) = iVar3;
    *(int *)(param_1 + 0x4d0) = iVar4;
    *(int *)(param_1 + 0x38) = iVar1;
    *(int *)(param_1 + 0x4d4) = iVar2;
    FUN_0008dd64(param_1);
    uVar5 = 0xffffffff;
  }
  else {
    iVar6 = 0;
    piVar7 = (int *)(param_1 + 0x38);
    do {
      iVar9 = iVar1 + iVar6;
      iVar8 = iVar2 + iVar6;
      iVar6 = iVar6 + 0x30;
      *(int *)(param_1 + 0x4cc) = iVar3;
      *(int *)(param_1 + 0x4d0) = iVar4;
      iVar3 = iVar3 + 0xc0;
      *piVar7 = iVar9;
      iVar4 = iVar4 + 0xc0;
      *(int *)(param_1 + 0x4d4) = iVar8;
      param_1 = param_1 + 0xc;
      piVar7 = piVar7 + 1;
    } while (iVar6 != 0xc0);
    uVar5 = 0;
  }
  return uVar5;
}
