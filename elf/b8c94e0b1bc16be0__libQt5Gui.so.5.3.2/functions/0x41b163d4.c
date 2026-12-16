// 功能：QFontDatabase：查找 字体。
// 名称：findFont
// 地址：0x41b163d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::findFont(int, QFontPrivate const*, QFontDef const&, bool, bool) */

undefined4 *
QFontDatabase::findFont
          (int param_1,QFontPrivate *param_2,QFontDef *param_3,bool param_4,bool param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  QFontDef QVar7;
  undefined4 uVar8;
  uint in_fpscr;
  float fVar9;
  undefined1 auStack_11c [4];
  undefined4 *local_118;
  undefined4 *puStack_114;
  undefined4 *local_110;
  int local_10c;
  int local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  QString aQStack_d0 [40];
  undefined4 *local_a8;
  char *pcStack_a4;
  undefined1 auStack_80 [40];
  undefined1 local_58;
  undefined1 local_57;
  undefined4 *local_54;
  undefined4 uStack_50;
  undefined1 local_2c;
  undefined1 local_2b;

  uVar2 = FUN_41b13978();
  FUN_41ad9c3a(auStack_11c,uVar2);
  piVar3 = (int *)FUN_41b139e0();
  if (*piVar3 == 0) {
    FUN_41b155c4();
  }
  FUN_41b0bd28(auStack_80,param_3);
  local_58 = (char)param_1;
  local_57 = param_4;
  uVar2 = FUN_41b09c10();
  puVar4 = (undefined4 *)FUN_41b0b90e(uVar2,auStack_80);
  if (puVar4 != (undefined4 *)0x0) goto LAB_41b16688;
  local_118 = &QArrayData::shared_null;
  puStack_114 = &QArrayData::shared_null;
  parseFontName((QString *)param_3,(QString *)&puStack_114,(QString *)&local_118);
  if (DAT_41bfabd8 == '\0') {
LAB_41b165e2:
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_41ae827e(&local_54,"__Qt__Box__Engine__");
    iVar5 = QString::operator==((QString *)param_3,local_54,uStack_50);
    if (iVar5 == 0) goto LAB_41b165e2;
    puVar4 = operator_new(0x90);
    FUN_41b0e4f2(puVar4,0x1000,(int)*(float *)(param_3 + 0x10));
    *puVar4 = &PTR_FUN_41b17268_1_41bf1fe4;
    QString::operator=((QString *)(puVar4 + 3),(QString *)param_3);
    QString::operator=((QString *)(puVar4 + 4),(QString *)(param_3 + 4));
    FUN_41adba9e(puVar4 + 5,param_3 + 8);
    QVar7 = param_3[0x1c];
    uVar2 = *(undefined4 *)(param_3 + 0xc);
    puVar4[7] = *(undefined4 *)(param_3 + 0x10);
    *(QFontDef *)(puVar4 + 10) = QVar7;
    uVar6 = *(undefined4 *)(param_3 + 0x14);
    uVar8 = *(undefined4 *)(param_3 + 0x20);
    puVar4[6] = uVar2;
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar8;
    uVar2 = *(undefined4 *)(param_3 + 0x24);
    puVar4[9] = *(undefined4 *)(param_3 + 0x18);
    puVar4[0xc] = uVar2;
  }
  local_100 = 0;
  uStack_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0xffffffff;
  local_110 = &QListData::shared_null;
  local_10c = FUN_41b1606c(param_1,param_3,&local_118,&puStack_114,&local_100,&local_110,param_5);
  if (local_10c < 0) {
    if (puVar4 == (undefined4 *)0x0) goto LAB_41b1653e;
LAB_41b165ea:
    if (puVar4[1] == 0x1000) goto LAB_41b165d6;
    FUN_41b13a68(&local_100,param_3,puVar4 + 3,puVar4[1] == 1);
    if (param_2 != (QFontPrivate *)0x0) {
      FUN_41b0bd28((QString *)&local_54,param_3);
      if (local_54[1] == 0) {
        QString::operator=((QString *)&local_54,(QString *)(param_2 + 4));
        QString::indexOf((QString *)&local_54,0x2c,0,1);
        QString::left((int)&local_a8);
        puVar1 = local_a8;
        local_a8 = local_54;
        local_54 = puVar1;
        FUN_41ad6ade(&local_a8);
      }
      FUN_41b0bdf4((QString *)&local_54);
      goto LAB_41b16652;
    }
LAB_41b165dc:
    fVar9 = *(float *)(param_3 + 0xc);
  }
  else {
    puVar4 = (undefined4 *)FUN_41b15368(param_1,param_3,local_100,local_f8,local_f4);
    if (puVar4 != (undefined4 *)0x0) goto LAB_41b165ea;
    FUN_41aeb29a(&local_110,&local_10c);
LAB_41b1653e:
    if (*(int *)(*(int *)param_3 + 4) == 0) {
LAB_41b165be:
      puVar4 = operator_new(0x90);
      FUN_41b0e4a8(puVar4,(int)*(float *)(param_3 + 0x10));
    }
    else {
      QVar7 = param_3[0x16];
      if ((QVar7 == (QFontDef)0x5) && ((char)param_3[0x17] < '\0')) {
        QVar7 = (QFontDef)0x2;
      }
      FUN_41b152c8(&local_54,param_3,(byte)param_3[0x18] & 3,QVar7,param_1);
      FUN_41ada9fe(&local_108,param_3 + 8);
      FUN_41adca04(&local_108,&local_54);
      FUN_41ada9e8(&local_54);
      if (2 < param_1) {
        local_54 = &QArrayData::shared_null;
        FUN_41ad6cfe(&local_108,&local_54);
        FUN_41ad6ade(&local_54);
      }
      iVar5 = 0;
      do {
        if (*(int *)(local_108 + 0xc) - *(int *)(local_108 + 8) <= iVar5) {
          puVar4 = (undefined4 *)0x0;
          break;
        }
        FUN_41b0bd28(aQStack_d0,param_3);
        QString::operator=(aQStack_d0,
                           (QString *)(local_108 + 0x10 + (*(int *)(local_108 + 8) + iVar5) * 4));
        FUN_41b0bd28(&local_54,aQStack_d0);
        local_2c = (char)param_1;
        local_2b = param_4;
        uVar2 = FUN_41b09c10();
        puVar4 = (undefined4 *)FUN_41b0b90e(uVar2,&local_54);
        if (puVar4 == (undefined4 *)0x0) {
          local_d4 = 0xffffffff;
          local_e8 = 0;
          uStack_e4 = 0;
          local_e0 = 0;
          local_dc = 0;
          local_d8 = 0;
          while( true ) {
            FUN_41ae827e((QString *)&local_a8,&DAT_41bc8773);
            local_104 = QString::fromLatin1_helper(pcStack_a4,(int)local_a8);
            puVar4 = (undefined4 *)0x0;
            local_10c = FUN_41b1606c(param_1,aQStack_d0,aQStack_d0,&local_104,&local_e8,&local_110,0
                                    );
            FUN_41ad6ade(&local_104);
            if (local_10c < 0) break;
            FUN_41b0bd28((QString *)&local_a8,aQStack_d0);
            if (local_a8[1] == 0) {
              QString::operator=((QString *)&local_a8,(QString *)(local_e8 + 4));
            }
            puVar4 = (undefined4 *)
                     FUN_41b15368(param_1,(QString *)&local_a8,local_e8,local_e0,local_dc);
            if (puVar4 == (undefined4 *)0x0) {
              FUN_41aeb29a(&local_110,&local_10c);
            }
            else {
              FUN_41b13a68(&local_e8,(QString *)&local_a8,puVar4 + 3,puVar4[1] == 1);
            }
            FUN_41b0bdf4((QString *)&local_a8);
            if ((local_10c < 0) || (puVar4 != (undefined4 *)0x0)) break;
          }
        }
        iVar5 = iVar5 + 1;
        FUN_41b0bdf4(&local_54);
        FUN_41b0bdf4(aQStack_d0);
      } while (puVar4 == (undefined4 *)0x0);
      FUN_41ada9e8(&local_108);
      if (puVar4 == (undefined4 *)0x0) goto LAB_41b165be;
    }
LAB_41b165d6:
    if (param_2 == (QFontPrivate *)0x0) goto LAB_41b165dc;
LAB_41b16652:
    if (*(int *)(param_2 + 0x30) < 1) goto LAB_41b165dc;
    fVar9 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x30),(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = ((float)puVar4[7] * 72.0) / fVar9;
  }
  puVar4[6] = fVar9;
  FUN_41adc368(&local_110);
  FUN_41ad6ade(&puStack_114);
  FUN_41ad6ade(&local_118);
LAB_41b16688:
  FUN_41b0bdf4(auStack_80);
  FUN_41b138c0(auStack_11c);
  return puVar4;
}
