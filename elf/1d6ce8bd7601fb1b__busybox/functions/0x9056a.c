// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009954a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009056a
// 地址：0x9056a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009056a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 *param_6,undefined4 param_7)

{
  int iVar1;
  uint *puVar3;
  uint *puVar2;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 local_40;
  uint *local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30 [8];

  local_34 = 0;
  local_4c = param_5;
  local_48 = param_7;
  local_44 = &local_54;
  local_40 = 1;
  local_3c = local_30;
  local_38 = 0x20;
  local_54 = param_2;
  uStack_50 = param_3;
  iVar1 = FUN_0009954a(param_1,&local_4c,param_4);
  if ((-1 < iVar1) && (0xb < local_38)) {
    for (puVar5 = local_3c; puVar5 != (uint *)0x0; puVar5 = (uint *)((int)puVar5 + uVar4)) {
      if (puVar5[1] == 0) {
        if (puVar5[2] == 8) {
          *param_6 = 2;
          *(uint *)(param_6 + 2) = puVar5[5];
          return;
        }
      }
      else if ((puVar5[1] == 0x29) && (puVar5[2] == 0x32)) {
        *param_6 = 10;
        puVar2 = puVar5 + 3;
        puVar6 = (uint *)(param_6 + 4);
        do {
          puVar3 = puVar2 + 1;
          *puVar6 = *puVar2;
          puVar2 = puVar3;
          puVar6 = puVar6 + 1;
        } while (puVar3 != puVar5 + 7);
        return;
      }
      if (*puVar5 < 0xc) {
        return;
      }
      uVar4 = *puVar5 + 3 & 0xfffffffc;
      if ((int)local_3c + (local_38 - (int)puVar5) <= uVar4 + 0xc) {
        return;
      }
    }
  }
  return;
}
