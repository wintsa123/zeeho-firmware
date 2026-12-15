// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000323ac、FUN_00044590、FUN_0004449c，操作全局量 LAB_0004463e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000445cc
// 地址：0x445cc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000445cc(char *param_1)

{
  ushort *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int local_2c [2];

  cVar2 = *param_1;
  uVar6 = *(undefined4 *)(param_1 + 0x34);
  uVar7 = *(undefined4 *)(param_1 + 0x54);
  if (cVar2 == '\0') {
    local_2c[0] = FUN_000323ac();
    if (local_2c[0] != 0) {
      *param_1 = '\0';
      return local_2c[0];
    }
  }
  else {
    local_2c[0] = 0;
  }
  if (*(ushort *)(param_1 + 0x12) != 0) {
    iVar5 = (uint)*(ushort *)(param_1 + 0x12) * 2;
    iVar4 = 0;
    do {
      while( true ) {
        puVar1 = (ushort *)(*(int *)(param_1 + 0x40) + iVar4);
        iVar4 = iVar4 + 2;
        puVar8 = (uint *)(*(int *)(param_1 + 0x38) +
                         ((uint)*(ushort *)(param_1 + 0x14) &
                         ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8))));
        if (local_2c[0] == 0) {
          FUN_00044590(param_1,puVar8,local_2c);
        }
        if (param_1[4] != '\0') break;
        uVar3 = *puVar8;
        FUN_0004449c(uVar6,uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                           | uVar3 >> 0x18,5,uVar7,local_2c);
        if (iVar5 == iVar4) goto LAB_0004463e;
      }
    } while (iVar5 != iVar4);
  }
LAB_0004463e:
  if (param_1[4] == '\0') {
    uVar3 = *(uint *)((uint)(byte)param_1[5] + *(int *)(param_1 + 0x38) + 8);
    FUN_0004449c(uVar6,uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                       uVar3 >> 0x18,5,uVar7,local_2c);
  }
  *param_1 = cVar2;
  return local_2c[0];
}
