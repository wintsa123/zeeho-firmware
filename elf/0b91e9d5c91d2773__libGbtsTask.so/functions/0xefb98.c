// 功能：实现 GocRunOnSched：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrSchedMessagePut，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：GocRunOnSched
// 地址：0xefb98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GocRunOnSched(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x2fe224,0x2fe1f0);
      return;
    }
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
    iVar3 = __stack_chk_guard;
    *(int *)(puVar2 + 2) = param_1;
    *(undefined4 *)(puVar2 + 4) = param_2;
    *puVar2 = 2;
    if (iVar1 == iVar3) {
      CsrSchedMessagePut(GOC_APP_QUEUE,0x1035,puVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
