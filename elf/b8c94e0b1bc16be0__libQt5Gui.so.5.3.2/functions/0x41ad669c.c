// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QAccessibleEvent、QAccessibleEvent::uniqueId、FUN_41ad6b0a，使用字符串 "QAccessibleEvent("，并访问全局量 DAT_41bc2f8b，根据条件分支处理。
// 名称：operator<<
// 地址：0x41ad669c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QAccessibleEvent const&) */

undefined4 operator<<(undefined4 param_1,QTextStream *param_2,QAccessibleEvent *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QTextStream *this;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_28;
  QTextStream *local_24;
  QAccessibleEvent *pQStack_20;

  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  uStack_28 = param_1;
  local_24 = param_2;
  pQStack_20 = param_3;
  FUN_41ad6b32(param_2,"QAccessibleEvent(");
  if (*(int *)(param_3 + 8) == 0) {
    *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
    puVar1 = (undefined4 *)FUN_41ad6b32(param_2,"no object, uniqueId=");
    uVar4 = QAccessibleEvent::uniqueId(param_3);
    QTextStream::operator<<((QTextStream *)*puVar1,uVar4);
    FUN_41ad6b0a(puVar1);
  }
  else {
    *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
    puVar1 = (undefined4 *)FUN_41ad6b32(param_2,"object=");
    hex((QTextStream *)*puVar1);
    FUN_41ad6afe(&uStack_28,puVar1);
    operator<<(&local_24,&uStack_28,*(undefined4 *)(param_3 + 8));
    dec(local_24);
    FUN_41ad6ecc(&local_24);
    FUN_41ad6ecc(&uStack_28);
    *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
    uVar2 = FUN_41ad6b32(param_2,"child=");
    FUN_41ad6b1e(uVar2,*(undefined4 *)(param_3 + 0xc));
  }
  uVar2 = FUN_41ad6b32(param_2," event=");
  uVar3 = qAccessibleEventString(*(undefined4 *)(param_3 + 4));
  FUN_41ad6b32(uVar2,uVar3);
  if (*(int *)(param_3 + 4) == 0x800a) {
    uVar4 = *(uint *)(param_3 + 0x10);
    uVar5 = *(uint *)(param_3 + 0x14);
    FUN_41ad6b32(param_2,"State changed:");
    if ((int)(uVar4 << 0x1f) < 0) {
      FUN_41ad6b32(param_2,"disabled");
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      FUN_41ad6b32(param_2,"selected");
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      FUN_41ad6b32(param_2,"focusable");
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      FUN_41ad6b32(param_2,"focused");
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      FUN_41ad6b32(param_2,"pressed");
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      FUN_41ad6b32(param_2,"checkable");
    }
    if ((int)(uVar4 << 0x19) < 0) {
      FUN_41ad6b32(param_2,"checked");
    }
    if ((int)(uVar4 << 0x18) < 0) {
      FUN_41ad6b32(param_2,"checkStateMixed");
    }
    uVar6 = (uVar4 & 0xffff) >> 8;
    if ((int)(uVar4 << 0x17) < 0) {
      FUN_41ad6b32(param_2,"readOnly");
    }
    if ((int)(uVar6 << 0x1e) < 0) {
      FUN_41ad6b32(param_2,"hotTracked");
    }
    if ((int)(uVar6 << 0x1d) < 0) {
      FUN_41ad6b32(param_2,"defaultButton");
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      FUN_41ad6b32(param_2,"expanded");
    }
    if ((int)(uVar6 << 0x1b) < 0) {
      FUN_41ad6b32(param_2,"collapsed");
    }
    if ((int)(uVar6 << 0x1a) < 0) {
      FUN_41ad6b32(param_2,&DAT_41bc2f8b);
    }
    if ((int)(uVar6 << 0x19) < 0) {
      FUN_41ad6b32(param_2,"expandable");
    }
    if ((uVar6 & 0x80) != 0) {
      FUN_41ad6b32(param_2,"marqueed");
    }
    uVar6 = (uVar4 & 0xffffff) >> 0x10;
    if ((int)(uVar4 << 0xf) < 0) {
      FUN_41ad6b32(param_2,"animated");
    }
    if ((int)(uVar6 << 0x1e) < 0) {
      FUN_41ad6b32(param_2,"invisible");
    }
    if ((int)(uVar6 << 0x1d) < 0) {
      FUN_41ad6b32(param_2,"offscreen");
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      FUN_41ad6b32(param_2,"sizeable");
    }
    if ((int)(uVar6 << 0x1b) < 0) {
      FUN_41ad6b32(param_2,"movable");
    }
    if ((int)(uVar6 << 0x1a) < 0) {
      FUN_41ad6b32(param_2,"selfVoicing");
    }
    if ((int)(uVar6 << 0x19) < 0) {
      FUN_41ad6b32(param_2,"selectable");
    }
    if ((uVar6 & 0x80) != 0) {
      FUN_41ad6b32(param_2,"linked");
    }
    uVar6 = uVar4 >> 0x18;
    if ((int)(uVar4 << 7) < 0) {
      FUN_41ad6b32(param_2,"traversed");
    }
    if ((int)(uVar6 << 0x1e) < 0) {
      FUN_41ad6b32(param_2,"multiSelectable");
    }
    if ((int)(uVar6 << 0x1d) < 0) {
      FUN_41ad6b32(param_2,"extSelectable");
    }
    if ((int)(uVar6 << 0x1c) < 0) {
      FUN_41ad6b32(param_2,"passwordEdit");
    }
    if ((int)(uVar6 << 0x1b) < 0) {
      FUN_41ad6b32(param_2,"hasPopup");
    }
    if ((int)(uVar6 << 0x1a) < 0) {
      FUN_41ad6b32(param_2,"modal");
    }
    if ((int)(uVar6 << 0x19) < 0) {
      FUN_41ad6b32(param_2,"active");
    }
    if ((uVar4 >> 0x18 & 0x80) != 0) {
      FUN_41ad6b32(param_2,"invalid");
    }
    if ((uVar5 & 1) != 0) {
      FUN_41ad6b32(param_2,"editable");
    }
    if ((int)(uVar5 << 0x1e) < 0) {
      FUN_41ad6b32(param_2,"multiLine");
    }
    if ((int)(uVar5 << 0x1d) < 0) {
      FUN_41ad6b32(param_2,"selectableText");
    }
    if ((int)(uVar5 << 0x1c) < 0) {
      FUN_41ad6b32(param_2,"supportsAutoCompletion");
    }
  }
  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  FUN_41ad6b32(param_2,")");
  this = *(QTextStream **)param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  FUN_41ad6afe(param_1,param_2);
  return param_1;
}
