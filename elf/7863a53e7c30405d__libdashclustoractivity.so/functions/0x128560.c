// 功能：CurrentDataInfo::GetRideInfoRecord：经 MCUCOMModule 请求骑行记录并解析返回状态（uVar5 类型字节、uVar4 状态字节）；状态 1 且类型非 0xcf 时直接 setShowType；否则按状态 0→类型 0、1→类型 1 并拷贝记录 SetRideInfo、2→4、3→保持、其他→2 后 setShowType 并打印 sta/current_ride_info_status 日志；MCU 单例为空时仅打印失败日志。
// 名称：GetRideInfoRecord
// 地址：0x128560
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::GetRideInfoRecord() */

void __thiscall CurrentDataInfo::GetRideInfoRecord(CurrentDataInfo *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug *this_00;
  undefined4 uVar3;
  uint uVar4;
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
  undefined4 uStack_11d4;
  undefined1 auStack_11d0 [4532];

  iVar1 = MCUCOMModule::GetInstance();
  this_00 = (QDebug *)&uStack_11fc;
  if (iVar1 == 0) {
    uStack_11e8 = 1;
    local_11e4 = 0x114;
    local_11e0 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_11dc = "virtual void CurrentDataInfo::GetRideInfoRecord()";
    local_11d8 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(this_00,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Failed to get MCUCOMModule instance");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"GetRideInfoRecord");
    QDebug::operator<<(pQVar2,0x114);
    goto LAB_0012869c;
  }
  MCUCOMModule::mcucom_get_ride_info_record();
  uStack_11fc = 1;
  local_11f8 = 0xf9;
  uVar5 = (uint)local_11e0 >> 0x10 & 0xff;
  this_00 = aQStack_1200;
  local_11f4 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  uVar4 = uStack_11e8 & 0xff;
  local_11f0 = "virtual void CurrentDataInfo::GetRideInfoRecord()";
  local_11ec = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(this_00,"GetRideInfoRecord");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf9);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar5);
  QDebug::operator<<(pQVar2,uVar4);
  QDebug::~QDebug(this_00);
  if ((uVar5 != 0xcf) && (uVar4 == 1)) {
    setShowType(this);
    return;
  }
  switch(uVar4) {
  case 0:
    uVar3 = 0;
    break;
  case 1:
    *(undefined4 *)(this + 0x68) = 1;
    memcpy(auStack_1340,auStack_11d0,0x13c);
    SetRideInfo(this,this + 0x68,local_11d8,uStack_11d4);
    goto switchD_001285f6_caseD_3;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    goto switchD_001285f6_caseD_3;
  default:
    uVar3 = 2;
  }
  *(undefined4 *)(this + 0x68) = uVar3;
switchD_001285f6_caseD_3:
  setShowType(this);
  uStack_11fc = 1;
  local_11f8 = 0x111;
  local_11f4 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_11f0 = "virtual void CurrentDataInfo::GetRideInfoRecord()";
  local_11ec = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(this_00,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"sta=");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x68));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"current_ride_info_status=");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar4);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"GetRideInfoRecord");
  QDebug::operator<<(pQVar2,0x111);
LAB_0012869c:
  QDebug::~QDebug(this_00);
  return;
}
