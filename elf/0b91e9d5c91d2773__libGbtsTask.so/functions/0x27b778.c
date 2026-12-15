// 功能：实现 att_add_req：设置、写入或发送数据；调用 block、att_attr_add、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：att_add_req
// 地址：0x27b778
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_add_req(short *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  short sVar5;

  iVar1 = __stack_chk_guard;
  sVar5 = *(short *)(param_2 + 2);
  if (*param_1 == sVar5) {
    uVar3 = 0xff7c;
    if (*(int *)(param_2 + 4) != 0) {
      uVar3 = att_attr_add(param_1,param_2 + 4,0);
      sVar5 = *(short *)(param_2 + 2);
    }
  }
  else {
    uVar3 = 0xff7e;
  }
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  puVar4[2] = uVar3;
  puVar4[1] = sVar5;
  *puVar4 = 0x983;
  if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
