// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00050ea4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00050fc8
// 地址：0x50fc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00050fc8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  if (*(int *)(param_1 + 0x1c8) <= *(int *)(param_1 + 0x1c4)) {
    if (*(int *)(param_1 + 0x1c8) == 0) {
      *(undefined4 *)(param_1 + 0x1c8) = 5;
    }
    iVar3 = *(int *)(param_1 + 0x1c8);
    iVar4 = iVar3 * 2;
    *(int *)(param_1 + 0x1c8) = iVar4;
    iVar3 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x1cc),iVar3 * 0x28,xmlRealloc,iVar4,param_4);
    *(int *)(param_1 + 0x1cc) = iVar3;
    if (iVar3 == 0) {
      FUN_00050ea4(param_1,0);
      return 0;
    }
  }
  iVar3 = *(int *)(param_1 + 0x1c4);
  puVar6 = (undefined4 *)(iVar3 * 0x14 + *(int *)(param_1 + 0x1cc));
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar5 = param_2[3];
  *puVar6 = *param_2;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar5;
  puVar6[4] = param_2[4];
  *(undefined4 **)(param_1 + 0x1c0) = puVar6;
  *(int *)(param_1 + 0x1c4) = iVar3 + 1;
  return iVar3;
}
