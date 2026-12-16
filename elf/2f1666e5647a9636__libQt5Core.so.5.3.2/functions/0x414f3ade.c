// 功能：实现 timeZone：处理相关业务逻辑；调用 QDateTime::timeZone、QTimeZone::systemTimeZoneId、QTimeZone::QTimeZone、FUN_414d7bbc、QTimeZone::isValid，使用字符串 "UTC"，并访问全局量 LAB_414f3b1c，按多分支选择处理路径。
// 名称：timeZone
// 地址：0x414f3ade
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::timeZone() const */

void QDateTime::timeZone(void)

{
  QTimeZone *in_r0;
  int iVar1;
  int *in_r1;
  int *piVar2;
  QByteArray aQStack_20 [4];
  int *local_1c;

  iVar1 = *in_r1;
  local_1c = in_r1;
  switch(*(undefined4 *)(iVar1 + 0x10)) {
  case 0:
    QTimeZone::systemTimeZoneId((QTimeZone *)&local_1c);
    QTimeZone::QTimeZone(in_r0,(QByteArray *)&local_1c);
    FUN_414d7bbc((QTimeZone *)&local_1c);
    return;
  case 1:
    iVar1 = QTimeZone::isValid((QTimeZone *)(iVar1 + 0x18));
    if (iVar1 == 0) {
      iVar1 = *in_r1;
      QByteArray::QByteArray(aQStack_20,"UTC",-1);
      QTimeZone::QTimeZone((QTimeZone *)&local_1c,aQStack_20);
      piVar2 = *(int **)(iVar1 + 0x18);
      *(int **)(iVar1 + 0x18) = local_1c;
      local_1c = piVar2;
      QTimeZone::~QTimeZone((QTimeZone *)&local_1c);
      FUN_414d7bbc(aQStack_20);
    }
    break;
  case 2:
    iVar1 = QTimeZone::isValid((QTimeZone *)(iVar1 + 0x18));
    if (iVar1 == 0) {
      iVar1 = *in_r1;
      QTimeZone::QTimeZone((QTimeZone *)&local_1c,*(int *)(iVar1 + 0x14));
      piVar2 = *(int **)(iVar1 + 0x18);
      *(int **)(iVar1 + 0x18) = local_1c;
      local_1c = piVar2;
      QTimeZone::~QTimeZone((QTimeZone *)&local_1c);
    }
    break;
  case 3:
    goto LAB_414f3b1c;
  default:
    QTimeZone::QTimeZone(in_r0);
    return;
  }
  iVar1 = *in_r1;
LAB_414f3b1c:
  QTimeZone::QTimeZone(in_r0,(QTimeZone *)(iVar1 + 0x18));
  return;
}
