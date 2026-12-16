// 功能：实现 CsrBtAvrcpCtLibGfiMediaAttributeNextGet：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtLibGfiMediaAttributeNextGet
// 地址：0x173d04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtLibGfiMediaAttributeNextGet
               (ushort *param_1,ushort *param_2,uint param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = (uint)*param_2;
  if (uVar3 == 0) {
    iVar2 = param_4 + (uint)*param_1;
    uVar3 = (uint)CONCAT11(*(undefined1 *)(iVar2 + 0xe),*(undefined1 *)(iVar2 + 0xf)) +
            *param_1 + 0x11;
    *param_2 = (ushort)uVar3;
  }
  else {
    uVar3 = (uint)CONCAT11(*(undefined1 *)(param_4 + uVar3 + 6),*(undefined1 *)(param_4 + uVar3 + 7)
                          ) + uVar3 + 8;
    *param_2 = (ushort)uVar3;
  }
  uVar3 = uVar3 & 0xffff;
  if (uVar3 < param_3) {
    iVar2 = param_4 + uVar3;
    *param_5 = (uint)*(byte *)(iVar2 + 3) | (uint)*(byte *)(param_4 + uVar3) << 0x18 |
               (uint)*(byte *)(iVar2 + 2) << 8 | (uint)*(byte *)(iVar2 + 1) << 0x10;
  }
  else {
    *param_5 = 0xffffffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3 < param_3);
  }
  return;
}
