// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_0002e6dc，操作全局量 LAB_0002e99e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e964
// 地址：0x2e964
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002e964(int param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xc);
  if ((int)(((int)param_2 >> 0x1f) + (uint)CARRY4(param_2,uVar1)) <
      (int)(uint)(param_2 + uVar1 < *(uint *)(param_1 + 0x10))) {
    if (0 < (int)param_2) goto LAB_0002e99e;
  }
  else if (*(char *)(param_1 + 0x18) == '\0') {
    for (param_2 = FUN_0002e6dc(); 0 < (int)param_2; param_2 = param_2 - 1) {
      uVar1 = *(uint *)(param_1 + 0xc);
LAB_0002e99e:
      *(uint *)(param_1 + 0xc) = uVar1 + 1;
      *(undefined1 *)(*(int *)(param_1 + 8) + uVar1) = param_3;
    }
  }
  return;
}
