// 功能：StatusDataInfo::RightLongOperator：在状态就绪（this[0xb8]!=0）且（剩余保养里程<1，或配置位允许且剩余天数==0）时，调用 MCUCOMModule::mcucom_set_resetMaintanceODO(字节 *(this+0x88) 低字节) 请求重置保养里程并打印日志。
// 名称：RightLongOperator
// 地址：0x133bd8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::RightLongOperator(int, OperatorWidget*) */

void StatusDataInfo::RightLongOperator(int param_1,OperatorWidget *param_2)

{
  int iVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if ((*(char *)(param_1 + 0xb8) != '\0') &&
     ((*(int *)(param_1 + 0x68) < 1 ||
      ((iVar1 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1d) &&
       (*(int *)(param_1 + 0x6c) == 0)))))) {
    MCUCOMModule::mcucom_set_resetMaintanceODO(SUB41(*(undefined4 *)(param_1 + 0x88),0));
    local_1c = 1;
    uStack_18 = 0x7f;
    local_14 = "../Menu/ZeehoSet/StatusDataInfo.cpp";
    local_10 = "virtual void StatusDataInfo::RightLongOperator(int, OperatorWidget*)";
    local_c = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_20,"StatusDataInfo::RightLongOperator");
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
