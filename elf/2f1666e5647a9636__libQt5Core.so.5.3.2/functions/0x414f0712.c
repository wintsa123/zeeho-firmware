// 功能：实现 thunk_FUN_414f0698：处理相关业务逻辑；调用 FUN_414ee55e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_414f0698
// 地址：0x414f0712
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int thunk_FUN_414f0698(int param_1,undefined1 *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;

  if (param_1 != 0) {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 != (undefined1 *)0x0) {
      if (*(int *)(param_1 + 0x6c) != 0) {
        *(undefined4 *)(param_1 + 0x70) = 3;
        return 3;
      }
      if (*(int *)(param_1 + 0x70) != 0) {
        return *(int *)(param_1 + 0x70);
      }
      puVar5 = param_2;
      while (param_2 + param_3 != puVar5) {
        sVar1 = *(short *)(param_1 + 0x28);
        sVar2 = sVar1 + 1;
        *(short *)(param_1 + 0x28) = sVar2;
        puVar6 = puVar5 + 1;
        *(undefined1 *)(sVar1 + param_1 + 0x2a) = *puVar5;
        uVar3 = *(uint *)(param_1 + 0x24);
        *(uint *)(param_1 + 0x24) = uVar3 + 8;
        puVar5 = puVar6;
        if ((uVar3 < 0xfffffff8) ||
           (iVar4 = *(int *)(param_1 + 0x20) + 1, *(int *)(param_1 + 0x20) = iVar4, iVar4 != 0)) {
          if ((*(int *)(param_1 + 0x70) == 0) && (sVar2 == 0x40)) {
            FUN_414ee55e(param_1);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x70) = 2;
        }
      }
      return *(int *)(param_1 + 0x70);
    }
  }
  return 1;
}
