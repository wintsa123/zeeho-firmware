// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::QTextFormat、FUN_41b0f8b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b18c7e
// 地址：0x41b18c7e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b18c7e(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = param_2[5];
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 6),(QTextFormat *)(param_2 + 6));
  iVar8 = param_2[10];
  param_1[8] = param_2[8];
  uVar6 = param_2[9];
  param_1[10] = iVar8;
  param_1[9] = uVar6;
  param_1[0xb] = param_2[0xb];
  uVar6 = param_2[0xd];
  uVar4 = param_2[0xe];
  uVar7 = param_2[0xf];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar4;
  param_1[0xf] = uVar7;
  uVar6 = param_2[0x11];
  uVar4 = param_2[0x12];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = uVar6;
  param_1[0x12] = uVar4;
  FUN_41b0f8b8(&local_40,param_2 + 0xc,param_4,param_5);
  param_1[0xc] = local_40;
  param_1[0xd] = uStack_3c;
  param_1[0xe] = uStack_38;
  param_1[0xf] = uStack_34;
  param_1[0x10] = local_30;
  param_1[0x11] = uStack_2c;
  puVar2 = (ushort *)param_2[10];
  param_1[0x12] = param_3;
  if ((puVar2 != (ushort *)0x0) && (param_2[9] != 0)) {
    uVar1 = *puVar2;
    while( true ) {
      iVar5 = param_1[9] - param_2[9];
      if (param_4 <= (int)((uint)*(ushort *)((int)puVar2 + iVar5) - (uint)uVar1)) break;
      param_1[9] = param_1[9] + 2;
    }
    iVar8 = iVar8 + iVar5;
    param_1[10] = iVar8;
    param_1[8] = 0;
    while ((iVar3 = param_1[8], iVar3 + (iVar5 >> 1) < (int)param_2[8] &&
           ((int)((uint)*(ushort *)(iVar8 + iVar3 * 2) - (uint)uVar1) < param_4 + param_5))) {
      param_1[8] = iVar3 + 1;
    }
  }
  return param_1;
}
