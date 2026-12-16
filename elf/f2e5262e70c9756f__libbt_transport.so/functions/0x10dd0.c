// 功能：实现 BtTransport_open：初始化、分配或创建对象并建立所需关联；调用 logsystem_get_level、printf、BtUart_devInit、BT_GL_Malloc、puts，使用字符串 "[Bt_Stack][bt_transport]%s:%d "，并访问全局量 DAT_00022080，根据条件分支处理。
// 名称：BtTransport_open
// 地址：0x10dd0
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

int BtTransport_open(int param_1,undefined4 param_2)

{
  int param2;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    printf("[Bt_Stack][bt_transport]%s:%d\n","BtTransport_open",0xf3);
  }
  DAT_00022080 = DAT_00022080 + 1;
  if (param_1 == 0) {
    iVar2 = BtUart_devInit(param_2);
    param2 = DAT_00022080;
    if (-1 < iVar2) {
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][bt_transport]%s success:handle=%d,uart_fd=%d\n","BtTransport_open",param2
               ,iVar2);
      }
      piVar3 = (int *)BT_GL_Malloc(8);
      if (piVar3 == (int *)0x0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          puts("[Bt_Stack][bt_transport]can not malloc size of BtTransport_Q_Node_t memory!");
        }
      }
      else {
        piVar4 = (int *)BT_GL_Malloc(0xc);
        if (piVar4 == (int *)0x0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            puts("[Bt_Stack][bt_transport]can not malloc size of BtTransport_Q_Data_t memory!");
          }
          piVar4 = piVar3;
        }
        else {
          *piVar3 = (int)piVar4;
          piVar3[1] = 0;
          *piVar4 = param2;
          piVar4[1] = 0;
          piVar5 = (int *)BT_GL_Malloc(4);
          piVar4[2] = (int)piVar5;
          if (piVar5 != (int *)0x0) {
            *piVar5 = iVar2;
            goto LAB_00010e3e;
          }
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            puts("[Bt_Stack][bt_transport]can not malloc size of int memory!");
          }
          BT_GL_Free(piVar3);
        }
        BT_GL_Free(piVar4);
        piVar3 = (int *)0x0;
      }
LAB_00010e3e:
      iVar2 = (int)DAT_00022084;
      if (DAT_00022084 == (int *)0x0) {
        DAT_00022084 = piVar3;
        return param2;
      }
      do {
        iVar6 = iVar2;
        iVar2 = *(int *)(iVar6 + 4);
      } while (iVar2 != 0);
      *(int **)(iVar6 + 4) = piVar3;
      return param2;
    }
  }
  else {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio open function not implement.");
    }
  }
  return -1;
}
