// 功能：实现 xmlSwitchEncoding：处理相关业务逻辑；调用 __xmlErrEncoding、xmlGetCharEncodingHandler、FUN_00030eb0、FUN_00030f08、xmlStrdup，使用字符串 "encoding unknown "，并访问全局量 LAB_00031a6e，按多分支选择处理路径。
// 名称：xmlSwitchEncoding
// 地址：0x31a32
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSwitchEncoding(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  switch(param_2) {
  case 0:
    goto switchD_00031a44_caseD_0;
  case 1:
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x100) = 1;
    if (iVar2 == 0) {
      return 0;
    }
    pcVar3 = *(char **)(iVar2 + 0x10);
    if (*pcVar3 != -0x11) {
      return 0;
    }
    if (pcVar3[1] != -0x45) {
      return 0;
    }
    if (pcVar3[2] == -0x41) {
      *(char **)(iVar2 + 0x10) = pcVar3 + 3;
      return 0;
    }
    return 0;
  case 2:
  case 3:
    iVar2 = *(int *)(param_1 + 0x24);
    if ((((iVar2 != 0) && (pcVar3 = *(char **)(iVar2 + 0x10), pcVar3 != (char *)0x0)) &&
        (*pcVar3 == -0x11)) && ((pcVar3[1] == -0x45 && (pcVar3[2] == -0x41)))) {
      *(char **)(iVar2 + 0x10) = pcVar3 + 3;
    }
  case 9:
    uVar4 = 0x5a;
    break;
  case 4:
  case 5:
  case 7:
  case 8:
    uVar4 = 0xb4;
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
    uVar4 = 0x2d;
    break;
  case 0xffffffff:
    __xmlErrEncoding(param_1,0x1f,"encoding unknown\n",0,0,param_2,param_3);
    return param_2;
  default:
    uVar4 = 0xffffffff;
  }
  iVar2 = param_1;
  uVar5 = param_2;
  iVar1 = xmlGetCharEncodingHandler(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x100) = 1;
    if (*(int *)(param_1 + 0x24) == 0) {
      FUN_00030eb0(param_1,"xmlSwitchToEncoding : no input\n",0);
      return 0xffffffff;
    }
    uVar4 = FUN_00030f08(param_1,*(int *)(param_1 + 0x24),iVar1,uVar4,iVar2);
    *(undefined4 *)(param_1 + 0x100) = 1;
    return uVar4;
  }
  switch(param_2) {
  case 4:
    pcVar3 = "USC4 little endian";
    break;
  case 5:
    pcVar3 = "USC4 big endian";
    break;
  case 6:
    pcVar3 = "EBCDIC";
    break;
  case 7:
    pcVar3 = "UCS4 2143";
    break;
  case 8:
    pcVar3 = "UCS4 3412";
    break;
  case 9:
    pcVar3 = "UCS2";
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
    if (((*(int *)(param_1 + 0x28) == 1) && (*(int *)(param_1 + 0x18) == 0)) &&
       ((*(int *)(param_1 + 0x24) != 0 && (*(int *)(*(int *)(param_1 + 0x24) + 0x2c) != 0)))) {
      uVar4 = xmlStrdup();
      *(undefined4 *)(param_1 + 0x18) = uVar4;
    }
    *(undefined4 *)(param_1 + 0x100) = param_2;
    return 0;
  case 0x13:
    pcVar3 = "ISO-2022-JP";
    break;
  case 0x14:
    pcVar3 = "Shift_JIS";
    break;
  case 0x15:
    pcVar3 = "EUC-JP";
    break;
  case 0x16:
switchD_00031a44_caseD_0:
    *(undefined4 *)(param_1 + 0x100) = 1;
    return 0;
  default:
    goto LAB_00031a6e;
  }
  __xmlErrEncoding(param_1,0x20,"encoding not supported %s\n",pcVar3,0,uVar5,param_3);
LAB_00031a6e:
  return 0xffffffff;
}
