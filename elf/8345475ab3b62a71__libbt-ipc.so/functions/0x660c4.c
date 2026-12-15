// 功能：更新 A2DP 流状态并上报相应 Blueware 事件：处理打开完成、挂起、关闭等状态迁移。
// 名称：FUN_000660c4
// 地址：0x660c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000660c4(uint param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  if (DAT_00162ca8 == param_1) {
    return;
  }
  if (param_1 == 8) {
    if ((DAT_00162ca8 & 0xfffffffd) == 9) {
      iVar2 = 7;
      DAT_00162ca8 = param_1;
      puVar1 = (undefined1 *)btMalloc(10);
      if (puVar1 == (undefined1 *)0x0) {
        return;
      }
      iVar3 = blueware_create_event
                        (puVar1,BLUEWARE_A2DP_SUSPEND_IND_STRUCT,DAT_00162c98,&DAT_00162cb4);
    }
    else {
      if (DAT_00162ca8 != 7) {
        DAT_00162ca8 = param_1;
        return;
      }
      iVar2 = 0xb;
      DAT_00162ca8 = param_1;
      puVar1 = (undefined1 *)btMalloc(0xe);
      if (puVar1 == (undefined1 *)0x0) {
        return;
      }
      iVar3 = blueware_create_event
                        (puVar1,BLUEWARE_A2DP_OPEN_IND_STRUCT,DAT_00162c98,&DAT_00162cb4,
                         DAT_00162cc0,DAT_00162cc2);
    }
  }
  else {
    if (param_1 != 9) {
      if (param_1 != 0) {
        DAT_00162ca8 = param_1;
        return;
      }
      DAT_00162ca8 = param_1;
      puVar1 = (undefined1 *)btMalloc(0xc);
      if (puVar1 == (undefined1 *)0x0) {
        return;
      }
      iVar2 = blueware_create_event
                        (puVar1,BLUEWARE_A2DP_CLOSED_IND_STRUCT,DAT_00162c98,&DAT_00162cb4,0,
                         DAT_00162cc4);
      if (iVar2 == 0) {
        return;
      }
      (*blueware_evt_cb)(*puVar1,puVar1 + 1,0xb);
      goto LAB_000303e0;
    }
    iVar2 = 9;
    DAT_00162ca8 = param_1;
    puVar1 = (undefined1 *)btMalloc(0xc);
    if (puVar1 == (undefined1 *)0x0) {
      return;
    }
    iVar3 = blueware_create_event
                      (puVar1,BLUEWARE_A2DP_START_IND_STRUCT,DAT_00162c98,DAT_00162cbe,&DAT_00162cb4
                      );
  }
  if (iVar3 == 0) {
    return;
  }
  (*blueware_evt_cb)(*puVar1,puVar1 + 1,iVar2 + 2);
LAB_000303e0:
  btFree(puVar1);
  return;
}
