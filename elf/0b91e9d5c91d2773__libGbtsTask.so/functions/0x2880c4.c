// 功能：构造 write_extended_inquiry_response_data 消息，在发送分支投递到调度队列。
// 名称：dm_hci_write_extended_inquiry_response_data
// 地址：0x2880c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_write_extended_inquiry_response_data
               (undefined1 param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  void *pvVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;

  iVar1 = __stack_chk_guard;
  if (0xef < param_2) {
    param_2 = 0xf0;
  }
  pvVar2 = (void *)CsrPmemAlloc(0x28);
  puVar3 = memset(pvVar2,0,0x28);
  uVar11 = param_2 >> 5;
  *(undefined1 *)(puVar3 + 2) = param_1;
  *puVar3 = 0xc52;
  if (uVar11 == 0) {
    iVar9 = 0;
  }
  else {
    piVar10 = (int *)(puVar3 + 2);
    puVar8 = param_3;
    do {
      puVar4 = (undefined4 *)CsrPmemAlloc(0x20);
      piVar10 = piVar10 + 1;
      *piVar10 = (int)puVar4;
      uVar5 = puVar8[1];
      uVar6 = puVar8[2];
      uVar7 = puVar8[3];
      *puVar4 = *puVar8;
      puVar4[1] = uVar5;
      puVar4[2] = uVar6;
      puVar4[3] = uVar7;
      uVar5 = puVar8[5];
      uVar6 = puVar8[6];
      uVar7 = puVar8[7];
      puVar4[4] = puVar8[4];
      puVar4[5] = uVar5;
      puVar4[6] = uVar6;
      puVar4[7] = uVar7;
      puVar8 = puVar8 + 8;
    } while (piVar10 != (int *)(puVar3 + ((uVar11 - 1 & 0xff) + 2) * 2));
    iVar9 = (uVar11 & 7) << 5;
  }
  param_2 = param_2 & 0x1f;
  uVar12 = uVar11;
  if (param_2 != 0) {
    pvVar2 = (void *)CsrPmemAlloc(0x20);
    *(void **)(puVar3 + uVar11 * 2 + 4) = pvVar2;
    uVar12 = uVar11 + 1 & 0xff;
    memcpy(pvVar2,(void *)((int)param_3 + iVar9),param_2);
    memset((void *)(*(int *)(puVar3 + uVar11 * 2 + 4) + param_2),0,0x20 - param_2);
    if (7 < uVar12) goto joined_r0x002881d6;
  }
  do {
    uVar11 = uVar12 + 1 & 0xff;
    *(undefined4 *)(puVar3 + (uVar12 + 2) * 2) = 0;
    uVar12 = uVar11;
  } while (uVar11 != 8);
joined_r0x002881d6:
  if (param_4 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
      return;
    }
  }
  else {
    *param_4 = puVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
