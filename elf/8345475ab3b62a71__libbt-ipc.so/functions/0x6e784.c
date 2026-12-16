// 功能：GOEP 客户端事件处理器：按 CID 查找连接上下文，处理底层连接建立/配置/断开与数据事件，完成连接参数保存、状态迁移并上报 GEOP_CHAN_CLOSED_IND 或调用上层回调。
// 名称：FUN_0006e784
// 地址：0x6e784
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006e784(int param_1,uint param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_2c [12];

  linked_list_iterator_init(auStack_2c,&DAT_0016a8f8);
  do {
    iVar3 = linked_list_iterator_has_next(auStack_2c);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = linked_list_iterator_next(auStack_2c);
  } while (*(ushort *)(iVar3 + 0x18) != param_2);
  if (param_1 == 10) {
    cVar1 = *param_3;
    if (cVar1 == '\x03') {
      *(undefined4 *)(iVar3 + 8) = 0;
      if (((*(int *)(iVar3 + 0x28) != 0) &&
          (puVar4 = (undefined1 *)btMalloc(5), puVar4 != (undefined1 *)0x0)) &&
         (iVar9 = blueware_create_event
                            (puVar4,BLUEWARE_GEOP_CHAN_CLOSED_IND_STRUCT,*(undefined2 *)(iVar3 + 4))
         , iVar9 != 0)) {
        (**(code **)(iVar3 + 0x28))(*puVar4,0,puVar4 + 1,4);
        btFree(puVar4);
      }
      linked_list_remove(&DAT_0016a8f8,iVar3);
      btFree(iVar3);
      return;
    }
    if (cVar1 == '\x06') goto LAB_0006e8aa;
    if (cVar1 != '\x02') {
      return;
    }
    if (param_3[2] == '\0') {
      *(undefined2 *)(iVar3 + 0x16) = 0;
      uVar2 = little_endian_read_16(param_3,0xe);
      *(undefined4 *)(iVar3 + 8) = 2;
      *(undefined2 *)(iVar3 + 0x1a) = uVar2;
    }
    else {
      *(undefined4 *)(iVar3 + 8) = 0;
      linked_list_remove(&DAT_0016a8f8,iVar3);
      btFree(iVar3);
    }
  }
  else {
    if (param_1 != 8) {
      if ((param_1 - 7U & 0xfd) != 0) {
        return;
      }
      if (*(code **)(iVar3 + 0x28) == (code *)0x0) {
        return;
      }
      (**(code **)(iVar3 + 0x28))(0x19,*(undefined2 *)(iVar3 + 4),param_3,param_4);
      return;
    }
    cVar1 = *param_3;
    if (cVar1 == '\x03') {
      *(undefined4 *)(iVar3 + 8) = 0;
      if (((*(int *)(iVar3 + 0x28) != 0) &&
          (puVar4 = (undefined1 *)btMalloc(5), puVar4 != (undefined1 *)0x0)) &&
         (iVar9 = blueware_create_event
                            (puVar4,BLUEWARE_GEOP_CHAN_CLOSED_IND_STRUCT,*(undefined2 *)(iVar3 + 4))
         , iVar9 != 0)) {
        (**(code **)(iVar3 + 0x28))(*puVar4,0,puVar4 + 1,4);
        btFree(puVar4);
      }
      linked_list_remove(&DAT_0016a8f8,iVar3);
      btFree(iVar3);
      return;
    }
    if (cVar1 == '\a') {
LAB_0006e8aa:
      if (*(int *)(iVar3 + 0x28) == 0) {
        return;
      }
      iVar9 = 2;
      puVar4 = (undefined1 *)btMalloc(5);
      if (puVar4 == (undefined1 *)0x0) {
        return;
      }
      iVar5 = blueware_create_event
                        (puVar4,BLUEWARE_GOEP_MORE_SPACE_IND_STRUCT,*(undefined2 *)(iVar3 + 4));
      goto joined_r0x0006e8d2;
    }
    if (cVar1 != '\x02') {
      return;
    }
    if (param_3[2] == '\0') {
      *(undefined1 *)(iVar3 + 0x15) = 0;
      uVar6 = little_endian_read_16(param_3,0x11);
      uVar7 = little_endian_read_16(param_3,0x13);
      if (uVar6 < uVar7) {
        uVar8 = 0x11;
      }
      else {
        uVar8 = 0x13;
      }
      uVar2 = little_endian_read_16(param_3,uVar8);
      *(undefined4 *)(iVar3 + 8) = 2;
      *(undefined2 *)(iVar3 + 0x1a) = uVar2;
    }
    else {
      *(undefined4 *)(iVar3 + 8) = 0;
      linked_list_remove(&DAT_0016a8f8,iVar3);
      btFree(iVar3);
    }
  }
  if (*(int *)(iVar3 + 0x28) == 0) {
    return;
  }
  iVar9 = 0x11;
  cVar1 = param_3[2];
  puVar4 = (undefined1 *)btMalloc(0x14);
  if (puVar4 == (undefined1 *)0x0) {
    return;
  }
  iVar5 = blueware_create_event
                    (puVar4,BLUEWARE_GEOP_CHAN_OPENED_IND_STRUCT,cVar1,*(undefined2 *)(iVar3 + 4),
                     iVar3 + 0xc,*(undefined2 *)(iVar3 + 0x12),*(undefined1 *)(iVar3 + 0x14),
                     *(undefined2 *)(iVar3 + 0x1a),*(undefined1 *)(iVar3 + 0x15),
                     *(undefined2 *)(iVar3 + 0x16));
joined_r0x0006e8d2:
  if (iVar5 != 0) {
    (**(code **)(iVar3 + 0x28))(*puVar4,0,puVar4 + 1,iVar9 + 2);
    btFree(puVar4);
  }
  return;
}
