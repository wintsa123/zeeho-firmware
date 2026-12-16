// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3df24、FUN_41f3e154、FUN_41f3e488、FUN_41f3e6b8、FUN_41f3ea40，操作全局量 DAT_41f5f380、DAT_41f5f424，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3f738
// 地址：0x41f3f738
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3f738(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double local_368;
  int local_35c [41];
  undefined1 auStack_2b8 [164];
  undefined1 auStack_214 [164];
  undefined1 auStack_170 [164];
  undefined1 auStack_cc [168];

  iVar2 = *param_1;
  FUN_41f3df24(param_1,local_35c);
  local_35c[0] = local_35c[0] + (iVar2 / 2) * -2;
  FUN_41f3e154(local_35c,&local_368,param_3);
  uVar5 = (uint)((ulonglong)local_368 >> 0x20);
  uVar1 = uVar5 & 0x1fffff | 0x3fe00000;
  dVar6 = (double)(((ulonglong)uVar1 << 0x20) + ((ulonglong)local_368 & 0xffffffff));
  dVar7 = dVar6 - 1.0;
  dVar6 = dVar6 * 0.5;
  dVar7 = ((dVar7 * -0.21553 + 0.45472) * dVar7 - 0.5338) * dVar7 + 0.99674;
  dVar7 = dVar7 * (1.5 - dVar7 * dVar6 * dVar7);
  dVar7 = (1.5 - dVar6 * dVar7 * dVar7) * dVar7;
  dVar7 = (double)(((ulonglong)(uint)((int)((ulonglong)dVar7 >> 0x20) - ((int)(uVar5 - uVar1) >> 1))
                   << 0x20) + ((ulonglong)dVar7 & 0xffffffff));
  FUN_41f3e488(SUB84((1.5 - local_368 * dVar7 * dVar7 * 0.5) * dVar7,0),auStack_214,param_3);
  FUN_41f3e6b8(local_35c,&DAT_41f5f380,auStack_2b8,param_3);
  iVar3 = *(int *)(&DAT_41f5f424 + param_3 * 4);
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      FUN_41f3ea40(auStack_214,auStack_170,param_3);
      FUN_41f3e6b8(auStack_170,auStack_2b8,auStack_cc,param_3);
      FUN_41f3e614(&DAT_41f5f4a8,auStack_cc,auStack_170,param_3);
      FUN_41f3e6b8(auStack_214,auStack_170,auStack_cc,param_3);
      FUN_41f3df24(auStack_cc,auStack_214,param_3);
    } while (iVar3 != iVar4);
  }
  FUN_41f3e6b8(local_35c,auStack_214,param_2,param_3);
  *param_2 = *param_2 + iVar2 / 2;
  return;
}
