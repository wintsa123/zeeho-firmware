// 功能：管理 Qt 槽对象的调用与释放，间接目标需结合连接时保存的成员函数指针确认。
// 名称：impl
// 地址：0x13cc64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (DrivingAssistanceSet::*)(_tStrInfo_SetIt4),
   QtPrivate::List<_tStrInfo_SetIt4>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*,
   void**, bool*) */

void QtPrivate::
     QSlotObject<void(DrivingAssistanceSet::*)(_tStrInfo_SetIt4),QtPrivate::List<_tStrInfo_SetIt4>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  code *pcVar4;

  if (param_1 == 1) {
    pcVar4 = *(code **)(param_2 + 8);
    puVar3 = param_4[1];
    iVar1 = *(int *)(param_2 + 0xc) >> 1;
    if (*(int *)(param_2 + 0xc) << 0x1f < 0) {
      pcVar4 = *(code **)(pcVar4 + *(int *)(param_3 + iVar1));
    }
    (*pcVar4)(param_3 + iVar1,*puVar3,puVar3[1],puVar3[2],puVar3[3],
              CONCAT22(CONCAT11((char)((uint)param_2 >> 0x18),*(undefined1 *)((int)puVar3 + 0x12)),
                       *(undefined2 *)(puVar3 + 4)),param_3);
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
      bVar2 = true;
      goto LAB_0013ccd4;
    }
    if (*param_4 == (void *)0x0) {
      bVar2 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_0013ccd4;
    }
  }
  bVar2 = false;
LAB_0013ccd4:
  *param_5 = bVar2;
  return;
}
