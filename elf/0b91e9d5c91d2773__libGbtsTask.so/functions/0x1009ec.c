// 功能：启动 HidhConnecting。
// 名称：startHidhConnecting
// 地址：0x1009ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startHidhConnecting(undefined1 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  void *pvVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined2 local_2a;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  uVar2 = (uint)(byte)param_1[8];
  local_28 = (char *)0x0;
  if (uVar2 == 0xff) {
    uVar2 = 0;
    param_1[8] = 0;
  }
  local_1c = __stack_chk_guard;
  Nvs_GetHidInfo(param_1 + (uVar2 + 2) * 8,&local_28,&local_24,&local_2a,&local_20);
  *param_1 = 1;
  if ((local_28 == (char *)0x0) || (*local_28 == '\0')) {
    pvVar3 = (void *)CsrPmemAlloc(0x38);
    puVar4 = memset(pvVar3,0,0x38);
    uVar1 = *(undefined2 *)(param_1 + 0x60);
    *puVar4 = 0;
    puVar4[1] = uVar1;
    *(undefined1 *)(puVar4 + 2) = param_1[8];
    uVar5 = *(undefined4 *)((int)(param_1 + ((byte)param_1[8] + 2) * 8) + 4);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + ((byte)param_1[8] + 2) * 8);
    *(undefined4 *)(puVar4 + 6) = uVar5;
    *(undefined4 *)(puVar4 + 0x16) = 0;
    puVar4[0x18] = 0;
    *(undefined4 *)(puVar4 + 0x1a) = 0;
    puVar4[8] = 0xffff;
    CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar4);
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc(0x38);
    puVar4 = memset(pvVar3,0,0x38);
    uVar1 = *(undefined2 *)(param_1 + 0x60);
    *puVar4 = 0;
    puVar4[1] = uVar1;
    *(undefined1 *)(puVar4 + 2) = param_1[8];
    uVar5 = *(undefined4 *)((int)(param_1 + ((byte)param_1[8] + 2) * 8) + 4);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + ((byte)param_1[8] + 2) * 8);
    *(undefined4 *)(puVar4 + 6) = uVar5;
    puVar4[8] = 0xffff;
    if (local_28 != (char *)0x0) {
      *(char **)(puVar4 + 0x12) = local_28;
      *(undefined1 *)(puVar4 + 0x14) = 1;
    }
    *(undefined4 *)(puVar4 + 0x16) = local_24;
    puVar4[0x18] = local_2a;
    *(undefined4 *)(puVar4 + 0x1a) = local_20;
    CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar4);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
