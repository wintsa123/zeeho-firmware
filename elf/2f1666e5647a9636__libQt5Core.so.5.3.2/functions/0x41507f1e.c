// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415069cc、FUN_41506f24、FUN_4150afbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41507f1e
// 地址：0x41507f1e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41507f1e(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  if (param_2 != 0) {
    puVar5 = param_1;
    local_2c = param_2;
    uStack_28 = param_3;
    local_24 = param_4;
    for (iVar3 = 0; iVar2 = param_1[2], iVar3 < *(int *)(iVar2 + 4); iVar3 = iVar3 + 1) {
      local_24 = 0;
      uVar4 = *param_1;
      uVar1 = FUN_415069cc(param_1[4],iVar2 + *(int *)(iVar2 + 0xc) + iVar3 * 4,&local_24);
      local_2c = FUN_41506f24(uVar4,uVar1,local_2c);
      FUN_4150afbc(param_1 + 4,param_1[2] + iVar3 * 4 + *(int *)(param_1[2] + 0xc),&local_2c);
    }
    if (param_1[0xc] == 0) {
      uVar1 = FUN_41506f24(*param_1,param_1[5],local_2c,0,puVar5);
      param_1[5] = uVar1;
    }
  }
  return;
}
