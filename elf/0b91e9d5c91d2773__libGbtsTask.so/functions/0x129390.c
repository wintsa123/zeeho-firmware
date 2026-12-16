// 功能：处理 HfNetwork_operator_Ind。
// 名称：handleHfNetwork_operator_Ind
// 地址：0x129390
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfNetwork_operator_Ind(int param_1)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  size_t sVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  char *pcVar11;
  char *__s;

  iVar10 = __stack_chk_guard;
  iVar8 = hfAppInstData;
  iVar2 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (iVar2 == 0xff) {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      if (iVar10 == __stack_chk_guard) {
        pcVar11 = "err connection";
LAB_000dff8c:
        __android_log_print(6,&DAT_002fd634,pcVar11);
        return;
      }
      goto LAB_00129552;
    }
  }
  else {
    pcVar11 = *(char **)(param_1 + 8);
    if (pcVar11 == (char *)0x0) {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
        if (iVar10 == __stack_chk_guard) {
          pcVar11 = "prim->copsString is null";
          goto LAB_000dff8c;
        }
        goto LAB_00129552;
      }
    }
    else {
      pcVar3 = strchr(pcVar11,0x2c);
      if (pcVar3 == (char *)0x0) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          if (iVar10 == __stack_chk_guard) {
            pcVar11 = "AT_COMMAND_MALFORMED 1";
            goto LAB_000dff8c;
          }
          goto LAB_00129552;
        }
      }
      else {
        __s = pcVar3 + 1;
        iVar4 = StrATLen(pcVar11);
        iVar5 = StrATLen(pcVar3);
        pvVar6 = (void *)CsrPmemAlloc((iVar4 - iVar5) + 1);
        memcpy(pvVar6,pcVar11,iVar4 - iVar5);
        CsrPmemFree();
        pcVar11 = strchr(__s,0x2c);
        if (pcVar11 == (char *)0x0) {
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
            if (iVar10 == __stack_chk_guard) {
              pcVar11 = "AT_COMMAND_MALFORMED 2";
              goto LAB_000dff8c;
            }
            goto LAB_00129552;
          }
        }
        else {
          pcVar3 = pcVar11 + 1;
          iVar4 = StrATLen(__s);
          iVar5 = StrATLen(pcVar11);
          pvVar6 = (void *)CsrPmemAlloc((iVar4 - iVar5) + 1);
          memcpy(pvVar6,__s,iVar4 - iVar5);
          CsrPmemFree();
          pcVar11 = strchr(pcVar3,0xd);
          if (pcVar11 != (char *)0x0) {
            sVar7 = StrATLen(pcVar3);
            pcVar11 = (char *)(iVar8 + iVar2 * 0x3b0 + 0x8a);
            memset(pcVar11,0,0x40);
            memcpy(pcVar11,pcVar3,sVar7);
            sVar7 = strlen(pcVar11);
            validate_charact(pcVar11,0x22,sVar7);
            iVar4 = __stack_chk_guard;
            if (iVar10 == __stack_chk_guard) {
              if (0 < DAT_0047a7a4) {
                iVar10 = 0;
                puVar9 = arry_app_callback;
                do {
                  if (*(code **)(puVar9 + 0x68) == (code *)0x0) {
                    iVar8 = ap_is_log_enable();
                    if ((iVar8 == 0) || (iVar8 = get_log_level(), iVar8 < 1)) {
                      uRam00000000 = 0;
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0xff,0xf1296);
                      (*pcVar1)();
                    }
                    __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe5c8);
                    uRam00000000 = 0;
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0xf12ba);
                    (*pcVar1)();
                  }
                  (**(code **)(puVar9 + 0x68))(iVar8 + iVar2 * 0x3b0 + 8,pcVar11);
                  iVar10 = iVar10 + 1;
                  puVar9 = puVar9 + 0x1d4;
                } while (iVar10 < DAT_0047a7a4);
              }
              if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
                __stack_chk_fail();
              }
              return;
            }
            goto LAB_00129552;
          }
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
            if (iVar10 == __stack_chk_guard) {
              pcVar11 = "AT_COMMAND_MALFORMED 3";
              goto LAB_000dff8c;
            }
            goto LAB_00129552;
          }
        }
      }
    }
  }
  if (iVar10 == __stack_chk_guard) {
    return;
  }
LAB_00129552:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
