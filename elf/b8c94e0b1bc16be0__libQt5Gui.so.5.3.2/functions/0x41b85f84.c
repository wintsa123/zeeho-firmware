// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b7e5dc、FUN_41b85f60、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b85f84
// 地址：0x41b85f84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b85f84(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      iVar1 = FUN_41b7e5dc(param_3,*puVar2,*param_1);
      if (iVar1 == 0) {
        FUN_41b85f60(puVar2,param_3);
      }
      else {
        uVar3 = *puVar2;
        if (param_1 != puVar2) {
          memmove(param_1 + 1,param_1,(int)puVar2 - (int)param_1);
        }
        *param_1 = uVar3;
      }
    }
  }
  return;
}
