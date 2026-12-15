// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 QIntValidator::validate、QValidator::locale、FUN_41bb215c、QLocaleData::validateChars、QLocale::~QLocale，操作全局量 LAB_41bb1f1c、LAB_41bb1f08，根据条件分支处理，读写参数对象字段。
// 名称：validate
// 地址：0x41bb1ec0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::validate(QString&, int&) const */

char QIntValidator::validate(QString *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  bool local_2a;
  bool local_29;
  undefined4 *local_28;
  undefined4 *local_24;

  local_28 = &QArrayData::shared_null;
  QValidator::locale();
  FUN_41bb215c((QLocale *)&local_24);
  iVar4 = QLocaleData::validateChars(*local_24,param_2,0,&local_28,0xffffffff);
  QLocale::~QLocale((QLocale *)&local_24);
  if (iVar4 != 0) {
    if (local_28[1] == 0) {
LAB_41bb1f1c:
      cVar3 = '\x01';
      goto LAB_41bb1f08;
    }
    cVar3 = (char)&local_28;
    if (((*(int *)(param_1 + 8) < 0) || (iVar4 = QByteArray::startsWith(cVar3), iVar4 == 0)) &&
       ((-1 < *(int *)(param_1 + 0xc) || (iVar4 = QByteArray::startsWith(cVar3), iVar4 == 0)))) {
      if ((local_28[1] == 1) &&
         ((cVar3 = *(char *)((int)local_28 + local_28[3]), cVar3 == '+' || (cVar3 == '-'))))
      goto LAB_41bb1f1c;
      lVar8 = QLocaleData::bytearrayToLongLong
                        ((char *)((int)local_28 + local_28[3]),10,&local_2a,&local_29);
      iVar4 = (int)((ulonglong)lVar8 >> 0x20);
      uVar5 = (uint)lVar8;
      if ((local_29 == false) && (local_2a != false)) {
        uVar7 = *(uint *)(param_1 + 8);
        iVar1 = (int)uVar7 >> 0x1f;
        if ((int)((iVar4 - iVar1) - (uint)(uVar5 < uVar7)) < 0 ==
            (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)(uVar5 < uVar7)))) {
          uVar6 = *(uint *)(param_1 + 0xc);
          iVar2 = (int)uVar6 >> 0x1f;
          if ((int)((iVar2 - iVar4) - (uint)(uVar6 < uVar5)) < 0 ==
              (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar6 < uVar5)))) {
            QValidator::locale();
            QLocale::toInt((QString *)&local_24,(bool *)param_2);
            QLocale::~QLocale((QLocale *)&local_24);
            if (local_2a != false) {
              cVar3 = '\x02';
              goto LAB_41bb1f08;
            }
            goto LAB_41bb1f1c;
          }
          if (-1 < lVar8) {
LAB_41bb1fd8:
            iVar4 = -iVar4 - (uint)(uVar5 != 0);
            if ((int)((iVar4 - iVar1) - (uint)(-uVar5 < uVar7)) < 0 ==
                (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)(-uVar5 < uVar7)))) {
              local_2a = true;
            }
            else {
              local_2a = false;
            }
            goto LAB_41bb1fea;
          }
        }
        else if (-1 < lVar8) {
          uVar6 = *(uint *)(param_1 + 0xc);
          iVar2 = (int)uVar6 >> 0x1f;
          if ((int)((iVar2 - iVar4) - (uint)(uVar6 < uVar5)) < 0 !=
              (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar6 < uVar5))))
          goto LAB_41bb1fd8;
LAB_41bb1fea:
          cVar3 = local_2a;
          goto LAB_41bb1f08;
        }
        cVar3 = (int)((iVar4 - iVar1) - (uint)(uVar5 < uVar7)) < 0 ==
                (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)(uVar5 < uVar7)));
        goto LAB_41bb1f08;
      }
    }
  }
  cVar3 = '\0';
LAB_41bb1f08:
  FUN_41adc2cc(&local_28);
  return cVar3;
}
