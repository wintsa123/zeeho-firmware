// 功能：处理 AvrcpCtChangePathCfm。
// 名称：handleAvrcpCtChangePathCfm
// 地址：0x111b80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpCtChangePathCfm(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;

  iVar6 = __stack_chk_guard;
  iVar3 = avrcpInstData;
  uVar2 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  if (uVar2 < 3) {
    *(char *)(iVar3 + 0xc) = (char)uVar2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,
                          "CSR_BT_AVRCP_CT_CHANGE_PATH_CFM received; result: 0x%04x (0x%04x) itemsCount:%d"
                          ,*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10),
                          *(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 8) != 0x118000) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"ChangePath failed, result:0x%X",
                            *(undefined2 *)(param_1 + 8));
      }
      iVar4 = __stack_chk_guard;
      if (iVar6 == __stack_chk_guard) {
        if (0 < DAT_0047a7a4) {
          iVar6 = 0;
          puVar5 = arry_app_callback;
          do {
            if (*(code **)(puVar5 + 200) == (code *)0x0) {
              iVar3 = ap_is_log_enable();
              if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
                uRam00000000 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xf22dc);
                (*pcVar1)();
              }
              __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe7ec);
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf2300);
              (*pcVar1)();
            }
            iVar6 = iVar6 + 1;
            (**(code **)(puVar5 + 200))(iVar3 + (uVar2 + 0x52) * 8);
            puVar5 = puVar5 + 0x1d4;
          } while (iVar6 < DAT_0047a7a4);
        }
        if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00111c8e;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"ChangePath succeed");
    }
    ap_send_avrcp_change_folder_success(iVar3 + (uVar2 + 0x52) * 8);
    *(undefined2 *)(uVar2 * 0xac + iVar3 + 0xb6) = 0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar6 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpCtChangePathCfm");
        return;
      }
      goto LAB_00111c8e;
    }
  }
  if (iVar6 == __stack_chk_guard) {
    return;
  }
LAB_00111c8e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
