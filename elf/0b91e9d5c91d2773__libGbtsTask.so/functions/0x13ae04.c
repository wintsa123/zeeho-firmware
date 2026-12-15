// 功能：发送 number。
// 名称：send_number
// 地址：0x13ae04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_number(char *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;

  iVar8 = __stack_chk_guard;
  if (*param_1 != '\0') {
    del_esc_character(&DAT_0047dc80);
    validate_number(param_1);
    iVar3 = getsubstringlen(&DAT_0047dc80,0x7d);
    (&DAT_0047dc80)[iVar3] = 0;
    sVar4 = strlen(param_1);
    if ((int)sVar4 < 0x29) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,0x30e154,*(undefined4 *)(pbapAppInstData + 0x44),
                            pbap_last_type,*(undefined4 *)(pbapAppInstData + 0x3c));
      }
      switch(*(undefined4 *)(pbapAppInstData + 0x3c)) {
      case 1:
        iVar5 = ap_get_max_phonebook();
        iVar3 = pbapAppInstData;
        if (g_vcard_Index <= iVar5) {
          *(int *)(pbapAppInstData + 0x44) = *(int *)(pbapAppInstData + 0x44) + 1;
          iVar5 = __stack_chk_guard;
          uVar6 = pbap_last_type;
          if (iVar8 == __stack_chk_guard) {
            if (0 < DAT_0047a7a4) {
              iVar8 = 0;
              puVar7 = arry_app_callback;
              do {
                if (*(code **)(puVar7 + 0x108) == (code *)0x0) {
                  iVar8 = ap_is_log_enable();
                  if ((iVar8 == 0) || (iVar8 = get_log_level(), iVar8 < 1)) {
                    uRam00000000 = 0;
                    /* WARNING: Does not return */
                    pcVar2 = (code *)software_udf(0xff,0xf2dcc);
                    (*pcVar2)();
                  }
                  __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe9b8);
                  uRam00000000 = 0;
                    /* WARNING: Does not return */
                  pcVar2 = (code *)software_udf(0xff,0xf2df0);
                  (*pcVar2)();
                }
                (**(code **)(puVar7 + 0x108))(iVar3 + 8,uVar6,&DAT_0047dc80,param_1);
                iVar8 = iVar8 + 1;
                puVar7 = puVar7 + 0x1d4;
              } while (iVar8 < DAT_0047a7a4);
            }
            if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          goto LAB_0013afae;
        }
        break;
      case 2:
        iVar5 = ap_get_max_phonebook();
        iVar3 = pbapAppInstData;
        if (g_vcard_Index <= iVar5) {
          *(int *)(pbapAppInstData + 0x44) = *(int *)(pbapAppInstData + 0x44) + 1;
          iVar5 = __stack_chk_guard;
          uVar6 = pbap_last_type;
          if (iVar8 == __stack_chk_guard) {
            if (0 < DAT_0047a7a4) {
              iVar8 = 0;
              puVar7 = arry_app_callback;
              do {
                if (*(code **)(puVar7 + 0x10c) == (code *)0x0) {
                  iVar8 = ap_is_log_enable();
                  if ((iVar8 == 0) || (iVar8 = get_log_level(), iVar8 < 1)) {
                    uRam00000000 = 0;
                    /* WARNING: Does not return */
                    pcVar2 = (code *)software_udf(0xff,0xf2e84);
                    (*pcVar2)();
                  }
                  __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe9cc);
                  uRam00000000 = 0;
                    /* WARNING: Does not return */
                  pcVar2 = (code *)software_udf(0xff,0xf2ea8);
                  (*pcVar2)();
                }
                (**(code **)(puVar7 + 0x10c))(iVar3 + 8,uVar6,&DAT_0047dc80,param_1);
                iVar8 = iVar8 + 1;
                puVar7 = puVar7 + 0x1d4;
              } while (iVar8 < DAT_0047a7a4);
            }
            if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          goto LAB_0013afae;
        }
        break;
      case 3:
      case 4:
      case 5:
        iVar3 = ap_get_max_calllog();
        if (g_vcard_Index <= iVar3) {
          iVar3 = pbapAppInstData + 8;
          puVar1 = (undefined4 *)(pbapAppInstData + 0x3c);
          *(int *)(pbapAppInstData + 0x44) = *(int *)(pbapAppInstData + 0x44) + 1;
          ap_send_calllog(iVar3,*puVar1,&DAT_0047dc80,param_1,&DAT_0047dd00);
        }
        break;
      default:
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          if (iVar8 == __stack_chk_guard) {
            param_1 = *(char **)(pbapAppInstData + 0x3c);
            uVar6 = 0x30e194;
            goto LAB_000dff8c;
          }
          goto LAB_0013afae;
        }
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        if (iVar8 == __stack_chk_guard) {
          uVar6 = 0x30e140;
LAB_000dff8c:
          __android_log_print(6,&DAT_002fd634,uVar6,param_1);
          return;
        }
        goto LAB_0013afae;
      }
    }
  }
  if (iVar8 == __stack_chk_guard) {
    return;
  }
LAB_0013afae:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
