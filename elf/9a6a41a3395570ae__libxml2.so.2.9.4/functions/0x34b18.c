// 功能：实现 xmlSwitchEncoding：处理相关业务逻辑；调用 xmlGetCharEncodingHandler、__xmlErrEncoding、FUN_00033e20、FUN_00033ea4、xmlStopParser，使用字符串 "encoding unknown "，并访问全局量 LAB_00034b56，按多分支选择处理路径。
// 名称：xmlSwitchEncoding
// 地址：0x34b18
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSwitchEncoding(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  if (param_1 == 0) {
switchD_00034b88_default:
  }
  else {
    switch(param_2) {
    case 0:
      goto switchD_00034b2e_caseD_0;
    case 1:
      iVar1 = *(int *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x100) = 1;
      if (iVar1 == 0) {
        return 0;
      }
      pcVar2 = *(char **)(iVar1 + 0x10);
      if (*pcVar2 != -0x11) {
        return 0;
      }
      if (pcVar2[1] != -0x45) {
        return 0;
      }
      if (pcVar2[2] == -0x41) {
        *(char **)(iVar1 + 0x10) = pcVar2 + 3;
        return 0;
      }
      return 0;
    case 2:
    case 3:
      iVar1 = *(int *)(param_1 + 0x24);
      if ((((iVar1 == 0) || (pcVar2 = *(char **)(iVar1 + 0x10), pcVar2 == (char *)0x0)) ||
          (*pcVar2 != -0x11)) || ((pcVar2[1] != -0x45 || (pcVar2[2] != -0x41)))) {
        uVar3 = 0x5a;
      }
      else {
        *(char **)(iVar1 + 0x10) = pcVar2 + 3;
        uVar3 = 0x5a;
      }
      break;
    case 4:
    case 5:
    case 7:
    case 8:
      uVar3 = 0xb4;
      break;
    case 6:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      uVar3 = 0x2d;
      break;
    case 9:
      uVar3 = 0x5a;
      iVar1 = xmlGetCharEncodingHandler(9);
      if (iVar1 != 0) goto LAB_00034b56;
      goto switchD_00034b88_caseD_9;
    case -1:
      __xmlErrEncoding(param_1,0x1f,"encoding unknown\n",0,0);
      return param_2;
    default:
      uVar3 = 0xffffffff;
    }
    uVar4 = xmlGetCharEncodingHandler(param_2);
    iVar1 = (int)uVar4;
    if (iVar1 != 0) {
LAB_00034b56:
      *(undefined4 *)(param_1 + 0x100) = 1;
      if (*(int *)(param_1 + 0x24) == 0) {
        iVar1 = -1;
        FUN_00033e20(param_1,"xmlSwitchToEncoding : no input\n",0);
      }
      else {
        iVar1 = FUN_00033ea4(param_1,*(int *)(param_1 + 0x24),iVar1,uVar3);
        *(undefined4 *)(param_1 + 0x100) = 1;
        if ((-1 < iVar1) && (*(int *)(param_1 + 0x54) != 0x1773)) {
          return iVar1;
        }
      }
      xmlStopParser(param_1);
      *(undefined4 *)(param_1 + 0x54) = 0x1773;
      return iVar1;
    }
    switch(param_2) {
    case 4:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n","USC4 little endian",0);
      break;
    case 5:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n","USC4 big endian",0);
      break;
    case 6:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n","EBCDIC",0);
      break;
    case 7:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n","UCS4 2143",0);
      break;
    case 8:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n","UCS4 3412",0);
      break;
    case 9:
switchD_00034b88_caseD_9:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n",&DAT_000c40bc,0);
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      if ((((*(int *)(param_1 + 0x28) == 1) && (*(int *)(param_1 + 0x18) == 0)) &&
          (*(int *)(param_1 + 0x24) != 0)) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x2c), iVar1 != 0)) {
        uVar3 = xmlStrdup(iVar1,(int)((ulonglong)uVar4 >> 0x20),0);
        *(undefined4 *)(param_1 + 0x18) = uVar3;
      }
      *(int *)(param_1 + 0x100) = param_2;
      return 0;
    case 0x13:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n","ISO-2022-JP",0);
      break;
    case 0x14:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n","Shift_JIS",0);
      break;
    case 0x15:
      __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n","EUC-JP",0);
      break;
    case 0x16:
switchD_00034b2e_caseD_0:
      *(undefined4 *)(param_1 + 0x100) = 1;
      return 0;
    default:
      goto switchD_00034b88_default;
    }
  }
  return -1;
}
