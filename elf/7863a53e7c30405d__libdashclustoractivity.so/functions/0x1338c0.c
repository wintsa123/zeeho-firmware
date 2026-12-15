// 功能：StatusDataInfo::slots_unit_data：从 _tStrInfo_SetIt1 参数拆出单位设置：this+0xac=param_3 低字节、this+0xb0=(param_3>>16) 低字节、this+0xb4=param_2 高字节；打印三个值后调用 checkStatusUpdate 更新状态显示。
// 名称：slots_unit_data
// 地址：0x1338c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::slots_unit_data(_tStrInfo_SetIt1) */

void StatusDataInfo::slots_unit_data(StatusDataInfo *param_1,uint param_2,uint param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(uint *)(param_1 + 0xac) = param_3 & 0xff;
  *(uint *)(param_1 + 0xb0) = param_3 >> 0x10 & 0xff;
  *(uint *)(param_1 + 0xb4) = param_2 >> 0x18;
  local_24 = 1;
  uStack_20 = 0x29;
  local_1c = "../Menu/ZeehoSet/StatusDataInfo.cpp";
  local_18 = "void StatusDataInfo::slots_unit_data(_tStrInfo_SetIt1)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"StatusDataInfo::slots_unit_data");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_1 + 0xac));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_1 + 0xb0));
  QDebug::operator<<(pQVar1,*(int *)(param_1 + 0xb4));
  QDebug::~QDebug(aQStack_28);
  checkStatusUpdate(param_1);
  return;
}
