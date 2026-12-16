// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003baa0、FUN_000a90b0、FUN_000418e8、FUN_00031530、FUN_00041e24，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00041f7c
// 地址：0x41f7c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00041f7c(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5,
                int param_6,uint param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                undefined4 param_11,uint param_12,int param_13)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_4c;

  uVar5 = param_3[2];
  iVar1 = FUN_0003baa0(*param_3);
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else if (iVar1 == 2) {
    iVar1 = 2;
  }
  else {
    iVar1 = 0;
  }
  if (param_2 == 0x17) {
    local_4c = 1;
  }
  else if (param_2 == 0x27) {
    local_4c = 2;
  }
  else {
    local_4c = 0;
  }
  param_1[0x3b7] = param_5;
  uVar2 = FUN_000a90b0(param_6,uVar5);
  iVar3 = FUN_000418e8(uVar2,param_4,param_8,0,param_5,param_10,param_11,param_1,local_4c);
  if (iVar3 == 0) {
    uVar5 = FUN_000a90b0(param_6 * iVar1,uVar5);
    bVar9 = (param_2 - 0x17U & 0xffffffef) == 0;
    uVar8 = (param_12 & 0xffff) >> 0xf;
    iVar3 = FUN_00031530(uVar5,param_4,iVar1,0,param_1[0x3b7],bVar9,uVar8,param_1 + 0x16f,param_1,
                         param_7 & 2,param_7 & 8);
    if (iVar3 == 0) {
      if (0x200 < param_5) {
        iVar3 = FUN_000418e8(uVar2,param_4,param_8,2,param_1[0x3b7],param_10,param_11,
                             param_1 + 0x1d3,local_4c);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar1 = FUN_00031530(uVar5,param_4,iVar1,2,param_1[0x3b7],bVar9,uVar8,param_1 + 0x342,
                             param_1 + 0x1d3,param_7 & 1,param_7 & 4);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      iVar1 = param_3[3];
      if (0 < iVar1) {
        piVar7 = param_1 + 0x3a6;
        iVar3 = 0;
        puVar6 = param_3;
        do {
          if (0 < (int)puVar6[6]) {
            iVar1 = 0;
            do {
              if (param_13 != 0) {
                FUN_00041e24(param_1,*(undefined4 *)(*piVar7 + iVar1 * 4),param_2);
              }
              iVar4 = *(int *)(*piVar7 + iVar1 * 4);
              iVar1 = iVar1 + 1;
              FUN_00041640(iVar4 + 0xcfc,iVar4 + 0xdcc,*param_1,param_1 + 0x38,iVar4 + 0xdc8);
            } while (iVar1 < (int)puVar6[6]);
            iVar1 = param_3[3];
          }
          iVar3 = iVar3 + 1;
          puVar6 = puVar6 + 6;
          piVar7 = piVar7 + 1;
        } while (iVar3 < iVar1);
      }
      iVar3 = FUN_0003029c(param_1 + 0x1a8,uVar2,param_4,param_9,*param_1,param_1 + 3,param_3[6],
                           param_1[0x37] == 0);
      if ((iVar3 == 0) && (0x200 < param_5)) {
        iVar1 = FUN_0003029c(param_1 + 0x37b,uVar2,param_4,param_9);
        return iVar1;
      }
    }
  }
  return iVar3;
}
