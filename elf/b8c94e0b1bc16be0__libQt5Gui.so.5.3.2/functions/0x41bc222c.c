// 功能：QTextDocument：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41bc222c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTextDocument::qt_metacall(QTextDocument *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  QUrl *pQVar4;
  int iVar5;
  undefined4 uVar6;
  QArrayData *pQVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  QTextDocument *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar3 = QObject::qt_metacall();
  if (iVar3 < 0) {
    return iVar3;
  }
  if (param_2 == 0) {
    if (iVar3 < 0x10) {
      FUN_41bc2044(this,0,iVar3,param_4);
    }
LAB_41bc224e:
    return iVar3 + -0x10;
  }
  if (param_2 == 0xc) {
    if (iVar3 < 0x10) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41bc224e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QUrl *)*param_4;
      switch(iVar3) {
      case 0:
        setUndoRedoEnabled(SUB41(this,0));
        break;
      case 1:
        setModified(this,(bool)*pQVar4);
        break;
      case 2:
        setPageSize(this,(QSizeF *)pQVar4);
        break;
      case 3:
        setDefaultFont(this,(QFont *)pQVar4);
        break;
      case 4:
        setUseDesignMetrics(this,(bool)*pQVar4);
        break;
      case 6:
        setTextWidth(*(float *)pQVar4);
        break;
      case 8:
        setIndentWidth(this,*(float *)pQVar4);
        break;
      case 9:
        setDefaultStyleSheet(this,(QString *)pQVar4);
        break;
      case 10:
        setMaximumBlockCount(this,*(int *)pQVar4);
        break;
      case 0xb:
        setDocumentMargin(this,*(float *)pQVar4);
        break;
      case 0xc:
        setBaseUrl(this,pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar3;
      }
      if (iVar3 < 0xd) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41bc2272_default;
  }
  puVar9 = (undefined8 *)*param_4;
  switch(iVar3) {
  case 0:
    uVar2 = isUndoRedoEnabled(this);
    goto LAB_41bc228a;
  case 1:
    uVar2 = isModified(this);
    goto LAB_41bc228a;
  case 2:
    uVar10 = pageSize(this);
    goto LAB_41bc229e;
  case 3:
    defaultFont();
    uVar8 = *(undefined4 *)puVar9;
    *(QTextDocument **)puVar9 = local_20;
    uVar6 = *(undefined4 *)((int)puVar9 + 4);
    *(int *)((int)puVar9 + 4) = local_1c;
    local_20 = (QTextDocument *)uVar8;
    local_1c = uVar6;
    QFont::~QFont((QFont *)&local_20);
    break;
  case 4:
    uVar2 = useDesignMetrics(this);
LAB_41bc228a:
    *(undefined1 *)puVar9 = uVar2;
    break;
  case 5:
    uVar10 = size(this);
LAB_41bc229e:
    *puVar9 = uVar10;
    break;
  case 6:
    uVar8 = textWidth(this);
    goto LAB_41bc22e0;
  case 7:
    uVar8 = blockCount(this);
    goto LAB_41bc22ec;
  case 8:
    uVar8 = indentWidth(this);
    goto LAB_41bc22e0;
  case 9:
    defaultStyleSheet();
    pQVar7 = *(QArrayData **)puVar9;
    *(QTextDocument **)puVar9 = local_20;
    if (*(int *)pQVar7 != 0) {
      if (*(int *)pQVar7 == -1) break;
      do {
        ExclusiveAccess(pQVar7);
        iVar5 = *(int *)pQVar7;
        bVar1 = (bool)hasExclusiveAccess(pQVar7);
      } while (!bVar1);
      *(int *)pQVar7 = iVar5 + -1;
      if (iVar5 + -1 != 0) break;
    }
    local_20 = (QTextDocument *)pQVar7;
    QArrayData::deallocate(pQVar7,2,4);
    break;
  case 10:
    uVar8 = maximumBlockCount(this);
LAB_41bc22ec:
    *(undefined4 *)puVar9 = uVar8;
    break;
  case 0xb:
    uVar8 = documentMargin(this);
LAB_41bc22e0:
    *(undefined4 *)puVar9 = uVar8;
    break;
  case 0xc:
    baseUrl();
    uVar8 = *(undefined4 *)puVar9;
    *(QTextDocument **)puVar9 = local_20;
    local_20 = (QTextDocument *)uVar8;
    QUrl::~QUrl((QUrl *)&local_20);
  }
switchD_41bc2272_default:
  return iVar3 + -0xd;
}
