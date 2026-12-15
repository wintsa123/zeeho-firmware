// 功能：LastDataInfo::GetRideInfoRecord：经 MCUCOMModule 请求骑行记录，解析返回状态（uVar1 类型字节、uVar5 记录状态）；状态 1 且类型非 0xcf 时拷贝记录并 SetRideInfo 填充后 setShowType 刷新；否则按状态 0→显示类型 0、1→显示类型 1 并填记录、2→4、3→保持、其他→2 后刷新并打印 sta/pre_ride_info_status 日志；MCU 单例为空时仅打印失败日志。
// 名称：GetRideInfoRecord
// 地址：0x1270f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LastDataInfo::GetRideInfoRecord() */

void __thiscall LastDataInfo::GetRideInfoRecord(LastDataInfo *this)

{
  uint uVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug *this_00;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_1340 [320];
  QDebug aQStack_1200 [4];
  undefined4 uStack_11fc;
  undefined4 local_11f8;
  char *local_11f4;
  char *local_11f0;
  char *local_11ec;
  uint uStack_11e8;
  undefined4 local_11e4;
  char *local_11e0;
  char *local_11dc;
  char *local_11d8;
  undefined4 local_1094;
  undefined4 uStack_1090;
  undefined1 auStack_108c [4208];

  iVar2 = MCUCOMModule::GetInstance();
  this_00 = (QDebug *)&uStack_11fc;
  if (iVar2 == 0) {
    uStack_11e8 = 1;
    local_11e4 = 0x67;
    local_11e0 = "../Menu/ZeehoSet/LastDataInfo.cpp";
    local_11dc = "virtual void LastDataInfo::GetRideInfoRecord()";
    local_11d8 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(this_00,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Failed to get MCUCOMModule instance");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetRideInfoRecord");
    QDebug::operator<<(pQVar3,0x67);
    goto LAB_00127230;
  }
  MCUCOMModule::mcucom_get_ride_info_record();
  uStack_11fc = 1;
  local_11f8 = 0x4c;
  uVar5 = uStack_11e8 >> 8 & 0xff;
  local_11f4 = "../Menu/ZeehoSet/LastDataInfo.cpp";
  uVar1 = (uint)local_11e0 >> 0x18;
  this_00 = aQStack_1200;
  local_11f0 = "virtual void LastDataInfo::GetRideInfoRecord()";
  local_11ec = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(this_00,"GetRideInfoRecord");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x4c);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar1);
  QDebug::operator<<(pQVar3,uVar5);
  QDebug::~QDebug(this_00);
  if ((uVar1 != 0xcf) && (uVar5 == 1)) {
    CurrentDataInfo::setShowType((CurrentDataInfo *)this);
    return;
  }
  switch(uVar5) {
  case 0:
    uVar4 = 0;
    break;
  case 1:
    *(undefined4 *)(this + 0x68) = 1;
    memcpy(auStack_1340,auStack_108c,0x13c);
    CurrentDataInfo::SetRideInfo(this,this + 0x68,local_1094,uStack_1090);
    goto switchD_0012718e_caseD_3;
  case 2:
    uVar4 = 4;
    break;
  case 3:
    goto switchD_0012718e_caseD_3;
  default:
    uVar4 = 2;
  }
  *(undefined4 *)(this + 0x68) = uVar4;
switchD_0012718e_caseD_3:
  CurrentDataInfo::setShowType((CurrentDataInfo *)this);
  uStack_11fc = 1;
  local_11f8 = 100;
  local_11f4 = "../Menu/ZeehoSet/LastDataInfo.cpp";
  local_11f0 = "virtual void LastDataInfo::GetRideInfoRecord()";
  local_11ec = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)
           QDebug::operator<<(this_00,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"sta=");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0x68));
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"pre_ride_info_status=");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar5);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetRideInfoRecord");
  QDebug::operator<<(pQVar3,100);
LAB_00127230:
  QDebug::~QDebug(this_00);
  return;
}
