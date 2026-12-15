// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001cb32，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001cadc
// 地址：0x1cadc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001cadc(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x150);
  if (*(uint *)(iVar4 + 8) < *(uint *)(param_1 + 0xf0)) {
    uVar2 = *(uint *)(iVar4 + 0xc);
    if (uVar2 < 8) goto LAB_0001cb32;
    while (uVar2 == 8) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x158) + 4))(param_1,iVar4 + 0x18);
      if (iVar1 == 0) {
        if (*(int *)(iVar4 + 0x10) == 0) {
          *param_3 = *param_3 + -1;
          *(undefined4 *)(iVar4 + 0x10) = 1;
          return;
        }
        return;
      }
      if (*(int *)(iVar4 + 0x10) == 0) {
        uVar3 = *(uint *)(param_1 + 0xf0);
        uVar2 = *(int *)(iVar4 + 8) + 1;
        *(uint *)(iVar4 + 8) = uVar2;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        if (uVar3 <= uVar2) {
          return;
        }
      }
      else {
        *param_3 = *param_3 + 1;
        uVar2 = *(uint *)(param_1 + 0xf0);
        uVar3 = *(int *)(iVar4 + 8) + 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(uint *)(iVar4 + 8) = uVar3;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        if (uVar2 <= uVar3) {
          return;
        }
      }
LAB_0001cb32:
      (**(code **)(*(int *)(param_1 + 0x154) + 4))
                (param_1,param_2,param_3,param_4,iVar4 + 0x18,iVar4 + 0xc,8);
      uVar2 = *(uint *)(iVar4 + 0xc);
    }
  }
  return;
}
