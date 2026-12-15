// 功能：BaseWidget：更新 tire_warn。
// 名称：update_tire_warn
// 地址：0x764d8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_tire_warn(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall BaseWidget::update_tire_warn(BaseWidget *this,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  puVar2 = (undefined1 *)*param_2;
  **(undefined1 **)(this + 300) = *puVar2;
  *(undefined1 *)(*(int *)(this + 300) + 1) = puVar2[1];
  MCUCOMModule::mcucom_get_tireInfo();
  refreshBleTirePressure(this,local_34,true);
  MCUCOMModule::mcucom_get_tireInfo();
  refreshBleTirePressure(this,local_2c,false);
  MCUCOMModule::mcucom_get_tireInfo();
  refreshBleTireTemperature(this,local_38,true);
  MCUCOMModule::mcucom_get_tireInfo();
  refreshBleTireTemperature(this,local_30,false);
  if (**(char **)(this + 300) == '\0') {
    iVar3 = 0;
    if ((*(char **)(this + 300))[1] != '\0') {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 1;
  }
  iVar1 = getPropertyTireisLearn(this,true);
  if ((iVar1 == 0) && (iVar1 = getPropertyTireisLearn(this,false), iVar1 == 0)) {
    iVar3 = 0;
  }
  slots_lamp_tire_pressure_warn(this,iVar3);
  if (((this[0x138] != (BaseWidget)0x0) && (-1 < (int)((uint)**(byte **)(this + 300) << 0x1b))) &&
     (-1 < (int)((uint)(*(byte **)(this + 300))[1] << 0x1b))) {
    QObject::connect((Connection *)&local_38,this + 0x174,"2timeout()",this,
                     "1slot_delayCheckisLearn()",0x80);
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    QTimer::start((int)(this + 0x174));
  }
  return;
}
