// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QScrollArea::sizeHint、QFontMetrics::QFontMetrics、QFontMetrics::height、QFontMetrics::~QFontMetrics、FUN_4186e0fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizeHint
// 地址：0x4190840e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::sizeHint() const */

void QScrollArea::sizeHint(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_r1;
  int iVar4;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar4 = *(int *)(in_r1 + 4);
  local_30 = (int)*(short *)(iVar4 + 0x118) << 1;
  local_2c = local_30;
  QFontMetrics::QFontMetrics((QFontMetrics *)&local_28,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
  iVar2 = QFontMetrics::height();
  QFontMetrics::~QFontMetrics((QFontMetrics *)&local_28);
  piVar3 = (int *)FUN_4186e0fe(iVar4 + 0x18c);
  if (piVar3 == (int *)0x0) {
    local_30 = iVar2 * 0xc + local_30;
    local_2c = local_2c + iVar2 * 8;
  }
  else {
    if ((*(int *)(iVar4 + 0x194) < 0) || (*(int *)(iVar4 + 0x198) < 0)) {
      if (*(char *)(iVar4 + 0x19c) == '\0') {
        FUN_41876a52((QFontMetrics *)&local_28,piVar3[5] + 0x10);
        local_38 = local_28;
        iStack_34 = local_24;
      }
      else {
        (**(code **)(*piVar3 + 0x38))(&local_38);
      }
      *(int *)(iVar4 + 0x194) = local_38;
      *(int *)(iVar4 + 0x198) = iStack_34;
    }
    local_30 = local_30 + *(int *)(iVar4 + 0x194);
    local_2c = local_2c + *(int *)(iVar4 + 0x198);
  }
  iVar1 = local_30;
  if (*(int *)(iVar4 + 0x138) == 2) {
    (**(code **)(**(int **)(iVar4 + 0x134) + 0x38))((QFontMetrics *)&local_28);
    local_30 = local_28 + iVar1;
  }
  iVar1 = local_2c;
  if (*(int *)(iVar4 + 0x13c) == 2) {
    (**(code **)(**(int **)(iVar4 + 0x130) + 0x38))((QFontMetrics *)&local_28);
    local_2c = local_24 + iVar1;
  }
  local_28 = iVar2 * 0x24;
  local_24 = iVar2 * 0x18;
  FUN_418dc226();
  return;
}
