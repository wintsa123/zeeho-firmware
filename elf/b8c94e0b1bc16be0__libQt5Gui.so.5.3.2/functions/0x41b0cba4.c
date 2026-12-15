// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_41b0cb7e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0cba4
// 地址：0x41b0cba4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0cba4(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar2 + 2, param_2 != puVar1) {
      uVar3 = *puVar1;
      if (uVar3 < *param_1) {
        uVar4 = puVar2[3];
        if (param_1 != puVar1) {
          memmove(param_1 + 2,param_1,(int)puVar1 - (int)param_1);
        }
        *param_1 = uVar3;
        param_1[1] = uVar4;
        puVar2 = puVar1;
      }
      else {
        FUN_41b0cb7e();
        puVar2 = puVar1;
      }
    }
  }
  return;
}
