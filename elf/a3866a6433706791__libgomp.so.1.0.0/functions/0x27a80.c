// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0002514c，操作全局量 DAT_0004243c、DAT_00042460，根据条件分支处理。
// 名称：FUN_00027a80
// 地址：0x27a80
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027a80(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = DAT_0004243c;
  puVar18 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *puVar18;
  uVar7 = puVar18[1];
  uVar11 = puVar18[2];
  uVar14 = puVar18[3];
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = puVar18[4];
  uVar8 = puVar18[5];
  uVar12 = puVar18[6];
  uVar15 = puVar18[7];
  uVar5 = puVar18[8];
  uVar9 = puVar18[9];
  uVar13 = puVar18[10];
  uVar16 = puVar18[0xb];
  uVar6 = puVar18[0xc];
  uVar10 = puVar18[0xd];
  uVar17 = puVar18[0xf];
  uVar19 = puVar18[0xe];
  *puVar18 = 0;
  puVar18[1] = uVar1;
  puVar18[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar18[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar18[4] = 0;
  puVar18[5] = uVar1;
  puVar18[6] = 0;
  puVar18[7] = uVar1;
  puVar18[8] = 0;
  puVar18[9] = uVar1;
  puVar18[10] = 0;
  puVar18[0xb] = uVar1;
  puVar18[0xc] = 0;
  puVar18[0xd] = uVar1;
  puVar18[0xe] = 0;
  puVar18[0xf] = uVar1;
  uVar1 = DAT_00042460;
  if (iVar2 != 0) {
    puVar18[0xe] = uVar19;
    puVar18[9] = uVar1;
  }
  (*param_1)(param_2);
  FUN_0002514c(puVar18);
  *puVar18 = uVar3;
  puVar18[1] = uVar7;
  puVar18[2] = uVar11;
  puVar18[3] = uVar14;
  puVar18[4] = uVar4;
  puVar18[5] = uVar8;
  puVar18[6] = uVar12;
  puVar18[7] = uVar15;
  puVar18[8] = uVar5;
  puVar18[9] = uVar9;
  puVar18[10] = uVar13;
  puVar18[0xb] = uVar16;
  puVar18[0xc] = uVar6;
  puVar18[0xd] = uVar10;
  puVar18[0xe] = uVar19;
  puVar18[0xf] = uVar17;
  return;
}
