// 功能：实现 match：检查条件或比较数据并返回判断结果；调用 QAbstractItemModel::match、FUN_414d7bdc、FUN_4157fc0e、QVariant::cmp、FUN_415802c0，操作全局量 LAB_4157e18e、LAB_4157e334，按多分支选择处理路径，包含循环遍历。
// 名称：match
// 地址：0x4157e0e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::match(QModelIndex const&, int, QVariant const&, int, QFlags<Qt::MatchFlag>)
   const */

int * QAbstractItemModel::match
                (int *param_1,int *param_2,int *param_3,undefined4 param_4,QVariant *param_5,
                int param_6,uint param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int local_98;
  undefined1 *local_80;
  undefined1 auStack_7c [4];
  QVariant aQStack_78 [16];
  QString aQStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined1 *local_38 [5];

  *param_1 = (int)QListData::shared_null;
  uVar2 = (param_7 & 0x1f) >> 4;
  local_80 = QArrayData::shared_null;
  (**(code **)(*param_2 + 0x34))(auStack_58);
  iVar5 = *param_3;
  local_98 = (**(code **)(*param_2 + 0x3c))(param_2,auStack_58);
  iVar6 = 0;
  do {
    if ((param_7 & 0x20) == 0) {
      if (iVar6 != 0) {
LAB_4157e18e:
        FUN_414d7bdc(&local_80);
        return param_1;
      }
    }
    else if (1 < iVar6) goto LAB_4157e18e;
    while ((iVar5 < local_98 &&
           ((param_6 == -1 || (*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) < param_6))))) {
      (**(code **)(*param_2 + 0x30))(auStack_48,param_2,iVar5,param_3[1],auStack_58);
      iVar3 = FUN_4157fc0e(auStack_48);
      if (iVar3 == 0) goto LAB_4157e334;
      (**(code **)(*param_2 + 0x48))(aQStack_78,param_2,auStack_48,param_4);
      if ((param_7 & 0xf) == 0) {
        iVar3 = ::QVariant::cmp(param_5,aQStack_78);
        if (iVar3 != 0) {
          FUN_415802c0(param_1,auStack_48);
        }
        goto LAB_4157e24e;
      }
      if (*(int *)(local_80 + 4) == 0) {
        ::QVariant::toString();
        puVar1 = local_38[0];
        local_38[0] = local_80;
        local_80 = puVar1;
        FUN_414d7bdc(local_38);
      }
      ::QVariant::toString();
      switch(param_7 & 0xf) {
      case 2:
        iVar3 = QString::startsWith(aQStack_68,&local_80,uVar2);
        break;
      case 3:
        iVar3 = QString::endsWith(aQStack_68,&local_80,uVar2);
        break;
      case 4:
        QRegExp::QRegExp((QRegExp *)local_38,&local_80,uVar2,0);
        iVar3 = QRegExp::exactMatch((QRegExp *)local_38,aQStack_68);
        goto LAB_4157e23a;
      case 5:
        QRegExp::QRegExp((QRegExp *)local_38,&local_80,uVar2,1);
        iVar3 = QRegExp::exactMatch((QRegExp *)local_38,aQStack_68);
LAB_4157e23a:
        QRegExp::~QRegExp((QRegExp *)local_38);
        break;
      default:
        iVar3 = QString::indexOf(aQStack_68,&local_80,0,uVar2);
        if (iVar3 == -1) goto LAB_4157e248;
        goto LAB_4157e28e;
      case 8:
        iVar3 = QString::compare(aQStack_68,&local_80,uVar2);
        if (iVar3 == 0) goto LAB_4157e28e;
        goto LAB_4157e248;
      }
      if (iVar3 != 0) {
LAB_4157e28e:
        FUN_415802c0(param_1,auStack_48);
      }
LAB_4157e248:
      FUN_414d7bdc(aQStack_68);
LAB_4157e24e:
      if (((param_7 & 0x40) != 0) &&
         (iVar3 = (**(code **)(*param_2 + 0x44))(param_2,auStack_48), iVar3 != 0)) {
        pcVar4 = *(code **)(*param_2 + 0xa4);
        (**(code **)(*param_2 + 0x30))(local_38,param_2,0,local_44,auStack_48);
        if (*(int *)(local_80 + 4) == 0) {
          ::QVariant::QVariant((QVariant *)aQStack_68,param_5);
        }
        else {
          ::QVariant::QVariant((QVariant *)aQStack_68,(QString *)&local_80);
        }
        if (param_6 == -1) {
          iVar3 = -1;
        }
        else {
          iVar3 = param_6 - (*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8));
        }
        (*pcVar4)(auStack_7c,param_2,local_38,param_4,aQStack_68,iVar3,param_7);
        FUN_415808b2(param_1,auStack_7c);
        FUN_4157fd7c(auStack_7c);
        ::QVariant::~QVariant((QVariant *)aQStack_68);
      }
      ::QVariant::~QVariant(aQStack_78);
LAB_4157e334:
      iVar5 = iVar5 + 1;
    }
    iVar6 = iVar6 + 1;
    iVar5 = 0;
    local_98 = *param_3;
  } while( true );
}
