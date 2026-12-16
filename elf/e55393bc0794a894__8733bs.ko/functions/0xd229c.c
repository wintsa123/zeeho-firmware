// 功能：实现 odm_cmn_info_hook：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x1128、0x1158、0x115c。
// 名称：odm_cmn_info_hook
// 地址：0xd229c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_cmn_info_hook(int param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_2) {
  case 0x16:
    *(undefined4 *)(param_1 + 0x1128) = param_3;
    return;
  case 0x1f:
    *(undefined4 *)(param_1 + 0x1158) = param_3;
    return;
  case 0x20:
    *(undefined4 *)(param_1 + 0x115c) = param_3;
    return;
  case 0x21:
    *(undefined4 *)(param_1 + 0x1160) = param_3;
    return;
  case 0x22:
    *(undefined4 *)(param_1 + 0x1164) = param_3;
    return;
  case 0x23:
    *(undefined4 *)(param_1 + 0x1168) = param_3;
    return;
  case 0x37:
    *(undefined4 *)(param_1 + 0x1104) = param_3;
    return;
  case 0x38:
    *(undefined4 *)(param_1 + 0x1108) = param_3;
    return;
  case 0x39:
    *(undefined4 *)(param_1 + 0x110c) = param_3;
    return;
  case 0x3a:
    *(undefined4 *)(param_1 + 0x1110) = param_3;
    return;
  case 0x3b:
    *(undefined4 *)(param_1 + 0x1114) = param_3;
    return;
  case 0x3c:
    *(undefined4 *)(param_1 + 0x1118) = param_3;
    return;
  case 0x3d:
    *(undefined4 *)(param_1 + 0x111c) = param_3;
    return;
  case 0x3e:
    *(undefined4 *)(param_1 + 0x1144) = param_3;
    return;
  case 0x3f:
    *(undefined4 *)(param_1 + 0x1148) = param_3;
    return;
  case 0x40:
    *(undefined4 *)(param_1 + 0x114c) = param_3;
    return;
  case 0x41:
    *(undefined4 *)(param_1 + 0x1150) = param_3;
    return;
  case 0x42:
    *(undefined4 *)(param_1 + 0x1154) = param_3;
    return;
  case 0x43:
    *(undefined4 *)(param_1 + 0x1120) = param_3;
    return;
  case 0x44:
    *(undefined4 *)(param_1 + 0x1124) = param_3;
    return;
  case 0x45:
    *(undefined4 *)(param_1 + 0x112c) = param_3;
    return;
  case 0x46:
    *(undefined4 *)(param_1 + 0x1364) = param_3;
    return;
  case 0x48:
    *(undefined4 *)(param_1 + 0x136c) = param_3;
    return;
  case 0x49:
    *(undefined4 *)(param_1 + 0x1130) = param_3;
    return;
  case 0x4a:
    *(undefined4 *)(param_1 + 0x1134) = param_3;
    return;
  case 0x4b:
    *(undefined4 *)(param_1 + 0x5eec) = param_3;
    return;
  case 0x4c:
    *(undefined4 *)(param_1 + 0x1138) = param_3;
    return;
  case 0x4d:
    *(undefined4 *)(param_1 + 0x113c) = param_3;
    return;
  case 0x4e:
    *(undefined4 *)(param_1 + 0x1140) = param_3;
    return;
  case 0x4f:
    *(undefined4 *)(param_1 + 0x157c) = param_3;
    return;
  case 0x52:
    *(undefined4 *)(param_1 + 0x116c) = param_3;
    return;
  case 0x53:
    *(undefined4 *)(param_1 + 0x1170) = param_3;
    return;
  case 0x54:
    *(undefined4 *)(param_1 + 0x1174) = param_3;
    return;
  case 0x55:
    *(undefined4 *)(param_1 + 0x1178) = param_3;
    return;
  case 0x57:
    *(undefined4 *)(param_1 + 0x117c) = param_3;
    return;
  case 0x58:
    *(undefined4 *)(param_1 + 0x1180) = param_3;
  }
  return;
}
