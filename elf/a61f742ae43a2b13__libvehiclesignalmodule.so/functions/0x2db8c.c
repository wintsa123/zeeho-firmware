// 功能：按整型车辆属性编号分派，将保养里程、分段行程、油耗、电压、唤醒源等转换为持久化属性。
// 名称：updateIntVehiclePropValue
// 地址：0x2db8c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateIntVehiclePropValue(int, int, int) */

void __thiscall
VehicleSignalModule::updateIntVehiclePropValue
          (VehicleSignalModule *this,int param_1,int param_2,int param_3)

{
  char *pcVar1;
  QDebug *pQVar2;
  char *__s;
  int iVar3;
  QDebug aQStack_c8 [4];
  undefined4 local_c4;
  undefined4 uStack_c0;
  char *local_bc;
  char *local_b8;
  char *local_b4;
  char *local_b0;
  undefined4 local_ac;
  char *local_a8;
  char *local_a4;
  char *local_a0;
  char local_98 [128];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  if (param_1 < 0x21407065) {
    if (param_1 < 0x21407059) {
      if (param_1 < 0x2140000a) {
        if (param_1 < 0x21400002) {
          return;
        }
        switch(param_1) {
        // 将保养里程转换为持久化属性值。
        case 0x21400002:
          local_b0 = (char *)0x1;
          local_ac = 0x22d;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_MAINTAINODO:");
          QDebug::operator<<(pQVar2,param_3);
          __s = local_98;
          QDebug::~QDebug((QDebug *)&local_c4);
          memset(__s,0,0x80);
          sprintf(__s,"%d",param_3);
          pcVar1 = "persist.vehicle.MaintainOdo";
          break;
        // 将行程一里程转换为持久化属性值。
        case 0x21400003:
          local_b0 = (char *)0x1;
          local_ac = 0x27b;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TRIPMETER1:");
          QDebug::operator<<(pQVar2,param_3);
          __s = local_98;
          QDebug::~QDebug((QDebug *)&local_c4);
          memset(__s,0,0x80);
          sprintf(__s,"%d",param_3);
          pcVar1 = "persist.Meter.Trip1";
          break;
        // 将行程二里程转换为持久化属性值。
        case 0x21400004:
          local_b0 = (char *)0x1;
          local_ac = 0x29f;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TRIPMETER2:");
          QDebug::operator<<(pQVar2,param_3);
          __s = local_98;
          QDebug::~QDebug((QDebug *)&local_c4);
          memset(__s,0,0x80);
          sprintf(__s,"%d",param_3);
          pcVar1 = "persist.Meter.Trip2";
          break;
        default:
          goto switchD_0002dc1a_caseD_21400005;
        // 将平均油耗转换为持久化属性值。
        case 0x21400006:
          local_b0 = (char *)0x1;
          local_ac = 0x236;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_AVERAGEFUEL:");
          QDebug::operator<<(pQVar2,param_3);
          __s = local_98;
          QDebug::~QDebug((QDebug *)&local_c4);
          memset(__s,0,0x80);
          sprintf(__s,"%d",param_3);
          pcVar1 = "persist.vehicle.AverageFuel";
          break;
        // 将瞬时油耗转换为持久化属性值。
        case 0x21400009:
          local_b0 = (char *)0x1;
          local_ac = 0x23f;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_AVERAGEINSTANTFUEL:");
          QDebug::operator<<(pQVar2,param_3);
          __s = local_98;
          QDebug::~QDebug((QDebug *)&local_c4);
          memset(__s,0,0x80);
          sprintf(__s,"%d",param_3);
          pcVar1 = "persist.Instant.Fuel";
        }
      }
      else if (param_1 == 0x21400032) {
        local_b0 = (char *)0x1;
        local_ac = 0x248;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_BATTERYVOL:");
        QDebug::operator<<(pQVar2,param_3);
        __s = local_98;
        QDebug::~QDebug((QDebug *)&local_c4);
        memset(__s,0,0x80);
        sprintf(__s,"%d",param_3);
        pcVar1 = "persist.vehicle.BatteryVolt";
      }
      else {
        if (param_1 == 0x2140100d) {
          getWakeupSourceName_abi_cxx11_((int)&local_b0);
          local_c4 = 1;
          uStack_c0 = 0x20a;
          local_bc = "vehiclesignalmodule.cpp";
          local_b8 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_b4 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_c8,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Wakeup Source: ");
          QDebug::operator<<(pQVar2,local_b0);
          QDebug::~QDebug(aQStack_c8);
          property_set("persist.wakeup.src",local_b0);
          std::__cxx11::string::_M_dispose();
          return;
        }
        if (param_1 != 0x21400031) {
          return;
        }
        if (param_3 == 0) {
          __s = "normal";
          pcVar1 = "persist.battery.state";
        }
        else {
          __s = "unnormal";
          pcVar1 = "persist.battery.state";
        }
      }
    }
    else {
      switch(param_1) {
      // 将行程一平均油耗转换为持久化属性值。
      case 0x21407059:
        local_b0 = (char *)0x1;
        local_ac = 0x28d;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_AVERAGE_FUEL_TRIP1:");
        QDebug::operator<<(pQVar2,param_3);
        __s = local_98;
        QDebug::~QDebug((QDebug *)&local_c4);
        memset(__s,0,0x80);
        sprintf(__s,"%d",param_3);
        pcVar1 = "persist.AverageFuel.Trip1";
        break;
      default:
        goto switchD_0002dc1a_caseD_21400005;
      // 将行程二平均油耗转换为持久化属性值。
      case 0x21407060:
        local_b0 = (char *)0x1;
        local_ac = 0x2b1;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_AVERAGE_FUEL_TRIP2:");
        QDebug::operator<<(pQVar2,param_3);
        __s = local_98;
        QDebug::~QDebug((QDebug *)&local_c4);
        memset(__s,0,0x80);
        sprintf(__s,"%d",param_3);
        pcVar1 = "persist.AverageFuel.Trip2";
        break;
      // 将行程一平均速度转换为持久化属性值。
      case 0x21407061:
        local_b0 = (char *)0x1;
        local_ac = 0x284;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_AVERAGE_SPEED_TRIP1:");
        QDebug::operator<<(pQVar2,param_3);
        __s = local_98;
        QDebug::~QDebug((QDebug *)&local_c4);
        memset(__s,0,0x80);
        sprintf(__s,"%d",param_3);
        pcVar1 = "persist.AverageSpeed.Trip1";
        break;
      // 将行程二平均速度转换为持久化属性值。
      case 0x21407062:
        local_b0 = (char *)0x1;
        local_ac = 0x2a8;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_AVERAGE_SPEED_TRIP2:");
        QDebug::operator<<(pQVar2,param_3);
        __s = local_98;
        QDebug::~QDebug((QDebug *)&local_c4);
        memset(__s,0,0x80);
        sprintf(__s,"%d",param_3);
        pcVar1 = "persist.AverageSpeed.Trip2";
        break;
      // 将行程一驾驶时间转换为持久化属性值。
      case 0x21407063:
        local_b0 = (char *)0x1;
        local_ac = 0x296;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TOTAL_DRIVING_TIME_TRIP1:");
        QDebug::operator<<(pQVar2,param_3);
        __s = local_98;
        QDebug::~QDebug((QDebug *)&local_c4);
        memset(__s,0,0x80);
        sprintf(__s,"%d",param_3);
        pcVar1 = "persist.TotalDrivingTime.Trip1";
        break;
      // 将行程二驾驶时间转换为持久化属性值。
      case 0x21407064:
        local_b0 = (char *)0x1;
        local_ac = 0x2ba;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TOTAL_DRIVING_TIME_TRIP2:");
        QDebug::operator<<(pQVar2,param_3);
        __s = local_98;
        QDebug::~QDebug((QDebug *)&local_c4);
        memset(__s,0,0x80);
        sprintf(__s,"%d",param_3);
        pcVar1 = "persist.TotalDrivingTime.Trip2";
      }
    }
  }
  else if (param_1 == 0x21407403) {
    local_b0 = (char *)0x1;
    local_ac = 0x224;
    local_a8 = "vehiclesignalmodule.cpp";
    local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
    local_a0 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_RANGE_REMAINING:");
    QDebug::operator<<(pQVar2,param_3);
    __s = local_98;
    QDebug::~QDebug((QDebug *)&local_c4);
    memset(__s,0,0x80);
    sprintf(__s,"%d",param_3);
    pcVar1 = "persist.vehicle.RemainingOdo";
  }
  else if (param_1 < 0x21407404) {
    if (param_1 == 0x21407148) {
      local_b0 = (char *)0x1;
      local_ac = 0x2c3;
      local_a8 = "vehiclesignalmodule.cpp";
      local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
      local_a0 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_MEASUREMENT_USAGE:");
      QDebug::operator<<(pQVar2,param_3);
      __s = local_98;
      QDebug::~QDebug((QDebug *)&local_c4);
      memset(__s,0,0x80);
      sprintf(__s,"%d",param_3);
      pcVar1 = "persist.measurement.usage";
    }
    else {
      if (param_1 != 0x21407401) {
        return;
      }
      local_b0 = (char *)0x1;
      local_ac = 0x21b;
      local_a8 = "vehiclesignalmodule.cpp";
      local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
      local_a0 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_PERF_ODOMETER:");
      QDebug::operator<<(pQVar2,param_3);
      __s = local_98;
      QDebug::~QDebug((QDebug *)&local_c4);
      memset(__s,0,0x80);
      sprintf(__s,"%d",param_3);
      pcVar1 = "persist.vehicle.Odometer";
    }
  }
  else {
    local_b0 = (char *)param_2;
    if (param_1 == 0x27400027) {
      __s = local_98;
      iVar3 = param_3 + -0x32;
      memset(__s,0,0x80);
      sprintf(__s,"%d",iVar3);
      if (param_2 == 1) {
        local_ac = 0x269;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TIRE_TEMP,LEFT_FRONT:");
        QDebug::operator<<(pQVar2,iVar3);
        QDebug::~QDebug((QDebug *)&local_c4);
        pcVar1 = "persist.vehicle.TireTEMPLeftFront";
      }
      else {
        local_b0 = (char *)0x1;
        if (param_2 == 2) {
          local_ac = 0x26c;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TIRE_TEMP,RIGHT_FRONT:");
          QDebug::operator<<(pQVar2,iVar3);
          QDebug::~QDebug((QDebug *)&local_c4);
          pcVar1 = "persist.vehicle.TireTEMPRightFront";
        }
        else if (param_2 == 4) {
          local_ac = 0x26f;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TIRE_TEMP,LEFT_REAR:");
          QDebug::operator<<(pQVar2,iVar3);
          QDebug::~QDebug((QDebug *)&local_c4);
          pcVar1 = "persist.vehicle.TireTEMPLeftRear";
        }
        else {
          if (param_2 != 8) {
            local_ac = 0x275;
            local_a8 = "vehiclesignalmodule.cpp";
            local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
            local_a0 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,&DAT_00041578);
            QDebug::operator<<(pQVar2,param_2);
            goto LAB_0002e452;
          }
          local_ac = 0x272;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TIRE_TEMP,RIGHT_REAR:");
          QDebug::operator<<(pQVar2,iVar3);
          QDebug::~QDebug((QDebug *)&local_c4);
          pcVar1 = "persist.vehicle.TireTEMPRightRear";
        }
      }
    }
    else {
      if (param_1 != 0x27407404) {
        return;
      }
      __s = local_98;
      memset(__s,0,0x80);
      sprintf(__s,"%d",param_3);
      if (param_2 == 1) {
        local_ac = 0x254;
        local_a8 = "vehiclesignalmodule.cpp";
        local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
        local_a0 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TIRE_PRESSURE,LEFT_FRONT:");
        QDebug::operator<<(pQVar2,param_3);
        QDebug::~QDebug((QDebug *)&local_c4);
        pcVar1 = "persist.vehicle.TirePressureLeftFront";
      }
      else {
        local_b0 = (char *)0x1;
        if (param_2 == 2) {
          local_ac = 599;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TIRE_PRESSURE,RIGHT_FRONT:");
          QDebug::operator<<(pQVar2,param_3);
          QDebug::~QDebug((QDebug *)&local_c4);
          pcVar1 = "persist.vehicle.TirePressureRightFront";
        }
        else if (param_2 == 4) {
          local_ac = 0x25a;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TIRE_PRESSURE,LEFT_REAR:");
          QDebug::operator<<(pQVar2,param_3);
          QDebug::~QDebug((QDebug *)&local_c4);
          pcVar1 = "persist.vehicle.TirePressureLeftRear";
        }
        else {
          if (param_2 != 8) {
            local_ac = 0x260;
            local_a8 = "vehiclesignalmodule.cpp";
            local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
            local_a0 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,&DAT_0004144d);
            QDebug::operator<<(pQVar2,param_2);
LAB_0002e452:
            QDebug::~QDebug((QDebug *)&local_c4);
            return;
          }
          local_ac = 0x25d;
          local_a8 = "vehiclesignalmodule.cpp";
          local_a4 = "void VehicleSignalModule::updateIntVehiclePropValue(int, int, int)";
          local_a0 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_c4,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_TIRE_PRESSURE,RIGHT_REAR:");
          QDebug::operator<<(pQVar2,param_3);
          QDebug::~QDebug((QDebug *)&local_c4);
          pcVar1 = "persist.vehicle.TirePressureRightRear";
        }
      }
    }
  }
  property_set(pcVar1,__s);
switchD_0002dc1a_caseD_21400005:
  return;
}
