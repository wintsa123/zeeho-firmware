// 功能：实现 namedToPositionalBinding：处理相关业务逻辑；调用 QSqlResultPrivate::namedToPositionalBinding、FUN_00023ecc、FUN_000248f0、FUN_00023f08、FUN_000247a8，操作全局量 LAB_00023a68、LAB_00023b06，根据条件分支处理，包含循环遍历。
// 名称：namedToPositionalBinding
// 地址：0x239dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResultPrivate::namedToPositionalBinding(QString const&) */

QString * QSqlResultPrivate::namedToPositionalBinding(QString *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_r1;
  int *in_r2;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int local_48;
  int local_34;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(*in_r2 + 4);
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  FUN_00023ecc(param_1,iVar6);
  iVar2 = FUN_000248f0(in_r1 + 8);
  local_48 = 0;
  iVar7 = *(int *)(*(int *)(iVar2 + 4) + 0x5c);
  uVar9 = 0;
  iVar2 = 0;
  do {
    if (iVar6 <= iVar2) {
      FUN_00023f08(param_1);
      FUN_000247a8(in_r1 + 0x44,*(undefined4 *)(*(int *)(in_r1 + 0x4c) + 4));
      return param_1;
    }
    uVar3 = FUN_00023274(*in_r2,iVar2);
    iVar10 = iVar2 + 1;
    uVar8 = uVar3 & 0xffff;
    if (uVar9 == 0) {
      if (uVar8 == 0x3a) {
        if (((iVar2 == 0) || (sVar1 = FUN_00023274(*in_r2,iVar2 + -1), sVar1 != 0x3a)) &&
           (iVar10 < iVar6)) {
          FUN_00023274(*in_r2,iVar10);
          iVar4 = FUN_00023190();
          if (iVar4 != 0) {
            for (iVar10 = iVar2 + 2; iVar10 != iVar6; iVar10 = iVar10 + 1) {
              FUN_00023274(*in_r2,iVar10);
              iVar4 = FUN_00023190();
              if (iVar4 == 0) break;
            }
            QString::mid((int)&local_34,(int)in_r2);
            uVar5 = FUN_00024228(in_r1 + 0x48,&local_34);
            local_30 = local_48;
            FUN_0002437c(uVar5,&local_30);
            local_30 = local_34;
            FUN_0001f3dc();
            local_2c = iVar2;
            FUN_00024494(in_r1 + 0x4c,&local_30);
            FUN_0001f4a6(&local_30);
            FUN_00022d44(param_1,0x3f);
            FUN_0001f4a6(&local_34);
            uVar8 = uVar9;
            local_48 = local_48 + 1;
            goto LAB_00023a68;
          }
        }
LAB_00023b06:
        uVar8 = 0;
      }
      else if (((uVar8 != 0x27) && (uVar8 != 0x22)) && (uVar8 != 0x60)) {
        if (iVar7 == 3) goto LAB_00023b06;
        if (uVar8 == 0x5b) {
          uVar8 = 0x5d;
        }
        else {
          uVar8 = 0;
        }
      }
      FUN_00022d44(param_1,uVar3);
    }
    else {
      if (uVar9 == uVar8) {
        if ((uVar9 == 0x5d) && (iVar10 < iVar6)) {
          sVar1 = FUN_00023274(*in_r2,iVar10);
          if (sVar1 == 0x5d) {
            FUN_00022d44(param_1,uVar3);
            uVar9 = 0x5d;
            iVar2 = iVar10;
            goto LAB_00023a5c;
          }
        }
        uVar9 = 0;
      }
LAB_00023a5c:
      FUN_00022d44(param_1,uVar3);
      iVar10 = iVar2 + 1;
      uVar8 = uVar9;
    }
LAB_00023a68:
    uVar9 = uVar8;
    iVar2 = iVar10;
  } while( true );
}
