// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f928、FUN_4192f1e0、FUN_4192f8c0、FUN_4192f740、FUN_4192ee06，操作全局量 LAB_4192d4b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4192d2ec
// 地址：0x4192d2ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4192d2ec(int param_1,QDataStream *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 *local_3c;
  int iStack_38;
  uint *local_34;
  uint local_30;
  uint uStack_2c;

  QDataStream::operator>>(param_2,&local_4c);
  *(int *)(param_1 + 0x2a4) = local_4c;
  QDataStream::operator>>(param_2,&local_48);
  *(int *)(param_1 + 0x2a8) = local_48;
  QDataStream::operator>>(param_2,(int *)(param_1 + 0x2ac));
  QDataStream::operator>>(param_2,(bool *)(param_1 + 0x2b0));
  FUN_4192f928(param_2,param_1 + 0x2b4);
  FUN_4192f928(param_2,param_1 + 0x2b8);
  iVar9 = param_1 + 0x338;
  local_3c = &QArrayData::shared_null;
  operator>>(param_2,(QBitArray *)&local_3c);
  FUN_4192f1e0(param_2,param_1 + 0x2c0);
  QDataStream::operator>>(param_2,(int *)(param_1 + 0x2f8));
  QDataStream::operator>>(param_2,&iStack_38);
  QDataStream::operator>>(param_2,(bool *)(param_1 + 0x2fd));
  QDataStream::operator>>(param_2,(bool *)(param_1 + 0x2fe));
  QDataStream::operator>>(param_2,(bool *)(param_1 + 0x2ff));
  QDataStream::operator>>(param_2,(bool *)(param_1 + 0x300));
  QDataStream::operator>>(param_2,(bool *)(param_1 + 0x301));
  QDataStream::operator>>(param_2,(int *)(param_1 + 0x304));
  QDataStream::operator>>(param_2,(int *)(param_1 + 0x308));
  QDataStream::operator>>(param_2,(int *)(param_1 + 0x30c));
  QDataStream::operator>>(param_2,(int *)(param_1 + 0x310));
  QDataStream::operator>>(param_2,&local_44);
  *(int *)(param_1 + 800) = local_44;
  QDataStream::operator>>(param_2,&local_40);
  *(int *)(param_1 + 0x328) = local_40;
  FUN_4192f8c0(iVar9);
  QDataStream::operator>>(param_2,(int *)&local_34);
  FUN_4192f740(iVar9,local_34);
  for (puVar10 = (uint *)0x0; puVar10 < local_34; puVar10 = (uint *)((int)puVar10 + 1)) {
    local_30 = local_30 & 0xfc000000;
    FUN_4192ee06(&local_30,param_2);
    iVar2 = FUN_4192f714(iVar9);
    puVar6 = (uint *)(iVar2 + (int)puVar10 * 8);
    *puVar6 = local_30;
    puVar6[1] = uStack_2c;
  }
  local_34 = &QArrayData::shared_null;
  iVar2 = 0;
  do {
    puVar10 = *(uint **)(param_1 + 0x338);
    if ((int)puVar10[1] <= iVar2) {
      if (puVar10 != local_34) {
        FUN_4192f84c(&local_30,&local_34);
        uVar5 = *(uint *)(param_1 + 0x338);
        *(uint *)(param_1 + 0x338) = local_30;
        local_30 = uVar5;
        FUN_4192ef10(&local_30);
      }
      iVar9 = FUN_4192f714(iVar9);
      for (iVar2 = 0; iVar7 = FUN_4192ec98((QBitArray *)&local_3c), iVar2 < iVar7; iVar2 = iVar2 + 1
          ) {
        bVar1 = QBitArray::testBit((QBitArray *)&local_3c,iVar2);
        iVar7 = iVar9 + iVar2 * 8;
        *(byte *)(iVar7 + 2) = *(byte *)(iVar7 + 2) & 0xef | (bVar1 & 1) << 4;
      }
      FUN_4192acf4(param_1);
      QDataStream::operator>>(param_2,(int *)&local_30);
      iVar9 = QDataStream::status();
      if (iVar9 == 0) {
        *(uint *)(param_1 + 0x334) = local_30;
      }
      FUN_4192ef10(&local_34);
      FUN_41873c34((QBitArray *)&local_3c);
      return 1;
    }
    iVar7 = *(int *)((int)puVar10 + puVar10[3] + iVar2 * 8 + 4);
    for (iVar11 = 0; iVar11 < iVar7; iVar11 = iVar11 + 1) {
      iVar3 = FUN_4192f714(iVar9);
      puVar10 = (uint *)(iVar3 + iVar2 * 8);
      local_30 = *puVar10;
      uStack_2c = puVar10[1];
      uVar5 = local_34[2] & 0x7fffffff;
      uVar4 = local_34[1] + 1;
      if (*local_34 < 2) {
        if (uVar5 < uVar4) {
          uVar8 = 8;
          goto LAB_4192d4b4;
        }
      }
      else {
        if (uVar5 < uVar4) {
          uVar8 = 8;
        }
        else {
          uVar8 = 0;
        }
LAB_4192d4b4:
        if (uVar5 < uVar4) {
          uVar5 = uVar4;
        }
        FUN_4192f5e0(&local_34,local_34[1],uVar5,uVar8);
      }
      puVar10 = local_34;
      puVar6 = (uint *)FUN_4192a758(local_34);
      *puVar6 = local_30;
      puVar6[1] = uStack_2c;
      puVar10[1] = puVar10[1] + 1;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
