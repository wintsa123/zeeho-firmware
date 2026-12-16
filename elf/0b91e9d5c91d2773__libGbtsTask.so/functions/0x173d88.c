// 功能：实现 CsrBtAvrcpCtLibGfiMediaAttributeGet：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtLibGfiMediaAttributeGet
// 地址：0x173d88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtLibGfiMediaAttributeGet
               (undefined4 param_1,ushort *param_2,int param_3,int param_4,uint *param_5,
               undefined2 *param_6,ushort *param_7,int *param_8)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;

  iVar1 = __stack_chk_guard;
  uVar5 = (uint)*param_2;
  if ((int)(uVar5 + 7) < param_3) {
    iVar4 = param_4 + uVar5;
    *param_5 = (uint)*(byte *)(iVar4 + 3) | (uint)*(byte *)(param_4 + uVar5) << 0x18 |
               (uint)*(byte *)(iVar4 + 2) << 8 | (uint)*(byte *)(iVar4 + 1) << 0x10;
    *param_6 = CONCAT11(*(undefined1 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 5));
    uVar2 = CONCAT11(*(undefined1 *)((uint)*param_2 + param_4 + 6),
                     *(undefined1 *)((uint)*param_2 + param_4 + 7));
    *param_7 = uVar2;
    uVar6 = *param_2;
    *param_8 = param_4 + uVar6 + 8;
    if (param_3 < (int)(uVar6 + 8 + (uint)uVar2)) {
      uVar2 = ((short)param_3 + -8) - uVar6;
      *param_7 = uVar2;
      uVar6 = *param_2;
    }
    uVar3 = 1;
    *param_2 = uVar6 + uVar2 + 8;
  }
  else {
    uVar3 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
