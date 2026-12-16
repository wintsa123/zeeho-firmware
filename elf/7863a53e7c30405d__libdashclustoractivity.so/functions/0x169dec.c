// 功能：DashTheme04 的槽（CommonMessageBox::BtnId）分派，操作 0 释放槽对象，1 调用保存的成员函数，2 比较成员函数指针并写回结果。
// 名称：impl
// 地址：0x169dec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (DashTheme04::*)(CommonMessageBox::BtnId),
   QtPrivate::List<CommonMessageBox::BtnId>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*,
   void**, bool*) */

void QtPrivate::
     QSlotObject<void(DashTheme04::*)(CommonMessageBox::BtnId),QtPrivate::List<CommonMessageBox::BtnId>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  bool bVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;

  // 槽对象 +0xc 的有符号值右移一位得到接收者调整量。最低位为 1 时 +8 是虚表偏移，否则是直接调用地址。
  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    iVar2 = *(int *)(param_2 + 0xc) >> 1;
    if (*(int *)(param_2 + 0xc) << 0x1f < 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_3 + iVar2));
    }
                    /* WARNING: Could not recover jumptable at 0x00169e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_3 + iVar2,*(undefined4 *)param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == (QSlotObjectBase *)0x0) {
      return;
    }
    operator_delete(param_2,0x10);
    return;
  }
  if (*param_4 == *(void **)(param_2 + 8)) {
    if (param_4[1] == *(void **)(param_2 + 0xc)) {
      bVar1 = true;
      goto LAB_00169e40;
    }
    if (*param_4 == (void *)0x0) {
      bVar1 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_00169e40;
    }
  }
  bVar1 = false;
LAB_00169e40:
  *param_5 = bVar1;
  return;
}
