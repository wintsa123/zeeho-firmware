// 功能：实现 handlAvrcpCtPlayCfm：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、getIndexFromAvrcpConnId、__android_log_print、software_udf，使用字符串 "BT_AVRCP_CT_PLAY_CFM received; result 0x%04x …"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：handlAvrcpCtPlayCfm
// 地址：0x1128a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handlAvrcpCtPlayCfm(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;

  iVar6 = __stack_chk_guard;
  iVar4 = avrcpInstData;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    uVar3 = getIndexFromAvrcpConnId(iVar4,*(undefined1 *)(param_1 + 2));
  }
  else {
    __android_log_print(4,&DAT_002fd634,"BT_AVRCP_CT_PLAY_CFM received; result 0x%04x (0x%04x)",
                        *(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe));
    uVar3 = getIndexFromAvrcpConnId(iVar4,*(undefined1 *)(param_1 + 2));
  }
  if (uVar3 < 3) {
    *(char *)(iVar4 + 0xc) = (char)uVar3;
    iVar2 = __stack_chk_guard;
    if (*(short *)(param_1 + 0xc) == -0x8000) {
      if (iVar6 == __stack_chk_guard) {
        if (0 < DAT_0047a7a4) {
          iVar6 = 0;
          puVar5 = arry_app_callback;
          do {
            if (*(code **)(puVar5 + 0xd8) == (code *)0x0) {
              iVar4 = ap_is_log_enable();
              if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
                uRam00000000 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xf258c);
                (*pcVar1)();
              }
              __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe86c);
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf25b0);
              (*pcVar1)();
            }
            iVar6 = iVar6 + 1;
            (**(code **)(puVar5 + 0xd8))(iVar4 + (uVar3 + 0x52) * 8);
            puVar5 = puVar5 + 0x1d4;
          } while (iVar6 < DAT_0047a7a4);
        }
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
    else if (iVar6 == __stack_chk_guard) {
      if (0 < DAT_0047a7a4) {
        iVar6 = 0;
        puVar5 = arry_app_callback;
        do {
          if (*(code **)(puVar5 + 0xdc) == (code *)0x0) {
            iVar4 = ap_is_log_enable();
            if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf2634);
              (*pcVar1)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe88c);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf2658);
            (*pcVar1)();
          }
          iVar6 = iVar6 + 1;
          (**(code **)(puVar5 + 0xdc))(iVar4 + (uVar3 + 0x52) * 8);
          puVar5 = puVar5 + 0x1d4;
        } while (iVar6 < DAT_0047a7a4);
      }
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      if (iVar6 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar6 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"%s BT_AVRCP_CT_GET_FOLDER_ITEMS_CFM connection not found"
                          ,"handlAvrcpCtPlayCfm");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
