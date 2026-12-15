// 功能：输入无效或对象 +0xc 低于 10 时取无效值，否则将输入乘 360 后除以该字段的十分之一。结果变化才缓存并发出瞬时油耗信号。
// 名称：api_getdata_instant_fule_consume
// 地址：0x47018
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::api_getdata_instant_fule_consume(unsigned int) */

void __thiscall MCUCOMModule::api_getdata_instant_fule_consume(MCUCOMModule *this,uint param_1)

{
  uint uVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_1 == 0xffffffff) || (iVar3 = *(int *)(this + 0xc), iVar3 < 10)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = __aeabi_uidiv(param_1 * 0x168,iVar3 / 10,iVar3 * 0x66666667);
  }
  // 无效值也经过同一次变化检测，相同数值不重复发出信号。
  if (DAT_00099854 != uVar1) {
    *(uint *)(this + 0x18) = uVar1;
    DAT_00099854 = uVar1;
    MCUCOM_SIGNAL_INSTANT_FUEL_CONSUM(this,uVar1);
    local_2c = 1;
    uStack_28 = 0xa1c;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::api_getdata_instant_fule_consume(uint32_t)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"vehicle_info1.instant_fule_consume :");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar1);
    QDebug::operator<<(pQVar2,*(int *)(this + 0xc));
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
