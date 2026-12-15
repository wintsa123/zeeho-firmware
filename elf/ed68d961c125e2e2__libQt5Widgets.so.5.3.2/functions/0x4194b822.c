// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41948a44、FUN_4194b7e8、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194b822
// 地址：0x4194b822
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b822(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar1 + 2, puVar3 != param_2) {
      iVar2 = FUN_41948a44(param_3,puVar3,param_1);
      if (iVar2 == 0) {
        FUN_4194b7e8(puVar3,param_3);
        puVar1 = puVar3;
      }
      else {
        uVar5 = *puVar3;
        uVar4 = puVar1[3];
        if (param_1 != puVar3) {
          memmove(param_1 + 2,param_1,(int)puVar3 - (int)param_1);
        }
        *param_1 = uVar5;
        param_1[1] = uVar4;
        puVar1 = puVar3;
      }
    }
  }
  return;
}
