// 功能：实现 CsrBtSdCmInquiryCfmHandler：处理相关业务逻辑；调用 block、CsrBtSdSearchCompleteHandler、__stack_chk_fail，操作全局量 LAB_00191c18，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdCmInquiryCfmHandler
// 地址：0x18ddec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018de14) */

void CsrBtSdCmInquiryCfmHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;

  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(*param_1 + 4);
  uVar2 = *(undefined2 *)(*param_1 + 2);
  for (piVar4 = (int *)param_1[0x12]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    while ((char)piVar4[2] == '\x01') {
      CsrBtSdSearchCompleteHandler(piVar4,uVar2,uVar1);
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) goto LAB_00191c18;
    }
  }
LAB_00191c18:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
