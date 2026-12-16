// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012034
// 地址：0x12034
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00012034(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  undefined4 *__ptr;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  uVar1 = (**(code **)(param_1 + 0x4004))(param_2);
  uVar1 = uVar1 & 0xfff;
  puVar4 = *(undefined4 **)(param_1 + uVar1 * 4);
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = puVar4;
    uVar3 = extraout_r2;
    do {
      __ptr = puVar4;
      iVar2 = (**(code **)(param_1 + 0x4008))
                        (*__ptr,param_2,uVar3,*(code **)(param_1 + 0x4008),param_4);
      if (iVar2 != 0) {
        if (*(undefined4 **)(param_1 + uVar1 * 4) == __ptr) {
          *(undefined4 *)(param_1 + uVar1 * 4) = __ptr[2];
        }
        else {
          puVar5[2] = __ptr[2];
        }
        if (*(code **)(param_1 + 0x400c) != (code *)0x0) {
          (**(code **)(param_1 + 0x400c))(__ptr[1]);
        }
        free(__ptr);
        return;
      }
      puVar4 = (undefined4 *)__ptr[2];
      puVar5 = __ptr;
      uVar3 = extraout_r2_00;
    } while ((undefined4 *)__ptr[2] != (undefined4 *)0x0);
  }
  return;
}
