// 功能：实现 canceledGestures：处理相关业务逻辑；调用 QGestureEvent::canceledGestures、FUN_4188cc0c、QGesture::state、FUN_41874390、FUN_41873dbe，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：canceledGestures
// 地址：0x4188c2a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::canceledGestures() const */

void QGestureEvent::canceledGestures(void)

{
  undefined4 *in_r0;
  int iVar1;
  int in_r1;
  QGesture *this;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 *local_18;
  undefined4 *puStack_14;

  *in_r0 = &QListData::shared_null;
  FUN_4188cc0c(auStack_20,in_r1 + 0xc);
  while( true ) {
    if (local_1c != 0) break;
    if (local_18 == puStack_14) break;
    this = (QGesture *)*local_18;
    local_1c = 1;
    do {
      iVar1 = QGesture::state(this);
      if (iVar1 == 4) {
        FUN_41874390();
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    local_18 = local_18 + 1;
    local_1c = 0;
  }
  local_1c = local_1c + 1;
  FUN_41873dbe(auStack_20);
  return;
}
