// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f0f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f160
// 地址：0x1f160
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001f160(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  iVar1 = FUN_0001f0f0(param_1,3);
  if (iVar1 == 0) {
    iVar5 = *param_1;
    uVar2 = param_2[1];
    puVar4 = (undefined4 *)(param_1[2] + iVar5 * 8);
    iVar6 = param_1[3];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
    iVar3 = iVar6 + iVar5;
    uVar2 = param_3[1];
    puVar4[2] = *param_3;
    puVar4[3] = uVar2;
    uVar2 = param_4[1];
    puVar4[4] = *param_4;
    puVar4[5] = uVar2;
    *(undefined1 *)(iVar6 + iVar5) = 2;
    *(undefined1 *)(iVar3 + 1) = 2;
    *(undefined1 *)(iVar3 + 2) = 1;
    *param_1 = *param_1 + 3;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  return iVar1;
}
