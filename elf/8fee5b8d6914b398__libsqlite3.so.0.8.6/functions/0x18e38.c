// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016db0，操作全局量 LAB_00018e58、LAB_00018ef2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018e38
// 地址：0x18e38
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00018e38(byte *param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte *local_30;
  byte *local_2c [2];

  bVar1 = param_3[3];
  uVar7 = (uint)param_3[1];
  uVar6 = (uint)*param_3;
  pbVar10 = (byte *)0x0;
  local_30 = param_2;
  local_2c[0] = param_1;
LAB_00018e58:
  if ((char)*local_2c[0] < '\0') goto LAB_00018ef2;
LAB_00018e60:
  uVar8 = (uint)*local_2c[0];
  local_2c[0] = local_2c[0] + 1;
  do {
    if (uVar8 == 0) {
      return *local_30 == 0;
    }
    if (uVar8 == uVar6) {
      break;
    }
    if (uVar8 != param_4) {
      if (-1 < (char)*local_30) goto LAB_00018e84;
LAB_00018edc:
      uVar5 = FUN_00016db0(&local_30);
      if (uVar8 == uVar5) goto LAB_00018ee8;
LAB_00018e8e:
      if ((bVar1 != 0) && ((&DAT_000842d0)[uVar8 & 0xff] == (&DAT_000842d0)[uVar5 & 0xff])) {
        uVar9 = uVar8;
        if (uVar8 < 0x80) {
          uVar9 = uVar5;
        }
        if (uVar9 < 0x80) goto LAB_00018ee8;
      }
      if (uVar8 != uVar7) {
        return false;
      }
      if (uVar5 == 0 || local_2c[0] == pbVar10) {
        return false;
      }
      goto LAB_00018e58;
    }
    if (param_3[2] == 0) {
      uVar8 = FUN_00016db0(local_2c);
      if (uVar8 == 0) {
        return false;
      }
      pbVar10 = local_2c[0];
      if ((char)*local_30 < '\0') goto LAB_00018edc;
LAB_00018e84:
      pbVar4 = local_30 + 1;
      uVar5 = (uint)*local_30;
      local_30 = pbVar4;
      if (uVar8 != uVar5) goto LAB_00018e8e;
    }
    else {
      uVar8 = FUN_00016db0(&local_30);
      if (uVar8 == 0) {
        return false;
      }
      uVar5 = FUN_00016db0(local_2c);
      bVar11 = uVar5 == 0x5e;
      if (bVar11) {
        uVar5 = FUN_00016db0(local_2c);
      }
      bVar12 = uVar5 == 0x5d;
      if (bVar12) {
        uVar5 = FUN_00016db0(local_2c);
      }
      bVar12 = bVar12 && uVar8 == 0x5d;
      if (uVar5 != 0 && uVar5 != 0x5d) {
        uVar9 = 0;
        do {
          if ((uVar5 == 0x2d) && (uVar9 != 0 && (*local_2c[0] != 0 && *local_2c[0] != 0x5d))) {
            uVar5 = FUN_00016db0(local_2c);
            bVar13 = uVar9 <= uVar8;
            uVar9 = 0;
            if (uVar8 <= uVar5 && bVar13) {
              bVar12 = true;
            }
          }
          else {
            uVar9 = uVar5;
            if (uVar8 == uVar5) {
              bVar12 = true;
              uVar9 = uVar8;
            }
          }
          uVar5 = FUN_00016db0(local_2c);
        } while (uVar5 != 0 && uVar5 != 0x5d);
      }
      if (bVar11 == bVar12 || uVar5 == 0) {
        return false;
      }
    }
LAB_00018ee8:
    if (-1 < (char)*local_2c[0]) goto LAB_00018e60;
LAB_00018ef2:
    uVar8 = FUN_00016db0(local_2c);
  } while( true );
LAB_00018fda:
  if ((char)*local_2c[0] < '\0') goto LAB_00019010;
LAB_00018fe6:
  uVar8 = (uint)*local_2c[0];
  local_2c[0] = local_2c[0] + 1;
  do {
    if (uVar8 != uVar6) {
      if (uVar8 == uVar7) {
LAB_00018ff6:
        iVar3 = FUN_00016db0(&local_30);
        if (iVar3 == 0) {
          return false;
        }
        goto LAB_00018fda;
      }
      if (uVar8 == 0) {
        return true;
      }
      if (uVar8 == param_4) {
        if (param_3[2] != 0) {
          bVar1 = *local_30;
          break;
        }
        uVar8 = FUN_00016db0(local_2c);
        if (uVar8 == 0) {
          return false;
        }
      }
      if (uVar8 < 0x81) {
        uVar6 = uVar8;
        if (bVar1 != 0) {
          uVar6 = uVar8 & ~((byte)(&DAT_000841c0)[uVar8] & 0x20);
          uVar8 = (uint)(byte)(&DAT_000842d0)[uVar8];
        }
        do {
          pbVar10 = local_30;
          do {
            local_30 = pbVar10 + 1;
            uVar7 = (uint)*pbVar10;
            if (uVar7 == 0) {
              return false;
            }
            pbVar10 = local_30;
          } while (uVar7 != uVar8 && uVar7 != uVar6);
          iVar3 = FUN_00018e38(local_2c[0],local_30,param_3,param_4);
        } while (iVar3 == 0);
        return true;
      }
      while( true ) {
        if ((char)*local_30 < '\0') {
          uVar6 = FUN_00016db0(&local_30);
        }
        else {
          uVar6 = (uint)*local_30;
          local_30 = local_30 + 1;
        }
        if (uVar6 == 0) break;
        if ((uVar8 == uVar6) &&
           (iVar3 = FUN_00018e38(local_2c[0],local_30,param_3,param_4), iVar3 != 0)) {
          return true;
        }
      }
      return false;
    }
    if (uVar6 == uVar7) goto LAB_00018ff6;
    if (-1 < (char)*local_2c[0]) goto LAB_00018fe6;
LAB_00019010:
    uVar8 = FUN_00016db0(local_2c);
  } while( true );
LAB_000190bc:
  bVar2 = 0;
  if (bVar1 == 0) {
LAB_000190f6:
    return bVar2 != 0;
  }
  iVar3 = FUN_00018e38(local_2c[0] + -1,local_30,param_3,param_4);
  if (iVar3 != 0) {
    bVar2 = *local_30;
    goto LAB_000190f6;
  }
  pbVar10 = local_30 + 1;
  bVar2 = *local_30;
  bVar1 = local_30[1];
  local_30 = pbVar10;
  if (0xbf < bVar2) {
    while ((bVar1 & 0xc0) == 0x80) {
      bVar1 = local_30[1];
      local_30 = local_30 + 1;
    }
  }
  goto LAB_000190bc;
}
