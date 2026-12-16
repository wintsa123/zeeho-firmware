// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 CARRY4、QIODevice::read、FUN_00012f46，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012222
// 地址：0x12222
// 组件：libqico.so
// 反编译器：Ghidra 12.2

int FUN_00012222(int param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined2 local_2c;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  piVar1 = *(int **)(param_1 + 0x14);
  if ((((piVar1 == (int *)0x0) ||
       (iVar3 = (**(code **)(*piVar1 + 0x44))
                          (piVar1,param_2,*(uint *)(param_1 + 0x18) + param_2,
                           *(int *)(param_1 + 0x1c) +
                           (uint)CARRY4(*(uint *)(param_1 + 0x18),param_2)), iVar3 == 0)) ||
      (*(char **)(param_1 + 0x14) == (char *)0x0)) ||
     (lVar4 = QIODevice::read(*(char **)(param_1 + 0x14),0x28), lVar4 != 0x28)) {
    iVar3 = 0;
  }
  else {
    uVar2 = FUN_00012f46(auStack_38);
    *param_3 = uVar2;
    uVar2 = FUN_00012f46(auStack_34);
    param_3[1] = uVar2;
    uVar2 = FUN_00012f46(auStack_30);
    *(undefined2 *)(param_3 + 3) = local_2c;
    *(ushort *)((int)param_3 + 0xe) = CONCAT11(local_29,local_2a);
    param_3[2] = uVar2;
    uVar2 = FUN_00012f46(auStack_28);
    param_3[4] = uVar2;
    uVar2 = FUN_00012f46(auStack_24);
    param_3[5] = uVar2;
    uVar2 = FUN_00012f46(auStack_20);
    param_3[6] = uVar2;
    uVar2 = FUN_00012f46(auStack_1c);
    param_3[7] = uVar2;
    uVar2 = FUN_00012f46(auStack_18);
    param_3[8] = uVar2;
    uVar2 = FUN_00012f46(auStack_14);
    param_3[9] = uVar2;
  }
  return iVar3;
}
