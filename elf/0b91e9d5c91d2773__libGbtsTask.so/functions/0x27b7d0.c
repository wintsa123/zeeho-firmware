// 功能：实现 att_remove_req：清理、释放相关资源或注销对象；调用 block、att_attr_remove、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：att_remove_req
// 地址：0x27b7d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_remove_req(short *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  short sVar6;

  iVar1 = __stack_chk_guard;
  sVar6 = *(short *)(param_2 + 2);
  if (*param_1 == sVar6) {
    if ((*(ushort *)(param_2 + 4) == 0) || (*(ushort *)(param_2 + 6) < *(ushort *)(param_2 + 4))) {
      uVar3 = 0;
      uVar5 = 1;
    }
    else {
      uVar3 = att_attr_remove();
      sVar6 = *(short *)(param_2 + 2);
      uVar5 = 0;
    }
  }
  else {
    uVar3 = 0;
    uVar5 = 0xff7e;
  }
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 7) = 0;
  puVar4[2] = uVar3;
  puVar4[1] = sVar6;
  puVar4[3] = uVar5;
  *puVar4 = 0x984;
  if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
