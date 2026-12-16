// 功能：CurrentDataInfo::SetRideInfo：将栈上传入的骑行记录各字段写入 RideInfo_t（+4..+0x18），把两段字符参数经 fromLocal8Bit 转 QString 存入 +0x20/+0x24，并用两个时间戳（QDateTime::fromTime_t）拼接 "M/d hh:mm-hh:mm" 时间范围写入 +0x28。
// 名称：SetRideInfo
// 地址：0x126898
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::SetRideInfo(RideInfo_t&, RIDE_INFO) */

void CurrentDataInfo::SetRideInfo
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  QString *pQVar1;
  undefined4 uVar2;
  undefined1 uStack0000008e;
  undefined1 uStack0000012c;
  undefined4 in_stack_00000130;
  undefined2 uStack00000134;
  ushort in_stack_00000138;
  QDateTime aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  undefined4 local_50;
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38 [3];
  undefined4 local_8;
  undefined4 uStack_4;

  *(undefined4 *)(param_2 + 4) = in_stack_00000130;
  *(uint *)(param_2 + 8) = _uStack0000012c >> 0x10;
  *(uint *)(param_2 + 0xc) = _uStack0000012c & 0xff;
  *(uint *)(param_2 + 0x10) = _uStack00000134 & 0xffff;
  *(uint *)(param_2 + 0x14) = _uStack00000134 >> 0x10;
  *(uint *)(param_2 + 0x18) = (uint)in_stack_00000138;
  local_8 = param_3;
  uStack_4 = param_4;
  QString::fromLocal8Bit_helper((char *)local_38,(int)&local_8);
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x20) = local_38[0];
  local_38[0] = uVar2;
  QString::~QString((QString *)local_38);
  QString::fromLocal8Bit_helper((char *)local_38,(int)&uStack0000008e);
  uVar2 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x24) = local_38[0];
  local_38[0] = uVar2;
  QString::~QString((QString *)local_38);
  QDateTime::fromTime_t((uint)aQStack_60);
  QDateTime::fromTime_t((uint)aQStack_5c);
  QDateTime::date();
  QString::QString(aQStack_58,"M/d ");
  QDate::toString(aQStack_54);
  local_50 = QDateTime::time();
  QString::QString(aQStack_4c,"hh:mm-");
  QTime::toString(aQStack_48);
  pQVar1 = (QString *)QString::append(aQStack_54);
  local_44 = QDateTime::time();
  QString::QString(aQStack_40,"hh:mm");
  QTime::toString(aQStack_3c);
  pQVar1 = (QString *)QString::append(pQVar1);
  QString::operator=((QString *)(param_2 + 0x28),pQVar1);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDateTime::~QDateTime(aQStack_60);
  return;
}
