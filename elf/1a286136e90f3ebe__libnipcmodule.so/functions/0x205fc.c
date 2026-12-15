// 功能：api_data_update：按模式字节分派车辆数据生成（0 normal、1 self、2 test、3 demo），4 忽略，其他打印 mode error。
// 名称：api_data_update
// 地址：0x205fc
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_data_update(unsigned char, _sTypeInfo_Vehic*, _sTypeInfo_Vehic*) */

void __thiscall
Api_VeData::api_data_update
          (Api_VeData *this,uchar param_1,_sTypeInfo_Vehic *param_2,_sTypeInfo_Vehic *param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  switch(param_1) {
  case '\0':
    api_data_normal(this,param_2,param_3);
    break;
  case '\x01':
    api_data_self(this,param_2,param_3);
    break;
  case '\x02':
    api_data_test(this,param_2,param_3);
    break;
  case '\x03':
    api_data_demo((_sTypeInfo_Vehic *)this,param_2);
    break;
  case '\x04':
    break;
  default:
    local_24 = 1;
    uStack_20 = 0x42c;
    local_1c = "ipc_data/api_vedata.cpp";
    local_18 = "void Api_VeData::api_data_update(uint8_t, _sTypeInfo_Vehic*, _sTypeInfo_Vehic*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiVeData]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mode:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"error!");
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
