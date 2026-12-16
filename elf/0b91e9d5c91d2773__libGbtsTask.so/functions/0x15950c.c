// 功能：实现 CsrBtObexGetBodyHeaderOffset：查询、读取或获取所需数据；调用 CsrBtObexBodyHeaderIndex、__stack_chk_fail，操作全局量 LAB_0015956e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtObexGetBodyHeaderOffset
// 地址：0x15950c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetBodyHeaderOffset
               (undefined4 param_1,char *param_2,short *param_3,ushort *param_4,undefined1 *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;

  iVar2 = __stack_chk_guard;
  *param_3 = 0;
  iVar3 = CsrBtObexBodyHeaderIndex(param_1,param_2,param_4);
  *param_5 = 0;
  if (iVar3 == 0) {
    *param_4 = 0;
    if (*param_2 == -0x7e) {
      uVar4 = 0x20;
      *param_5 = 1;
      goto LAB_0015956e;
    }
  }
  else {
    uVar1 = *param_4;
    *param_4 = uVar1 - 3;
    if (0xff00 < (ushort)(uVar1 - 3)) {
      uVar4 = 0xcd;
      goto LAB_0015956e;
    }
    *param_3 = (short)iVar3 + 3;
    if (param_2[iVar3] == 'I') {
      uVar5 = 1;
    }
    else {
      uVar5 = *param_5;
    }
    *param_5 = uVar5;
    if (param_2[iVar3] == 'H') {
      uVar4 = 0x20;
      *param_5 = 0;
      goto LAB_0015956e;
    }
  }
  uVar4 = 0x20;
LAB_0015956e:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
