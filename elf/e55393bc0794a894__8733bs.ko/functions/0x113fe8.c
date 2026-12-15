// 功能：实现 rtw_btc_ex_lps_notify：处理相关业务逻辑；调用 printk、FUN_00110130、FUN_0010e4a6、notify，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。
// 名称：rtw_btc_ex_lps_notify
// 地址：0x113fe8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_lps_notify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;

  if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
    iVar8 = *(int *)(param_1 + 0x2f4);
    if (param_2 == 1) {
      gl_btc_trace_buf[0] = '[';
      gl_btc_trace_buf[1] = 'B';
      gl_btc_trace_buf[2] = 'T';
      gl_btc_trace_buf[3] = 'C';
      gl_btc_trace_buf[4] = 'o';
      gl_btc_trace_buf[5] = 'e';
      gl_btc_trace_buf[6] = 'x';
      gl_btc_trace_buf[7] = ']';
      gl_btc_trace_buf[8] = ',';
      gl_btc_trace_buf[9] = ' ';
      gl_btc_trace_buf[10] = 'L';
      gl_btc_trace_buf[0xb] = 'P';
      gl_btc_trace_buf[0xc] = 'S';
      gl_btc_trace_buf[0xd] = ' ';
      gl_btc_trace_buf[0xe] = 'E';
      gl_btc_trace_buf[0xf] = 'N';
      gl_btc_trace_buf[0x10] = 'A';
      gl_btc_trace_buf[0x11] = 'B';
      gl_btc_trace_buf[0x12] = 'L';
      gl_btc_trace_buf[0x13] = 'E';
      gl_btc_trace_buf[0x14] = ' ';
      gl_btc_trace_buf[0x15] = 'n';
      gl_btc_trace_buf[0x16] = 'o';
      gl_btc_trace_buf[0x17] = 't';
      gl_btc_trace_buf[0x18] = 'i';
      gl_btc_trace_buf[0x19] = 'f';
      gl_btc_trace_buf[0x1a] = 'y';
      gl_btc_trace_buf[0x1b] = '\n';
      gl_btc_trace_buf._28_4_ = gl_btc_trace_buf._28_4_ & 0xffffff00;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
      }
      *(undefined1 *)(param_1 + 0xf9) = 1;
      if (*(char *)(param_1 + 0x102) == '\0') {
        if (*(char *)(iVar8 + 0x1c) == '\x01') {
          (**(code **)(param_1 + 0x3a4))(param_1,1,0);
          (**(code **)(param_1 + 0x3a4))(param_1,0x80,0);
        }
        else {
          (**(code **)(param_1 + 0x3a8))(param_1,1,0);
          (**(code **)(param_1 + 0x3a8))(param_1,0x80,0);
        }
        FUN_00110130(param_1,0x11);
      }
      else if (*(char *)(iVar8 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,1);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,1);
      }
    }
    else if (param_2 == 0) {
      gl_btc_trace_buf[0] = '[';
      gl_btc_trace_buf[1] = 'B';
      gl_btc_trace_buf[2] = 'T';
      gl_btc_trace_buf[3] = 'C';
      gl_btc_trace_buf[4] = 'o';
      gl_btc_trace_buf[5] = 'e';
      gl_btc_trace_buf[6] = 'x';
      gl_btc_trace_buf[7] = ']';
      gl_btc_trace_buf[8] = ',';
      gl_btc_trace_buf[9] = ' ';
      gl_btc_trace_buf[10] = 'L';
      gl_btc_trace_buf[0xb] = 'P';
      gl_btc_trace_buf[0xc] = 'S';
      gl_btc_trace_buf[0xd] = ' ';
      gl_btc_trace_buf[0xe] = 'D';
      gl_btc_trace_buf[0xf] = 'I';
      gl_btc_trace_buf[0x10] = 'S';
      gl_btc_trace_buf[0x11] = 'A';
      gl_btc_trace_buf[0x12] = 'B';
      gl_btc_trace_buf[0x13] = 'L';
      gl_btc_trace_buf[0x14] = 'E';
      gl_btc_trace_buf[0x15] = ' ';
      gl_btc_trace_buf[0x16] = 'n';
      gl_btc_trace_buf[0x17] = 'o';
      gl_btc_trace_buf[0x18] = 't';
      gl_btc_trace_buf[0x19] = 'i';
      gl_btc_trace_buf[0x1a] = 'f';
      gl_btc_trace_buf[0x1b] = 'y';
      gl_btc_trace_buf[0x1c] = '\n';
      gl_btc_trace_buf[0x1d] = '\0';
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
      }
      *(undefined1 *)(param_1 + 0xf9) = 0;
      if (*(char *)(iVar8 + 0x1c) == '\x01') {
        (**(code **)(param_1 + 0x3a4))(param_1,1);
      }
      else {
        (**(code **)(param_1 + 0x3a8))(param_1,1);
      }
      if (*(char *)(param_1 + 0x102) == '\0') {
        FUN_0010e4a6(param_1);
      }
      FUN_00110130(param_1,0x11);
    }
    else if (param_2 == 2) {
      pcVar6 = gl_btc_trace_buf;
      pcVar1 = "[BTCoex], LPS PRE notify(before enter LPS)\n";
      do {
        pcVar7 = pcVar1;
        pcVar5 = pcVar6;
        uVar2 = *(undefined4 *)(pcVar7 + 4);
        uVar3 = *(undefined4 *)(pcVar7 + 8);
        uVar4 = *(undefined4 *)(pcVar7 + 0xc);
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
        *(undefined4 *)(pcVar5 + 4) = uVar2;
        *(undefined4 *)(pcVar5 + 8) = uVar3;
        *(undefined4 *)(pcVar5 + 0xc) = uVar4;
        pcVar6 = pcVar5 + 0x10;
        pcVar1 = pcVar7 + 0x10;
      } while (pcVar7 + 0x10 != "enter LPS)\n");
      uVar2 = *(undefined4 *)(pcVar7 + 0x14);
      uVar3 = *(undefined4 *)(pcVar7 + 0x18);
      pcVar6[0] = 'e';
      pcVar6[1] = 'n';
      pcVar6[2] = 't';
      pcVar6[3] = 'e';
      *(undefined4 *)(pcVar5 + 0x14) = uVar2;
      *(undefined4 *)(pcVar5 + 0x18) = uVar3;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
      }
      *(undefined1 *)(param_1 + 0xfa) = 1;
    }
    else if (param_2 == 3) {
      pcVar6 = gl_btc_trace_buf;
      pcVar1 = "[BTCoex], LPS RET notify(LPS enter end)\n";
      do {
        pcVar7 = pcVar1;
        pcVar5 = pcVar6;
        uVar2 = *(undefined4 *)(pcVar7 + 4);
        uVar3 = *(undefined4 *)(pcVar7 + 8);
        uVar4 = *(undefined4 *)(pcVar7 + 0xc);
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar7;
        *(undefined4 *)(pcVar5 + 4) = uVar2;
        *(undefined4 *)(pcVar5 + 8) = uVar3;
        *(undefined4 *)(pcVar5 + 0xc) = uVar4;
        pcVar6 = pcVar5 + 0x10;
        pcVar1 = pcVar7 + 0x10;
      } while (pcVar7 + 0x10 != "er end)\n");
      uVar2 = *(undefined4 *)(pcVar7 + 0x14);
      pcVar6[0] = 'e';
      pcVar6[1] = 'r';
      pcVar6[2] = ' ';
      pcVar6[3] = 'e';
      *(undefined4 *)(pcVar5 + 0x14) = uVar2;
      pcVar5[0x18] = pcVar7[0x18];
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
      }
      *(undefined1 *)(param_1 + 0xfa) = 0;
      FUN_00110130(param_1,0x11);
    }
    else {
      gl_btc_trace_buf[0] = '[';
      gl_btc_trace_buf[1] = 'B';
      gl_btc_trace_buf[2] = 'T';
      gl_btc_trace_buf[3] = 'C';
      gl_btc_trace_buf[4] = 'o';
      gl_btc_trace_buf[5] = 'e';
      gl_btc_trace_buf[6] = 'x';
      gl_btc_trace_buf[7] = ']';
      gl_btc_trace_buf[8] = ',';
      gl_btc_trace_buf[9] = ' ';
      gl_btc_trace_buf[10] = 'L';
      gl_btc_trace_buf[0xb] = 'P';
      gl_btc_trace_buf[0xc] = 'S';
      gl_btc_trace_buf[0xd] = ' ';
      gl_btc_trace_buf[0xe] = 'u';
      gl_btc_trace_buf[0xf] = 'n';
      gl_btc_trace_buf[0x10] = 'k';
      gl_btc_trace_buf[0x11] = 'n';
      gl_btc_trace_buf[0x12] = 'o';
      gl_btc_trace_buf[0x13] = 'w';
      gl_btc_trace_buf[0x14] = 'n';
      gl_btc_trace_buf[0x15] = ' ';
      gl_btc_trace_buf[0x16] = 'n';
      gl_btc_trace_buf[0x17] = 'o';
      gl_btc_trace_buf[0x18] = 't';
      gl_btc_trace_buf[0x19] = 'i';
      gl_btc_trace_buf[0x1a] = 'f';
      gl_btc_trace_buf[0x1b] = 'y';
      gl_btc_trace_buf[0x1c] = '!';
      gl_btc_trace_buf[0x1d] = '!';
      gl_btc_trace_buf[0x1e] = '\n';
      gl_btc_trace_buf[0x1f] = '\0';
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
      }
    }
  }
  return;
}
