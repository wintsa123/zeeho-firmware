// 功能：按属性编号选择字节向量处理函数。0x21709600 转入动力电池接收，0x21709602 转入故障列表接收。
// 名称：parse_byte_vector_value
// 地址：0x5e138
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::parse_byte_vector_value(int, int, int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::parse_byte_vector_value
          (MCUCOMModule *this,int param_1,undefined4 param_3,undefined4 param_4,vector *param_5)

{
  byte *pbVar1;
  char *__s;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  QDebug aQStack_138 [4];
  undefined4 local_134;
  undefined4 uStack_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  char local_120 [128];
  undefined4 local_a0;
  undefined1 auStack_9c [128];

  if (param_1 < 0x21709521) {
    if (param_1 < 0x21709501) {
      if (param_1 == 0x21707073) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_setitem4(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
      }
      else if (param_1 < 0x21707074) {
        if (param_1 == 0x21700004) {
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
          mcucom_rx_trip_2(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        }
        else if (param_1 < 0x21700005) {
          if (param_1 == 0x21700002) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_maintance_info
                      (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
          }
          else if (param_1 == 0x21700003) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_trip_1(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
          }
          else {
            if (param_1 != 0x21409508) {
              return;
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_ATE_Six_Axis_Angle_Offset
                      (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
          }
        }
        else {
          if (param_1 == 0x21701003) {
            iVar3 = 0;
            local_120[0] = '\0';
            local_120[1] = '\0';
            local_120[2] = '\0';
            local_120[3] = '\0';
            memset(local_120 + 4,0,0x7c);
            local_a0 = 0;
            memset(auStack_9c,0,0x7c);
            iVar4 = 0;
            property_get("persist.sys.pdsn",local_120,"exist");
            do {
              __s = (char *)((int)&local_a0 + iVar3);
              iVar3 = iVar3 + 2;
              pbVar1 = (byte *)(*(int *)param_5 + iVar4);
              iVar4 = iVar4 + 1;
              sprintf(__s,"%02x",(uint)*pbVar1);
            } while (iVar4 != 10);
            local_134 = 1;
            uStack_130 = 0x85e;
            local_12c = "mcucommodule.cpp";
            local_128 =
            "void MCUCOMModule::parse_byte_vector_value(int, int, int, std::vector<unsigned char>)";
            local_124 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_138,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CFMOTO_IHU_PDSN, get PDSN:");
            QDebug::operator<<(pQVar2,(char *)&local_a0);
            QDebug::~QDebug(aQStack_138);
            iVar3 = strcmp(local_120,(char *)&local_a0);
            if (iVar3 == 0) {
              return;
            }
            property_set("persist.sys.pdsn",&local_a0);
            local_134 = 1;
            uStack_130 = 0x861;
            local_12c = "mcucommodule.cpp";
            local_128 =
            "void MCUCOMModule::parse_byte_vector_value(int, int, int, std::vector<unsigned char>)";
            local_124 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_138,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
            QDebug::operator<<(pQVar2,"set persist.sys.pdsn...");
            QDebug::~QDebug(aQStack_138);
            return;
          }
          if (param_1 == 0x21701005) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_cfgwordFun
                      (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
          }
          else {
            if (param_1 != 0x21700033) {
              return;
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_tire_fault_popup
                      (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
          }
        }
      }
      else {
        if (0x21709304 < param_1) {
          return;
        }
        if (param_1 < 0x21709301) {
          if (param_1 == 0x21707401) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_trip_total_ODO
                      (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
          }
          else if (param_1 == 0x21707402) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_vehicle_info1_handle
                      (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
          }
          else {
            if (param_1 != 0x21707121) {
              return;
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_RTC_report_handle
                      (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
          }
        }
        else {
          switch(param_1) {
          case 0x21709302:
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_setitem2(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0
                              );
            break;
          case 0x21709303:
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_setitem3(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0
                              );
            break;
          case 0x21709304:
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_setitem6(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0
                              );
            break;
          default:
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
            mcucom_rx_setitem1(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0
                              );
          }
        }
      }
    }
    else {
      switch(param_1) {
      case 0x21709501:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_Requ_btVersion
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709502:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_Requ_btVersion960
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709503:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_Requ_btDeviceTest
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709504:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_Requ_WifiVersion
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      default:
        goto switchD_0005e1f4_caseD_21709505;
      case 0x21709506:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_Requ_chkScreen
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709507:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_Requ_chkLED
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709510:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_Requ_QRCode(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709512:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_CFRide(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709513:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_bleSensorAddr
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x2170951d:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_vehicle_info2_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x2170951e:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_indicator_lamp_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x2170951f:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_fault_popup(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0)
        ;
        break;
      case 0x21709520:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_sportCamera(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0)
        ;
      }
    }
  }
  else if (param_1 < 0x21709611) {
    if (param_1 < 0x21709600) {
      if (param_1 != 0x2170952d) {
        return;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
      mcucom_rx_vehicle_info3_handle
                (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
    }
    else {
      switch(param_1) {
      // 复制收到的向量，0x5e3c2 经 0x2d7a0 转入 0x4796c 校验 16 字节长度。
      case 0x21709600:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_power_battery_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709601:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_weather_festival_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      // 0x5e3d6 经 0x2de38 调用 0x48080 更新故障缓存。
      case 0x21709602:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_fault_list_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709603:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_cruise_shock_level_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709604:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_car_control_state_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709605:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_pop_up_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709606:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_synchronization_status
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709607:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_SYSTEM_FACTORY_SET
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709608:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_SYSTEM_COMMON_SET
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x21709609:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_VERSION_INFO_GET
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x2170960a:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_tbox_config_list_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      case 0x2170960b:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_ATE_BATTERY_GET
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
        break;
      default:
        goto switchD_0005e1f4_caseD_21709505;
      case 0x21709610:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
        mcucom_rx_pilotlight_and_pop_handle
                  (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
      }
    }
  }
  else if (param_1 == 0x21709802) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
    mcucom_rx_weather_text_wifi_info
              (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
  }
  else if (param_1 < 0x21709803) {
    if (param_1 == 0x21709701) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
      mcucom_rx_power_on_passwd_handle
                (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
    }
    else {
      if (param_1 != 0x21709801) {
        return;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
      mcucom_rx_upgrade_sound_effect_handle
                (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
    }
  }
  else {
    if (param_1 != 0x21709803) {
      return;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0,param_5);
    mcucom_rx_upgrade_egg_handle
              (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_a0);
switchD_0005e1f4_caseD_21709505:
  return;
}
