// 功能：实现 positionalToNamedBinding：处理相关业务逻辑；调用 QSqlResultPrivate::positionalToNamedBinding、FUN_00023ecc、FUN_000248f0、FUN_00023f08、FUN_00023274，操作全局量 LAB_000236a0，根据条件分支处理，包含循环遍历。
// 名称：positionalToNamedBinding
// 地址：0x23614
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResultPrivate::positionalToNamedBinding(QString const&) const */

QString * QSqlResultPrivate::positionalToNamedBinding(QString *param_1)

{
  short sVar1;
  uint uVar2;
  int *in_r1;
  int iVar3;
  int *in_r2;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_2c [8];

  iVar8 = *(int *)(*in_r2 + 4);
  iVar7 = 0;
  iVar3 = iVar8 * 5;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 3;
  }
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  FUN_00023ecc(param_1,iVar3 >> 2);
  iVar3 = FUN_000248f0(in_r1 + 2);
  iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x5c);
  uVar6 = 0;
  do {
    if (iVar8 <= iVar7) {
      FUN_00023f08(param_1);
      return param_1;
    }
    uVar2 = FUN_00023274(*in_r2,iVar7);
    uVar4 = uVar2 & 0xffff;
    if (uVar6 == 0) {
      if (uVar4 == 0x3f) {
        (**(code **)(*in_r1 + 8))(auStack_2c);
        QString::append(param_1);
        FUN_0001f4a6(auStack_2c);
        uVar4 = uVar6;
      }
      else {
        if (((uVar4 != 0x27) && (uVar4 != 0x22)) && (uVar4 != 0x60)) {
          if (iVar3 == 3) {
            uVar4 = uVar6;
          }
          else if (uVar4 == 0x5b) {
            uVar4 = 0x5d;
          }
          else {
            uVar4 = 0;
          }
        }
        FUN_00022d44(param_1,uVar2);
      }
    }
    else {
      if (uVar6 == uVar4) {
        if ((uVar6 == 0x5d) && (iVar5 = iVar7 + 1, iVar5 < iVar8)) {
          sVar1 = FUN_00023274(*in_r2,iVar5);
          if (sVar1 == 0x5d) {
            FUN_00022d44(param_1,uVar2);
            uVar6 = 0x5d;
            iVar7 = iVar5;
            goto LAB_000236a0;
          }
        }
        uVar6 = 0;
      }
LAB_000236a0:
      FUN_00022d44(param_1,uVar2);
      uVar4 = uVar6;
    }
    iVar7 = iVar7 + 1;
    uVar6 = uVar4;
  } while( true );
}
