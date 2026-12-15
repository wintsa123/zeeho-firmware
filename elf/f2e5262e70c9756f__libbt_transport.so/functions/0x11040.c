// 功能：实现 BtTransport_close：清理、释放相关资源或注销对象；调用 FUN_00010d68、logsystem_get_level、printf、BtUart_devDeInit、puts，使用字符串 "[Bt_Stack][bt_transport]%s:%d handle=%d "，并访问全局量 DAT_00022084，根据条件分支处理。
// 名称：BtTransport_close
// 地址：0x11040
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

int BtTransport_close(int param_1)

{
  int *piVar1;
  uint uVar2;
  int param2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  piVar1 = (int *)FUN_00010d68();
  uVar2 = logsystem_get_level();
  if (5 < uVar2) {
    printf("[Bt_Stack][bt_transport]%s:%d handle=%d\n","BtTransport_close",0x197,param_1);
  }
  if (piVar1 == (int *)0x0) {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][bt_transport]%s Fail,handle is not exist.\n","BtTransport_close");
    }
  }
  else {
    if (*(int *)(*piVar1 + 4) == 0) {
      param2 = BtUart_devDeInit(**(int **)(*piVar1 + 8));
      uVar2 = logsystem_get_level();
      if (5 < uVar2) {
        printf("[Bt_Stack][bt_transport]%s:%d\n\n","BtTransport_Q_delNodeByHandle",0xba);
      }
      if (DAT_00022084 == (undefined4 *)0x0) {
        uVar2 = logsystem_get_level();
        if (2 < uVar2) {
          puts("[Bt_Stack][bt_transport]queue is empty,can not delete node.");
        }
      }
      else {
        iVar3 = FUN_00010d68(param_1);
        if (iVar3 != 0) {
          piVar1 = (int *)*DAT_00022084;
          puVar5 = DAT_00022084;
          if (param_1 == *piVar1) {
            DAT_00022084 = (undefined4 *)DAT_00022084[1];
          }
          else {
            do {
              puVar4 = puVar5;
              puVar5 = (undefined4 *)puVar4[1];
              if (puVar5 == (undefined4 *)0x0) goto LAB_000110c4;
              piVar1 = (int *)*puVar5;
            } while (param_1 != *piVar1);
            puVar4[1] = puVar5[1];
          }
          BT_GL_Free(piVar1[2]);
          BT_GL_Free(*puVar5);
          BT_GL_Free(puVar5);
        }
      }
LAB_000110c4:
      if (-1 < param2) {
        return param2;
      }
      uVar2 = logsystem_get_level();
      if (uVar2 < 3) {
        return param2;
      }
      printf("[Bt_Stack][bt_transport]%s Fail,returned %d.\n","BtTransport_close",param2);
      return param2;
    }
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio close function not implement.");
    }
  }
  return -1;
}
