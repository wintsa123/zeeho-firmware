// 功能：按字段序列化 CsrDspmConnectionCreateCfm 消息。
// 名称：CsrDspmConnectionCreateCfmSer
// 地址：0x2a2eb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmConnectionCreateCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = __stack_chk_guard;
  uVar4 = 0;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 5));
  if (*(char *)((int)param_3 + 5) != '\0') {
    do {
      iVar2 = uVar4 * 6;
      uVar4 = uVar4 + 1 & 0xffff;
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + iVar2));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + iVar2 + 2));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(iVar2 + *(int *)(param_3 + 4) + 4));
    } while (uVar4 < *(byte *)((int)param_3 + 5));
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
