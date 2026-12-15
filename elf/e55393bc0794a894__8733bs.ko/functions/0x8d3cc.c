// 功能：实现 rtw_mp_pretx_proc：处理相关业务逻辑；调用 strlen、SetContinuousTx、SetSingleCarrierTx、HwRateToMPTRate、SetCarrierSuppressionTx，使用字符串 " Start continuous DA=ffffffffffff len=1500 i…"，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_mp_pretx_proc
// 地址：0x8d3cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_pretx_proc(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;

  uVar4 = *(int *)(param_1 + 0x3000) - 3;
  switch(*(int *)(param_1 + 0x3000)) {
  case 3:
    if (param_2 != 0) {
      sVar1 = strlen(param_3);
      pcVar7 = param_3 + sVar1;
      pcVar6 = "\nStart continuous DA=ffffffffffff len=1500\n infinite=yes.";
      do {
        pcVar9 = pcVar6;
        pcVar8 = pcVar7;
        uVar2 = *(undefined4 *)(pcVar9 + 4);
        uVar3 = *(undefined4 *)(pcVar9 + 8);
        uVar5 = *(undefined4 *)(pcVar9 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
        *(undefined4 *)(pcVar8 + 4) = uVar2;
        *(undefined4 *)(pcVar8 + 8) = uVar3;
        *(undefined4 *)(pcVar8 + 0xc) = uVar5;
        pcVar7 = pcVar8 + 0x10;
        pcVar6 = pcVar9 + 0x10;
      } while (pcVar9 + 0x10 != "nite=yes.");
      uVar2 = *(undefined4 *)(pcVar9 + 0x14);
      pcVar7[0] = 'n';
      pcVar7[1] = 'i';
      pcVar7[2] = 't';
      pcVar7[3] = 'e';
      *(undefined4 *)(pcVar8 + 0x14) = uVar2;
      *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar9 + 0x18);
    }
    SetContinuousTx(param_1,param_2);
    break;
  case 4:
    if (param_2 != 0) {
      sVar1 = strlen(param_3);
      pcVar7 = param_3 + sVar1;
      pcVar6 = "\nStart continuous DA=ffffffffffff len=1500\n infinite=yes.";
      do {
        pcVar9 = pcVar6;
        pcVar8 = pcVar7;
        uVar2 = *(undefined4 *)(pcVar9 + 4);
        uVar3 = *(undefined4 *)(pcVar9 + 8);
        uVar5 = *(undefined4 *)(pcVar9 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
        *(undefined4 *)(pcVar8 + 4) = uVar2;
        *(undefined4 *)(pcVar8 + 8) = uVar3;
        *(undefined4 *)(pcVar8 + 0xc) = uVar5;
        pcVar7 = pcVar8 + 0x10;
        pcVar6 = pcVar9 + 0x10;
      } while (pcVar9 + 0x10 != "nite=yes.");
      uVar2 = *(undefined4 *)(pcVar9 + 0x14);
      pcVar7[0] = 'n';
      pcVar7[1] = 'i';
      pcVar7[2] = 't';
      pcVar7[3] = 'e';
      *(undefined4 *)(pcVar8 + 0x14) = uVar2;
      *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar9 + 0x18);
    }
    SetSingleCarrierTx(param_1,param_2);
    break;
  case 5:
    if (param_2 != 0) {
      uVar4 = HwRateToMPTRate(*(undefined1 *)(param_1 + 0x316a));
      if (uVar4 < 5) {
        sVar1 = strlen(param_3);
        pcVar7 = param_3 + sVar1;
        pcVar6 = "\nStart continuous DA=ffffffffffff len=1500\n infinite=yes.";
        do {
          pcVar9 = pcVar6;
          pcVar8 = pcVar7;
          uVar2 = *(undefined4 *)(pcVar9 + 4);
          uVar3 = *(undefined4 *)(pcVar9 + 8);
          uVar5 = *(undefined4 *)(pcVar9 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
          *(undefined4 *)(pcVar8 + 4) = uVar2;
          *(undefined4 *)(pcVar8 + 8) = uVar3;
          *(undefined4 *)(pcVar8 + 0xc) = uVar5;
          pcVar7 = pcVar8 + 0x10;
          pcVar6 = pcVar9 + 0x10;
        } while (pcVar9 + 0x10 != "nite=yes.");
        uVar2 = *(undefined4 *)(pcVar9 + 0x14);
        pcVar7[0] = 'n';
        pcVar7[1] = 'i';
        pcVar7[2] = 't';
        pcVar7[3] = 'e';
        *(undefined4 *)(pcVar8 + 0x14) = uVar2;
        *(undefined2 *)(pcVar8 + 0x18) = *(undefined2 *)(pcVar9 + 0x18);
      }
      else {
        sVar1 = strlen(param_3);
        pcVar7 = param_3 + sVar1;
        pcVar6 = "\nSpecify carrier suppression but not CCK rate";
        do {
          pcVar9 = pcVar6;
          pcVar8 = pcVar7;
          uVar2 = *(undefined4 *)(pcVar9 + 4);
          uVar3 = *(undefined4 *)(pcVar9 + 8);
          uVar5 = *(undefined4 *)(pcVar9 + 0xc);
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
          *(undefined4 *)(pcVar8 + 4) = uVar2;
          *(undefined4 *)(pcVar8 + 8) = uVar3;
          *(undefined4 *)(pcVar8 + 0xc) = uVar5;
          pcVar7 = pcVar8 + 0x10;
          pcVar6 = pcVar9 + 0x10;
        } while (pcVar9 + 0x10 != " not CCK rate");
        uVar2 = *(undefined4 *)(pcVar9 + 0x14);
        uVar3 = *(undefined4 *)(pcVar9 + 0x18);
        pcVar7[0] = ' ';
        pcVar7[1] = 'n';
        pcVar7[2] = 'o';
        pcVar7[3] = 't';
        *(undefined4 *)(pcVar8 + 0x14) = uVar2;
        *(undefined4 *)(pcVar8 + 0x18) = uVar3;
        *(undefined2 *)(pcVar8 + 0x1c) = *(undefined2 *)(pcVar9 + 0x1c);
      }
    }
    SetCarrierSuppressionTx(param_1,param_2);
    break;
  case 6:
    if (param_2 != 0) {
      sVar1 = strlen(param_3);
      pcVar7 = param_3 + sVar1;
      pcVar6 = "\nStart continuous DA=ffffffffffff len=1500\n infinite=yes.";
      do {
        pcVar9 = pcVar6;
        pcVar8 = pcVar7;
        uVar2 = *(undefined4 *)(pcVar9 + 4);
        param_3 = *(char **)(pcVar9 + 8);
        uVar3 = *(undefined4 *)(pcVar9 + 0xc);
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
        *(undefined4 *)(pcVar8 + 4) = uVar2;
        *(char **)(pcVar8 + 8) = param_3;
        *(undefined4 *)(pcVar8 + 0xc) = uVar3;
        pcVar7 = pcVar8 + 0x10;
        pcVar6 = pcVar9 + 0x10;
      } while (pcVar9 + 0x10 != "nite=yes.");
      uVar2 = *(undefined4 *)(pcVar9 + 0x14);
      pcVar7[0] = 'n';
      pcVar7[1] = 'i';
      pcVar7[2] = 't';
      pcVar7[3] = 'e';
      *(undefined4 *)(pcVar8 + 0x14) = uVar2;
      uVar4 = (uint)*(ushort *)(pcVar9 + 0x18);
      *(ushort *)(pcVar8 + 0x18) = *(ushort *)(pcVar9 + 0x18);
    }
    SetSingleToneTx(param_1,param_2,param_3,uVar4,param_4);
    break;
  case 7:
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x3028) = 1;
      *(undefined4 *)(param_1 + 0x3000) = 1;
      builtin_strncpy(param_3,"Stop continuous Tx",0x13);
      return 0;
    }
    if (*(char *)(param_1 + 0x3028) == '\x01') {
      sVar1 = strlen(param_3);
      sprintf(param_3 + sVar1,"\nStart continuous DA=ffffffffffff len=1500 count=%u\n",
              *(uint *)(param_1 + 0x302c));
      *(undefined1 *)(param_1 + 0x3028) = 0;
      SetPacketTx(param_1);
      return 0;
    }
    return 0xfffffff2;
  default:
    pcVar7 = "Error! Continuous-Tx is not on-going.";
    do {
      pcVar8 = param_3;
      pcVar6 = pcVar7;
      uVar2 = *(undefined4 *)(pcVar6 + 4);
      uVar3 = *(undefined4 *)(pcVar6 + 8);
      uVar5 = *(undefined4 *)(pcVar6 + 0xc);
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      *(undefined4 *)(pcVar8 + 4) = uVar2;
      *(undefined4 *)(pcVar8 + 8) = uVar3;
      *(undefined4 *)(pcVar8 + 0xc) = uVar5;
      param_3 = pcVar8 + 0x10;
      pcVar7 = pcVar6 + 0x10;
    } while (pcVar6 + 0x10 != "oing.");
    param_3[0] = 'o';
    param_3[1] = 'i';
    param_3[2] = 'n';
    param_3[3] = 'g';
    *(undefined2 *)(pcVar8 + 0x14) = *(undefined2 *)(pcVar6 + 0x14);
    return 0xfffffff2;
  }
  if ((param_2 == 1) && (*(int *)(param_1 + 0x3000) != 1)) {
    if (*(char *)(param_1 + 0x3028) == '\0') {
      *(undefined1 *)(param_1 + 0x3028) = 1;
      rtw_msleep_os(5);
    }
    if ((*(char *)(param_1 + 0x2e64) != '\0') && ((*(byte *)(param_1 + 0x2a82) & 0x18) != 0)) {
      *(undefined1 *)(param_1 + 0x3095) = 1;
    }
    if (7 < (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU)) {
      *(undefined1 *)(param_1 + 0x3028) = 0;
      *(undefined4 *)(param_1 + 0x302c) = 1;
      SetPacketTx(param_1);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x3000) = 1;
  }
  return 0;
}
