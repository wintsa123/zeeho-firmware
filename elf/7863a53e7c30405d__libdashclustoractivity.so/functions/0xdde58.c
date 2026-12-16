// 功能：PasswordUL::InitUI：界面初始化；new QTimer 连接 timeout→slot_delayErrorShow；ReadErrorTimes 写入 this+0x1f8；循环创建 4 个 PassNumberSeclect（y=i*0xa6+0xd0、高 0x84、父 this）加入 this+0x1e8 列表并按当前索引 0 置状态 1、其余 3；获取 MCU 实例、读错误时间与当前秒数比较：无记录或错误次数为 3 则重置后进入 StateInputFirst；600 秒内为 StateNone 并启动计时；超 600 秒重置并进入 StateInputFirst，否则 StateStop。
// 名称：InitUI
// 地址：0xdde58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::InitUI() */

void __thiscall PasswordUL::InitUI(PasswordUL *this)

{
  QTimer *this_00;
  undefined4 uVar1;
  PassNumberSeclect *pPVar2;
  undefined4 *puVar3;
  uint uVar4;
  QDebug *pQVar5;
  StateInputFirst *pSVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  QList<PassNumberSeclect*> *this_01;
  double dVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  QDebug aQStack_50 [4];
  code *local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 uStack_40;
  int local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  iVar7 = 0;
  *(QTimer **)(this + 0x21c) = this_00;
  this_01 = (QList<PassNumberSeclect*> *)(this + 0x1e8);
  local_48 = 0;
  local_4c = QTimer::timeout;
  local_44 = slot_delayErrorShow;
  uStack_40 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(PasswordUL::*)()>
            ((QDateTime *)&local_3c,this_00,QTimer::timeout,0,this,slot_delayErrorShow,0,0x80);
  QMetaObject::Connection::~Connection((QDateTime *)&local_3c);
  uVar1 = ReadErrorTimes(this);
  *(undefined4 *)(this + 0x1f8) = uVar1;
  do {
    local_3c = iVar7 * 0xa6 + 0xd0;
    uStack_38 = 0x84;
    pPVar2 = operator_new(0x58);
    PassNumberSeclect::PassNumberSeclect(pPVar2,local_3c,uStack_38,this);
    if (**(uint **)(this + 0x1e8) < 2) {
      puVar3 = (undefined4 *)QListData::append();
      *puVar3 = pPVar2;
    }
    else {
      puVar3 = (undefined4 *)QList<PassNumberSeclect*>::detach_helper_grow(this_01,0x7fffffff,1);
      *puVar3 = pPVar2;
    }
    if (*(int *)(this + 500) == iVar7) {
      puVar3 = (undefined4 *)QList<PassNumberSeclect*>::operator[]((int)this_01);
      uVar1 = 1;
    }
    else {
      puVar3 = (undefined4 *)QList<PassNumberSeclect*>::operator[]((int)this_01);
      uVar1 = 3;
    }
    iVar7 = iVar7 + 1;
    PassNumberSeclect::UpdateState((PassNumberSeclect *)*puVar3,uVar1);
  } while (iVar7 != 4);
  if (MCUCOMModule::m_Instance == 0) {
    local_3c = 1;
    uStack_38 = 0x5b7;
    local_34 = "../../module/mcucommodule/mcucommodule.h";
    local_30 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_2c = "default";
    QMessageLogger::debug
              ((char *)&local_3c,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!"
              );
  }
  *(int *)(this + 0x200) = MCUCOMModule::m_Instance;
  lVar9 = StateStop::ReadErrorTime(false);
  QDateTime::currentDateTime();
  uVar10 = QDateTime::toMSecsSinceEpoch();
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  uVar4 = (uint)uVar10;
  lVar11 = __aeabi_ldivmod(uVar4,iVar7,1000,0);
  QDateTime::~QDateTime((QDateTime *)&local_3c);
  local_3c = 1;
  uStack_38 = 0x35;
  local_34 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
  local_30 = "void PasswordUL::InitUI()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar5 = (QDebug *)QDebug::operator<<(aQStack_50,"PasswordUL");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"ReadErrorTime");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,lVar9);
  QDebug::operator<<(pQVar5,lVar11);
  QDebug::~QDebug(aQStack_50);
  if (lVar9 == -1) {
    if (*(int *)(this + 0x1f8) == 3) {
      WriteErrorTimes(this,0);
      *(undefined4 *)(this + 0x1f8) = 0;
    }
    pSVar6 = operator_new(0x10);
    StateInputFirst::StateInputFirst(pSVar6,this);
  }
  else if ((int)(-(uint)(9999 < uVar4) - iVar7) < 0 ==
           (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(9999 < uVar4)))) {
    this[0x219] = (PasswordUL)0x1;
    QTimer::start(*(int *)(this + 0x21c));
    pSVar6 = operator_new(0x10);
    StateNone::StateNone((StateNone *)pSVar6,this);
  }
  else {
    dVar8 = (double)__aeabi_l2d((int)(lVar11 - lVar9),(int)((ulonglong)(lVar11 - lVar9) >> 0x20));
    if (600.0 <= ABS(dVar8)) {
      pSVar6 = operator_new(0x10);
      StateInputFirst::StateInputFirst(pSVar6,this);
      *(StateInputFirst **)(this + 0x1e0) = pSVar6;
      StateStop::WriteErrorTime((StateStop *)0xffffffff,CONCAT44(extraout_r3,extraout_r2));
      WriteErrorTimes(this,0);
      *(undefined4 *)(this + 0x1f8) = 0;
      return;
    }
    pSVar6 = operator_new(0x1c);
    StateStop::StateStop((StateStop *)pSVar6,this);
  }
  *(StateInputFirst **)(this + 0x1e0) = pSVar6;
  return;
}
