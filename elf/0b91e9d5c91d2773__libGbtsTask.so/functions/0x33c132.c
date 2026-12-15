// 功能：内嵌驱动 0x1ac14，根据模块号选择厂商 HCI 或 H4 UART 发送路径，处理类型字节、发送偏移和消息释放。
// 名称：FUN_0033c132
// 地址：0x33c132
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2ac14。
undefined4 FUN_0033c132(int param_1,char param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char local_19 [5];

  local_19[0] = param_2;
  iVar2 = driver_get_module();
  if (iVar2 == 0x8303) {
    goc_vendor_send_hci(local_19[0],*(int *)(param_3 + 4) + *(int *)(param_3 + 0xc),
                        *(undefined2 *)(param_3 + 8));
    driver_CsrPmemFree(*(undefined4 *)(param_3 + 4));
    driver_CsrPmemFree(param_3);
    *(undefined4 *)(param_1 + 0xc) = 0;
    uVar3 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x49) == '\0') {
      iVar2 = CsrH4UartBytesSend(local_19,1);
      if (iVar2 == 0) {
        FUN_0002ab8c(1);
        return 1;
      }
      *(undefined1 *)(param_1 + 0x49) = 1;
    }
    else if (*(char *)(param_1 + 0x49) != '\x01') {
      return 0;
    }
    if (local_19[0] == '\x03') {
      if (*(char *)(param_1 + 0x44) == '\0') {
        uVar7 = (uint)*(ushort *)(param_1 + 0x46);
        if (uVar7 == 0) {
          *(undefined2 *)(param_1 + 0x46) = 1;
        }
        else {
          *(undefined2 *)(param_1 + 0x46) = 0;
        }
      }
      else {
        uVar7 = (uint)(*(short *)(param_1 + 0x46) == 0);
      }
    }
    else {
      uVar7 = 0;
    }
    uVar6 = *(int *)(param_3 + 8) - *(int *)(param_3 + 0xc) & 0xffff;
    uVar1 = CsrH4UartBytesSend(*(int *)(param_3 + 0xc) + *(int *)(param_3 + 4),uVar6);
    uVar5 = (uint)uVar1;
    if (uVar5 == uVar6) {
      *(undefined1 *)(param_1 + 0x49) = 0;
      if (local_19[0] == '\x03') {
        driver_CsrPmemFree(*(undefined4 *)(param_3 + 4));
        *(undefined4 *)(param_3 + 4) = 0;
        *(undefined4 *)(param_3 + 8) = 0;
        *(undefined4 *)(param_3 + 0xc) = 0;
        *(undefined1 *)(uVar7 + param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x44) = 0;
        if (*(int *)((uint)*(ushort *)(param_1 + 0x46) * 0x18 + param_1 + 0x18) == 0) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
      }
      else {
        driver_CsrPmemFree(*(undefined4 *)(param_3 + 4));
        driver_CsrPmemFree(param_3);
        iVar2 = driver_CsrQueueLength(*(undefined4 *)(param_1 + 8));
        if (iVar2 == 0) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      if (bVar4) {
        FUN_0002aa6c();
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
    else if (uVar5 < uVar6) {
      *(undefined1 *)(param_1 + 0x44) = 1;
      *(uint *)(*(int *)(param_1 + 0xc) + 0xc) =
           *(int *)(*(int *)(param_1 + 0xc) + 0xc) + (uint)uVar1;
      FUN_0002ab8c(uVar6 - uVar5 & 0xffff);
      uVar3 = 0;
    }
    else {
      CsrH4Event(7);
      driver_CsrPanic(0,0xf,"h4 tx overrun");
      uVar3 = 0;
    }
  }
  return uVar3;
}
