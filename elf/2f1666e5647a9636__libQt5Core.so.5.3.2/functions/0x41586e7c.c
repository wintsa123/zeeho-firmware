// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41586a2a、FUN_41586e00、FUN_41585eae，操作全局量 LAB_41586eb2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41586e7c
// 地址：0x41586e7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586e7c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_24;
  int local_20;
  undefined4 *puStack_1c;

  local_20 = 0;
  puStack_1c = (undefined4 *)0x0;
  iVar7 = param_2 - (int)param_1 >> 3;
  local_24 = iVar7;
  for (; 0 < iVar7; iVar7 = iVar7 >> 1) {
    puVar2 = operator_new(iVar7 << 3,(nothrow_t *)&std::nothrow);
    if (puVar2 != (undefined4 *)0x0) goto LAB_41586eb2;
  }
  iVar7 = 0;
  puVar2 = (undefined4 *)0x0;
LAB_41586eb2:
  local_20 = iVar7;
  puStack_1c = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_41586a2a(param_1,param_2,0);
  }
  else {
    puVar5 = puVar2 + iVar7 * 2;
    if (puVar5 != puVar2) {
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar1 = puVar2;
      while (puVar3 = puVar1 + 2, puVar5 != puVar3) {
        uVar4 = *puVar1;
        *puVar1 = 0;
        *puVar3 = uVar4;
        puVar1[3] = puVar1[1];
        puVar1 = puVar3;
      }
      iVar6 = (int)puVar5 + (-8 - (int)puVar2);
      *param_1 = *(undefined4 *)((int)puVar2 + iVar6);
      *(undefined4 *)((int)puVar2 + iVar6) = 0;
      param_1[1] = *(undefined4 *)((int)puVar2 + iVar6 + 4);
    }
    FUN_41586e00(param_1,param_2,puVar2,iVar7,0);
  }
  FUN_41585eae(&local_24);
  return;
}
