// 功能：实现 dm_sm_init_req_le_enc：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_init_req_le_enc
// 地址：0x28ade0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_init_req_le_enc
               (undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined1 param_6,undefined4 *param_7,undefined2 param_8,
               undefined4 param_9,undefined1 param_10,undefined1 param_11,undefined4 *param_12)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x38);
  puVar2 = memset(__s,0,0x38);
  puVar2[1] = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  puVar2[5] = param_5;
  *(undefined1 *)(puVar2 + 6) = param_6;
  *puVar2 = 0x380;
  if (param_7 != (undefined4 *)0x0) {
    uVar5 = param_7[1];
    uVar3 = param_7[2];
    uVar4 = param_7[3];
    *(undefined4 *)(puVar2 + 7) = *param_7;
    *(undefined4 *)(puVar2 + 9) = uVar5;
    *(undefined4 *)(puVar2 + 0xb) = uVar3;
    *(undefined4 *)(puVar2 + 0xd) = uVar4;
    uVar5 = param_7[5];
    uVar3 = param_7[6];
    uVar4 = param_7[7];
    *(undefined4 *)(puVar2 + 0xf) = param_7[4];
    *(undefined4 *)(puVar2 + 0x11) = uVar5;
    *(undefined4 *)(puVar2 + 0x13) = uVar3;
    *(undefined4 *)(puVar2 + 0x15) = uVar4;
  }
  puVar2[0x17] = param_8;
  *(undefined4 *)(puVar2 + 0x18) = param_9;
  *(undefined1 *)(puVar2 + 0x1a) = param_10;
  *(undefined1 *)((int)puVar2 + 0x35) = param_11;
  if (param_12 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_12 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
