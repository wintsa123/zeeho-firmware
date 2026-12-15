// 功能：实现 validateChars：检查条件或比较数据并返回判断结果；调用 QLocaleData::validateChars、QByteArray::clear、QByteArray::reserve、FUN_414fcef2、FUN_41501cfa，操作全局量 LAB_414fd810，按多分支选择处理路径，包含循环遍历。
// 名称：validateChars
// 地址：0x414fd750
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocaleData::validateChars(QString const&, QLocaleData::NumberMode, QByteArray*, int) const */

undefined4 __thiscall
QLocaleData::validateChars
          (QLocaleData *this,int *param_1,int param_3,QByteArray *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  bool bVar9;

  QByteArray::clear(param_4);
  iVar6 = 0;
  iVar8 = 0;
  bVar7 = false;
  bVar1 = false;
  bVar5 = false;
  QByteArray::reserve(param_4,*(int *)(*param_1 + 4));
  bVar9 = false;
  bVar2 = false;
  do {
    if (*(int *)(*param_1 + 4) <= iVar6) {
      return 1;
    }
    uVar3 = FUN_414fcef2(*param_1,iVar6);
    uVar4 = FUN_41501cfa(this,uVar3);
    if ((uVar4 - 0x30 & 0xff) < 10) {
      if ((param_3 == 0) || (!bVar7)) {
        bVar5 = true;
      }
      else {
        bVar5 = bVar7;
        if ((param_5 != -1) && (iVar8 = iVar8 + 1, param_5 < iVar8)) {
          return 0;
        }
      }
    }
    else if (uVar4 < 0x2f) {
      if (uVar4 < 0x2b) {
        return 0;
      }
      switch(uVar4) {
      case 0x2c:
        if (!bVar5) {
          return 0;
        }
        bVar5 = false;
        if (bVar1) {
          return 0;
        }
        goto LAB_414fd810;
      default:
        if (param_3 == 2) {
          if ((iVar6 != 0) && (!bVar9)) {
            return 0;
          }
        }
        else if (iVar6 != 0) {
          return 0;
        }
        break;
      case 0x2e:
        if (param_3 == 0) {
          return 0;
        }
        if (bVar1) {
          return 0;
        }
        bVar1 = true;
        bVar7 = true;
      }
      bVar5 = false;
    }
    else {
      if (uVar4 != 0x65) {
        return 0;
      }
      if (param_3 != 2) {
        return 0;
      }
      if (bVar2) {
        return 0;
      }
      bVar5 = false;
      bVar2 = true;
      bVar7 = bVar5;
    }
LAB_414fd810:
    bVar9 = uVar4 == 0x65;
    if (uVar4 != 0x2c) {
      QByteArray::append(param_4,(char)uVar4);
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
