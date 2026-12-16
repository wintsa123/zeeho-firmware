// 功能：处理 ScPrim。
// 名称：handleScPrim
// 地址：0x13eb30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleScPrim(char *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  int local_24 [3];

  puVar7 = *(undefined2 **)(param_1 + 0x74);
  local_24[2] = __stack_chk_guard;
  switch(*puVar7) {
  case 0x8000:
    handleScPasskeyInd();
    puVar7 = *(undefined2 **)(param_1 + 0x74);
    goto LAB_0013eb92;
  case 0x8001:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "\nBond confirm with result 0x%02X from supplier 0x%02X received from device: (%04X:%02X:%06X/%X)\n"
                          ,puVar7[1],puVar7[2],puVar7[9],*(undefined1 *)(puVar7 + 8),
                          *(undefined4 *)(puVar7 + 6),*(undefined4 *)(puVar7 + 4));
    }
    goto LAB_0013ebba;
  case 0x8002:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "\nDebond confirm with result 0x%02X from supplier 0x%02X received from device: %04X:%02X:%06X\n"
                          ,puVar7[1],puVar7[2],puVar7[7],*(undefined1 *)(puVar7 + 6),
                          *(undefined4 *)(puVar7 + 4));
    }
    goto LAB_0013ebba;
  case 0x8003:
    if ((puVar7[1] == 0) && (puVar7[2] == 0x21)) {
      *param_1 = param_1[1];
      if (param_1[4] == '\x02') {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"\nSet security mode:\n");
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          if (*param_1 == '\x01') {
            puVar5 = &DAT_0030f034;
          }
          else {
            puVar5 = &DAT_0030f038;
          }
          __android_log_print(6,&DAT_002fd634,"    1) %sSet security mode 1 [0x00]\n",puVar5);
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          if (*param_1 == '\x02') {
            puVar5 = &DAT_0030f034;
          }
          else {
            puVar5 = &DAT_0030f038;
          }
          __android_log_print(6,&DAT_002fd634,"    2) %sSet security mode 2 [0x01]\n",puVar5);
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          if (*param_1 == '\x03') {
            puVar5 = &DAT_0030f034;
          }
          else {
            puVar5 = &DAT_0030f038;
          }
          __android_log_print(6,&DAT_002fd634,"    3) %sSet security mode 3 [0x02]\n",puVar5);
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          if (*param_1 == '\x04') {
            puVar5 = &DAT_0030f034;
          }
          else {
            puVar5 = &DAT_0030f038;
          }
          __android_log_print(6,&DAT_002fd634,"    4) %sSet security mode 4 [0x03]\n",puVar5);
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"    x)    Back\n");
        }
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"handleSetSecurityModeCfm:%d",*param_1);
      }
      spp_app_get_qid_instance();
      iVar2 = ap_has_hf();
      if (iVar2 == 0) {
        puVar7 = (undefined2 *)CsrPmemAlloc(6);
        uVar1 = *(undefined2 *)(param_1 + 200);
        *puVar7 = 0x23;
        *(undefined1 *)(puVar7 + 2) = 1;
        puVar7[1] = uVar1;
        CsrBtCmMsgTransport();
        goc_data_socket_start();
        ap_send_init_succeed(1);
      }
      puVar7 = *(undefined2 **)(param_1 + 0x74);
    }
    if (param_1[4] != '\x02') goto LAB_0013eb92;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "\nSet security level confirm with result: 0x%02X from supplier 0x%02X\n",
                          puVar7[1],puVar7[2]);
      puVar7 = *(undefined2 **)(param_1 + 0x74);
      goto LAB_0013eb92;
    }
    break;
  case 0x8004:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "\nEncryption mode changed to %o for device (%04X:%02X:%06X) with result 0x%02X from supplier 0x%02X\n"
                          ,puVar7[3],puVar7[7],*(undefined1 *)(puVar7 + 6),
                          *(undefined4 *)(puVar7 + 4),puVar7[1],puVar7[2]);
    }
    goto LAB_0013ebba;
  case 0x8005:
  case 0x8015:
    handleScAuthoriseInd();
    puVar7 = *(undefined2 **)(param_1 + 0x74);
    goto LAB_0013eb92;
  case 0x8006:
    if (param_1[4] != '\0') {
      (**(code **)(param_1 + 0xd4))(*(undefined4 *)(param_1 + 0xd8));
      param_1[4] = '\0';
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "\nBond indication with result 0x%02X (supplier 0x%02X) received from device: (%04X:%02X:%06X/%X)\n"
                          ,puVar7[1],puVar7[2],puVar7[9],*(undefined1 *)(puVar7 + 8),
                          *(undefined4 *)(puVar7 + 6),*(undefined4 *)(puVar7 + 4));
      puVar7 = *(undefined2 **)(param_1 + 0x74);
      goto LAB_0013eb92;
    }
    break;
  default:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"[%s:%d] Unhandled event in state: %dX\n",
                          "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/common/csr_bt_sc_demo_app.c"
                          ,0x6dc,param_1[4]);
      puVar7 = *(undefined2 **)(param_1 + 0x74);
      goto LAB_0013eb92;
    }
    break;
  case 0x800a:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "\nAuthenticated with result 0x%02X from supplier 0x%02X for device (%04X:%02X:%06X)\n"
                          ,puVar7[6],puVar7[7],puVar7[5],*(undefined1 *)(puVar7 + 4),
                          *(undefined4 *)(puVar7 + 2));
    }
    goto LAB_0013ebba;
  case 0x800b:
  case 0x800c:
  case 0x800d:
  case 0x800e:
    handleScSspPassPrims();
    puVar7 = *(undefined2 **)(param_1 + 0x74);
    goto LAB_0013eb92;
  case 0x800f:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,
                          "handleScReadLocalOobDataCfm,result:0x%x,resultSupplier:0x%x",puVar7[0x12]
                          ,puVar7[0x13]);
    }
    if (*(int *)(puVar7 + 0x12) == 0x210000) {
      CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
      CsrPmemFree(*(undefined4 *)(param_1 + 0x30));
      CsrPmemFree(*(undefined4 *)(param_1 + 0x34));
      CsrPmemFree(*(undefined4 *)(param_1 + 0x38));
      uVar3 = *(undefined4 *)(puVar7 + 0xc);
      uVar4 = *(undefined4 *)(puVar7 + 0xe);
      uVar6 = *(undefined4 *)(puVar7 + 0x10);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(puVar7 + 10);
      *(undefined4 *)(param_1 + 0x30) = uVar3;
      *(undefined4 *)(param_1 + 0x34) = uVar4;
      *(undefined4 *)(param_1 + 0x38) = uVar6;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"print local oob");
      }
      print_hex("localc192:",*(undefined4 *)(param_1 + 0x2c),0x10);
      print_hex("localr192:",*(undefined4 *)(param_1 + 0x30),0x10);
      print_hex("localc256:",*(undefined4 *)(param_1 + 0x34),0x10);
      print_hex("localr256:",*(undefined4 *)(param_1 + 0x38),0x10);
      *(undefined4 *)(puVar7 + 10) = 0;
      *(undefined4 *)(puVar7 + 0xc) = 0;
      *(undefined4 *)(puVar7 + 0xe) = 0;
      *(undefined4 *)(puVar7 + 0x10) = 0;
      if (ap_send_oob_data != (code *)0x0) {
        (*ap_send_oob_data)();
        puVar7 = *(undefined2 **)(param_1 + 0x74);
        goto LAB_0013eb92;
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"ap_send_oob_data is null");
        puVar7 = *(undefined2 **)(param_1 + 0x74);
        goto LAB_0013eb92;
      }
    }
    break;
  case 0x8010:
    param_1[0x70] = '\x10';
    param_1[0x71] = -0x80;
    uVar3 = *(undefined4 *)(puVar7 + 6);
    pcVar8 = param_1 + 0x92;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(puVar7 + 4);
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar3 = *(undefined4 *)(puVar7 + 8);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(puVar7 + 2);
    CsrUtf8StrNCpy(pcVar8,uVar3,0x33);
    CsrUtf8StrTruncate(pcVar8,0x32);
    if (param_1[4] == '\0') {
      FUN_0013e4e8(param_1);
    }
    if (param_1[0x72] != '\0') {
LAB_0013effc:
      param_1[0x6d] = '\x01';
      (**(code **)(acceptPairingFunc + (*(ushort *)(param_1 + 0x70) - 0x8000) * 4))(param_1);
      puVar7 = *(undefined2 **)(param_1 + 0x74);
      param_1[4] = '\n';
      goto LAB_0013eb92;
    }
    param_1[4] = '\v';
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "\nAllow pairing attempt from device %s (%04X:%02X:%06X/%X) [Y/N]: ",
                          pcVar8,*(undefined2 *)(param_1 + 0x7e),param_1[0x7c],
                          *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68));
      puVar7 = *(undefined2 **)(param_1 + 0x74);
      goto LAB_0013eb92;
    }
    break;
  case 0x8011:
    goto LAB_0013eb92;
  case 0x8012:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"\nBondable mode changed to: %o\n",
                          *(undefined1 *)(puVar7 + 1));
    }
    goto LAB_0013ebba;
  case 0x8013:
    param_1[0x70] = '\x13';
    param_1[0x71] = -0x80;
    uVar3 = *(undefined4 *)(puVar7 + 6);
    pcVar8 = param_1 + 0x92;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(puVar7 + 4);
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar3 = *(undefined4 *)(puVar7 + 8);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(puVar7 + 2);
    CsrUtf8StrNCpy(pcVar8,uVar3,0x33);
    CsrUtf8StrTruncate(pcVar8,0x32);
    if (param_1[4] == '\0') {
      FUN_0013e4e8(param_1);
    }
    if (param_1[0x72] != '\0') goto LAB_0013effc;
    param_1[4] = '\v';
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "\nAllow rebond from device %s (%04X:%02X:%06X/%X) [Y/N]: ",pcVar8,
                          *(undefined2 *)(param_1 + 0x7e),param_1[0x7c],
                          *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68));
      puVar7 = *(undefined2 **)(param_1 + 0x74);
      goto LAB_0013eb92;
    }
    break;
  case 0x8014:
    param_1[3] = *(char *)(puVar7 + 3);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (*(char *)(puVar7 + 3) == '\0') {
        puVar5 = &DAT_00300210;
      }
      else {
        puVar5 = &DAT_0030020c;
      }
      __android_log_print(6,&DAT_002fd634,
                          "\nSSP debug mode changed to: %s with result 0x%02X (supplier 0x%02X)\n",
                          puVar5,puVar7[1],puVar7[2]);
    }
LAB_0013ebba:
    puVar7 = *(undefined2 **)(param_1 + 0x74);
    param_1[4] = '\x01';
    goto LAB_0013eb92;
  case 0x8018:
    local_24[0] = DAT_0046db84;
    local_24[1] = DAT_0046db88;
    if (param_1[4] != '\0') {
      (**(code **)(param_1 + 0xd4))(*(undefined4 *)(param_1 + 0xd8));
      param_1[4] = '\0';
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "GocBtScLeSecurityInd, %04x:%02x:%06x(%s), result 0x%04x, supplier 0x%04x\n"
                          ,puVar7[9],*(undefined1 *)(puVar7 + 8),*(undefined4 *)(puVar7 + 6),
                          local_24[*(byte *)(puVar7 + 4)],puVar7[1],puVar7[2]);
    }
    break;
  case 0x801a:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"OOB data expired\n");
    }
  }
  puVar7 = *(undefined2 **)(param_1 + 0x74);
LAB_0013eb92:
  CsrBtScFreeUpstreamMessageContents(0x102,puVar7);
  if (local_24[2] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x74));
  return;
}
