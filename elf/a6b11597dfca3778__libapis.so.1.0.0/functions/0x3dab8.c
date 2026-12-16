// 功能：CfcpControl::hex_array_printf()：把标签名、字段名与 param_4 字节数组格式化为 "name field: xx xx ..." 十六进制串并通过 QDebug 输出；所需缓冲超过 0x60000 时报错。
// 名称：hex_array_printf
// 地址：0x3dab8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::hex_array_printf(char const*, char const*, unsigned char*, unsigned int) */

void __thiscall
CfcpControl::hex_array_printf
          (CfcpControl *this,char *param_1,char *param_2,uchar *param_3,uint param_4)

{
  size_t sVar1;
  size_t sVar2;
  QDebug *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  iVar6 = sVar1 + sVar2 + param_4 * 3;
  if (iVar6 < 0x60001) {
    iVar6 = -(iVar6 + 7U & 0xfffffff8);
    pbVar7 = param_3 + param_4;
    iVar4 = sprintf((char *)(aQStack_40 + iVar6),"%s ",param_1);
    iVar5 = sprintf((char *)(aQStack_40 + iVar4 + iVar6),"%s:",param_2);
    iVar4 = iVar4 + iVar5;
    for (; param_3 != pbVar7; param_3 = param_3 + 1) {
      iVar5 = iVar4 + iVar6;
      iVar4 = iVar4 + 3;
      sprintf((char *)(aQStack_40 + iVar5),"%02x ",(uint)*param_3);
    }
    local_3c = 1;
    uStack_38 = 0x58;
    local_34 = "cfcpctrl/cfcpcontrol.cpp";
    local_30 =
    "void CfcpControl::hex_array_printf(const char*, const char*, unsigned char*, size_t)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(char *)(aQStack_40 + iVar6));
    QDebug::operator<<(pQVar3,"\n");
  }
  else {
    local_3c = 1;
    uStack_38 = 0x4e;
    local_34 = "cfcpctrl/cfcpcontrol.cpp";
    local_30 =
    "void CfcpControl::hex_array_printf(const char*, const char*, unsigned char*, size_t)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x4e);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_2);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"hex_array_printf");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"error, buffer too small length");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar6);
    QDebug::operator<<(pQVar3,"\n");
  }
  QDebug::~QDebug(aQStack_40);
  return;
}
