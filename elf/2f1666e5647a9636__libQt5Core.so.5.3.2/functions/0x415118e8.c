// 功能：实现 section：处理相关业务逻辑；调用 QString::section、split、FUN_414d5462、append、FUN_414d7bdc，操作全局量 LAB_41511922、LAB_4151196a，根据条件分支处理，包含循环遍历。
// 名称：section
// 地址：0x415118e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::section(QString const&, int, int, QFlags<QString::SectionFlag>) const */

undefined4 *
QString::section(undefined4 *param_1,undefined4 param_2,QString *param_3,int param_4,int param_5,
                uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4c;
  int local_34;
  undefined1 *local_30;
  int local_2c [2];

  split(&local_34,param_2,param_3,0,(param_6 & 8) == 0);
  iVar2 = *(int *)(local_34 + 8);
  iVar3 = *(int *)(local_34 + 0xc);
  if (iVar3 == iVar2) {
    *param_1 = QArrayData::shared_null;
    goto LAB_41511922;
  }
  if ((param_6 & 1) == 0) {
    if (param_4 < 0) {
      param_4 = param_4 + (iVar3 - iVar2);
    }
    if (param_5 < 0) {
      iVar3 = iVar3 - iVar2;
      goto LAB_4151196a;
    }
  }
  else {
    iVar3 = iVar3 - iVar2;
    piVar1 = (int *)(local_34 + (iVar2 + 0x40000003) * 4);
    iVar5 = 0;
    for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
      piVar1 = piVar1 + 1;
      if (*(int *)(*piVar1 + 4) == 0) {
        iVar5 = iVar5 + 1;
      }
    }
    if (param_4 < 0) {
      param_4 = param_4 + (iVar3 - iVar5);
    }
    if (param_5 < 0) {
      iVar3 = iVar3 - iVar5;
LAB_4151196a:
      param_5 = param_5 + iVar3;
    }
  }
  iVar5 = 0;
  local_30 = QArrayData::shared_null;
  iVar2 = param_5;
  local_4c = param_4;
  for (iVar3 = 0; (iVar5 <= param_5 && (iVar3 < *(int *)(local_34 + 0xc) - *(int *)(local_34 + 8)));
      iVar3 = iVar3 + 1) {
    local_2c[0] = *(int *)(local_34 + (*(int *)(local_34 + 8) + iVar3) * 4 + 0x10);
    FUN_414d5462();
    iVar4 = *(int *)(local_2c[0] + 4);
    if (param_4 <= iVar5) {
      if (param_4 == iVar5) {
        local_4c = iVar3;
        if (param_5 != param_4) goto LAB_415119fa;
        iVar2 = iVar3;
      }
      else {
        if (param_5 == iVar5) {
          iVar2 = iVar3;
        }
LAB_415119fa:
        if (param_4 < iVar5) {
          append((QString *)&local_30,param_3);
        }
      }
      append((QString *)&local_30,(QString *)local_2c);
    }
    if ((iVar4 != 0) || ((param_6 & 1) == 0)) {
      iVar5 = iVar5 + 1;
    }
    FUN_414d7bdc((QString *)local_2c);
  }
  if (((param_6 & 2) != 0) && (local_4c != 0)) {
    FUN_41512708((QString *)&local_30,param_3);
  }
  if (((int)(param_6 << 0x1d) < 0) &&
     (iVar2 < (*(int *)(local_34 + 0xc) - *(int *)(local_34 + 8)) + -1)) {
    append((QString *)&local_30,param_3);
  }
  *param_1 = local_30;
  local_30 = QArrayData::shared_null;
  FUN_414d7bdc((QString *)&local_30);
LAB_41511922:
  FUN_414dac86(&local_34);
  return param_1;
}
