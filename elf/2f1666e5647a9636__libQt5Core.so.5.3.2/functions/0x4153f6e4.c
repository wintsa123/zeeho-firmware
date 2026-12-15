// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4153f550、FUN_415492c2、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4153f6e4
// 地址：0x4153f6e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4153f6e4(int *param_1,int param_2,uint param_3,int param_4,short param_5,short param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int local_2c [2];

  iVar1 = FUN_4153f550(param_1,param_1[4] + param_3);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 0x26) == '\0') {
      if (param_1[7] == 0) {
        iVar2 = FUN_415492c2(*param_1 * 0x14,local_2c);
        param_1[7] = iVar2;
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
      }
      param_1[6] = param_1[7];
      memcpy((void *)param_1[7],(void *)param_1[5],param_1[2] * 0x14);
      *(undefined1 *)((int)param_1 + 0x26) = 1;
    }
    iVar8 = param_1[3];
    iVar2 = iVar8 * 0x14 + param_1[5];
    uVar5 = *(undefined4 *)(iVar2 + 4);
    uVar6 = *(undefined4 *)(iVar2 + 8);
    if (param_5 == -1) {
      param_5 = *(short *)(iVar2 + 0xc);
    }
    if (param_6 == -1) {
      param_6 = *(short *)(iVar2 + 0xe);
    }
    iVar2 = param_1[4];
    for (uVar7 = 0; (uVar7 & 0xffff) < param_3; uVar7 = uVar7 + 1) {
      iVar3 = (iVar2 + uVar7) * 0x14;
      iVar4 = param_1[6] + iVar3;
      *(uint *)(param_1[6] + iVar3) = (uint)*(ushort *)(param_4 + uVar7 * 2);
      *(short *)(iVar4 + 0xc) = param_5;
      *(short *)(iVar4 + 0xe) = param_6;
      *(undefined4 *)(iVar4 + 4) = uVar5;
      *(undefined2 *)(iVar4 + 0x10) = 0xffff;
      *(undefined4 *)(iVar4 + 8) = uVar6;
    }
    param_1[3] = param_2 + iVar8;
    iVar2 = iVar2 + param_3;
    param_1[4] = iVar2;
    param_1[2] = iVar2;
  }
  return iVar1;
}
