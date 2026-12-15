// 功能：实现 CsrBtAvrcpCtLibPasAttribTxtGet：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtLibPasAttribTxtGet
// 地址：0x1738cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtLibPasAttribTxtGet
               (int param_1,int param_2,ushort *param_3,undefined1 *param_4,undefined2 *param_5,
               byte *param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  uVar4 = (uint)*param_3;
  iVar5 = uVar4 + 4;
  if (uVar4 == 0) {
    iVar5 = 0x11;
    uVar4 = 0xd;
    *param_3 = 0xd;
  }
  if (iVar5 < param_1) {
    *param_4 = *(undefined1 *)(uVar4 + param_2 + 1);
    *param_5 = CONCAT11(*(undefined1 *)((uint)*param_3 + param_2 + 2),
                        *(undefined1 *)((uint)*param_3 + param_2 + 3));
    *param_6 = *(byte *)((uint)*param_3 + param_2 + 4);
    uVar4 = (uint)*param_3;
    iVar5 = uVar4 + 4;
    *param_7 = param_2 + uVar4 + 5;
    uVar3 = (uint)*param_6;
    if (param_1 < (int)(iVar5 + uVar3)) {
      uVar4 = (param_1 + -4) - uVar4;
      uVar3 = uVar4 & 0xff;
      *param_6 = (byte)uVar4;
      iVar5 = *param_3 + 4;
    }
    uVar2 = 1;
    *param_3 = (short)uVar3 + (short)iVar5;
  }
  else {
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
