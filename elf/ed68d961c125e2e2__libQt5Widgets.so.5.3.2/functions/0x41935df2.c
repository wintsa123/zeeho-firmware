// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187c924，操作全局量 LAB_41935e0e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41935df2
// 地址：0x41935df2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935df2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;

  puVar3 = (uint *)*param_1;
  uVar5 = puVar3[1] + 1;
  uVar1 = puVar3[2] & 0x7fffffff;
  if (*puVar3 < 2) {
    if (uVar5 <= uVar1) goto LAB_41935e0e;
    uVar4 = 8;
  }
  else if (uVar1 < uVar5) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar1 < uVar5) {
    uVar1 = uVar5;
  }
  FUN_4187c924(param_1,puVar3[1],uVar1,uVar4);
LAB_41935e0e:
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + *(int *)(iVar2 + 4) * 4 + *(int *)(iVar2 + 0xc)) = param_4;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  return;
}
