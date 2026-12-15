// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、VectorCompareGreaterThan、VectorCopyNarrow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150c460
// 地址：0x4150c460
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150c460(undefined8 *param_1,undefined1 (*param_2) [16],uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ushort *puVar5;
  ushort uVar6;
  undefined8 *puVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  undefined1 auVar10 [16];

  if (0xf < (int)param_3) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x3f003f003f003f;
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0xff00ff00ff00ff;
    puVar7 = (undefined8 *)((param_3 & 0xfffffff8) + (int)param_1);
    pauVar8 = param_2;
    do {
      auVar4 = *pauVar8;
      auVar10 = *pauVar8;
      auVar3 = *pauVar8;
      pauVar8 = pauVar8 + 1;
      auVar10 = VectorCompareGreaterThan(auVar10,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2);
      uVar9 = VectorCopyNarrow((*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1) ^ auVar3) & auVar10
                               ^ auVar4,2);
      *param_1 = uVar9;
      param_1 = param_1 + 1;
    } while (param_1 != puVar7);
    param_2 = param_2 + ((int)param_3 >> 3);
    param_3 = param_3 & 7;
  }
  puVar5 = (ushort *)(param_2[-1] + 0xe);
  puVar7 = (undefined8 *)(param_3 + (int)param_1);
  for (; param_1 != puVar7; param_1 = (undefined8 *)((int)param_1 + 1)) {
    puVar5 = puVar5 + 1;
    uVar6 = *puVar5;
    if (0xff < uVar6) {
      uVar6 = 0x3f;
    }
    *(char *)param_1 = (char)uVar6;
  }
  return;
}
