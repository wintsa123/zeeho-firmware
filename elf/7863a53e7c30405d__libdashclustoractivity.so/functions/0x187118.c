// 功能：MessageCenter 元调用分派：调用类型0、索引0 时复制三个 QString 参数及附加字段，调用 slot_rxMessageCenterUpdate(消息类型对象, 两个 QString 参数) 后析构局部 QString。
// 名称：FUN_00187118
// 地址：0x187118
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00187118(MessageCenter *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  RefCount *local_3c;
  RefCount *local_38;
  RefCount *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;

  if (param_3 == 0 && param_2 == 0) {
    puVar1 = *(undefined4 **)(param_4 + 4);
    local_34 = (RefCount *)*puVar1;
    QtPrivate::RefCount::ref(local_34);
    local_30 = puVar1[1];
    local_2c = puVar1[2];
    local_28 = puVar1[3];
    local_24 = *(undefined1 *)(puVar1 + 4);
    local_20 = puVar1[5];
    local_1c = *(undefined1 *)(puVar1 + 6);
    local_1b = *(undefined1 *)((int)puVar1 + 0x19);
    local_3c = (RefCount *)**(undefined4 **)(param_4 + 8);
    QtPrivate::RefCount::ref(local_3c);
    local_38 = (RefCount *)**(undefined4 **)(param_4 + 0xc);
    QtPrivate::RefCount::ref(local_38);
    MessageCenter::slot_rxMessageCenterUpdate
              (param_1,(QString *)&local_34,(QString *)&local_3c,(QString *)&local_38);
    QString::~QString((QString *)&local_38);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_34);
  }
  return;
}
