// 功能：实现 CsrBtSdUtilSearchInstAdd：查询、读取或获取所需数据；调用 CsrCmnListElementAddFirst、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Changing searchInst->state state from %d to %…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdUtilSearchInstAdd
// 地址：0x192adc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilSearchInstAdd(int param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  if (*(uint *)(param_1 + 0x50) < 0x10) {
    iVar6 = CsrCmnListElementAddFirst(param_1 + 0x48,0x44);
    *(undefined1 *)(iVar6 + 0x3c) = 0x80;
    *(undefined1 *)(iVar6 + 9) = 0xff;
    piVar2 = *(int **)(param_1 + 0x48);
    cVar4 = '\0';
    *(undefined2 *)(iVar6 + 0x10) = param_2;
    *(undefined4 *)(iVar6 + 0x20) = 2000;
    *(undefined4 *)(iVar6 + 0x2c) = 0x9e8b33;
    *(undefined4 *)(iVar6 + 0x38) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0;
    *(undefined4 *)(iVar6 + 0x28) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(undefined4 *)(iVar6 + 0x30) = 0;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    if (piVar2 == (int *)0x0) {
      cVar4 = '\0';
    }
    else {
      piVar5 = piVar2;
      do {
        for (; *(char *)((int)piVar5 + 9) == cVar4; cVar4 = cVar4 + '\x01') {
          piVar5 = piVar2;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    *(char *)(iVar6 + 9) = cVar4;
    *(int *)(iVar6 + 0x40) = param_1;
    *(undefined1 *)(iVar6 + 0x3d) = 0x80;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Changing searchInst->state state from %d to %d",
                          *(undefined1 *)(iVar6 + 8),0);
    }
    *(undefined1 *)(iVar6 + 8) = 0;
  }
  else {
    iVar6 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}
