// 功能：实现 attlib_read_by_type_req：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：attlib_read_by_type_req
// 地址：0x285dcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_read_by_type_req
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar2 = memset(__s,0,0x1c);
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  puVar2[5] = param_5;
  *puVar2 = 0x90b;
  uVar5 = param_6[1];
  uVar3 = param_6[2];
  uVar4 = param_6[3];
  *(undefined4 *)(puVar2 + 6) = *param_6;
  *(undefined4 *)(puVar2 + 8) = uVar5;
  *(undefined4 *)(puVar2 + 10) = uVar3;
  *(undefined4 *)(puVar2 + 0xc) = uVar4;
  if (param_7 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(ATT_IFACEQUEUE,0x12,puVar2);
      return;
    }
  }
  else {
    *param_7 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
