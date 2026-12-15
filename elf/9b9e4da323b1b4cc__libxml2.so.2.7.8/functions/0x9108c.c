// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlTextReaderRead，操作全局量 LAB_000910a8、LAB_000910a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009108c
// 地址：0x9108c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0009108c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 2) {
LAB_000910a8:
    uVar1 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x40);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 0xc);
      if (iVar3 == 0) {
LAB_000910a4:
        *(undefined4 *)(param_1 + 0x10) = 2;
        goto LAB_000910a8;
      }
      *(int *)(param_1 + 0x40) = iVar3;
      uVar4 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x10) == 4) {
LAB_000910d2:
        iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x18);
        if (iVar2 == 0) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x14);
          if (iVar3 != 0) {
            if (*(int *)(iVar3 + 4) == 9) goto LAB_000910a4;
            *(int *)(param_1 + 0x40) = iVar3;
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
            *(undefined4 *)(param_1 + 0x10) = 4;
            FUN_0009108c(param_1);
          }
          uVar4 = 2;
          goto LAB_000910ae;
        }
      }
      else {
        iVar2 = *(int *)(iVar3 + 0x18);
        if (iVar2 == 0) {
          if (*(int *)(iVar3 + 4) - 1U < 2) {
            *(undefined4 *)(param_1 + 0x10) = 4;
            xmlTextReaderRead();
          }
          goto LAB_000910d2;
        }
      }
      uVar4 = 0;
      *(int *)(param_1 + 0x40) = iVar2;
    }
LAB_000910ae:
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x10) = uVar4;
  }
  return uVar1;
}
