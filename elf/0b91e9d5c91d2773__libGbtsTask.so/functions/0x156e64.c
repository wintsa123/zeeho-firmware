// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrBtObexGetNameOffset、CsrBtObexGetObjectHeaderIndexAndLength、ObexUtilGetContinueRequest，操作全局量 LAB_00156f20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00156e64
// 地址：0x156e64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00156e64(undefined2 *param_1,int param_2,char param_3,undefined2 param_4,undefined2 param_5
                 ,int param_6,undefined2 param_7)

{
  undefined2 uVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined2 local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (*(char *)(param_1 + 1) == '\0') {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
    *(char *)(puVar3 + 1) = (char)param_2;
    puVar3[3] = param_4;
    uVar1 = *param_1;
    puVar3[2] = param_5;
    puVar3[6] = param_7;
    *(int *)(puVar3 + 4) = param_6;
    *puVar3 = 0x8006;
    CsrSchedMessagePut(uVar1,0x107,puVar3);
  }
  else {
    local_2e = 0;
    if (param_6 != 0) {
      cVar2 = CsrBtObexGetNameOffset(2,param_6,&local_2e);
      if (*(int *)(param_1 + 2) == 0) {
        CsrBtObexGetObjectHeaderIndexAndLength(2,0xc3,param_6,param_1 + 2);
      }
      if ((cVar2 == '\0' && param_3 == '\0') && param_2 == 0x10) {
        ObexUtilGetContinueRequest(*(undefined4 *)(param_1 + 6),1);
        CsrPmemFree(param_6);
        goto LAB_00156f20;
      }
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
    *(undefined1 *)(param_1 + 1) = 0;
    *(char *)(puVar3 + 1) = (char)param_2;
    uVar4 = *(undefined4 *)(param_1 + 2);
    *puVar3 = 0x8005;
    uVar1 = *param_1;
    *(undefined4 *)(puVar3 + 2) = uVar4;
    puVar3[4] = param_5;
    puVar3[5] = param_4;
    puVar3[10] = param_7;
    *(int *)(puVar3 + 8) = param_6;
    puVar3[6] = local_2e;
    CsrSchedMessagePut(uVar1,0x107,puVar3);
  }
LAB_00156f20:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
