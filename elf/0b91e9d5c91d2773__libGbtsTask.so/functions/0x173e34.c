// 功能：实现 CsrBtAvrcpCtLibItemsAttributeGet：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtLibItemsAttributeGet
// 地址：0x173e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtLibItemsAttributeGet
               (undefined4 param_1,ushort *param_2,int param_3,int param_4,uint *param_5,
               undefined2 *param_6,ushort *param_7,int *param_8)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;

  iVar1 = __stack_chk_guard;
  uVar3 = (uint)*param_2;
  iVar5 = uVar3 + 7;
  if (uVar3 == 0) {
    iVar5 = 0xf;
    uVar3 = 8;
    *param_2 = 8;
  }
  if (iVar5 < param_3) {
    iVar5 = param_4 + uVar3;
    *param_5 = (uint)*(byte *)(iVar5 + 3) | (uint)*(byte *)(param_4 + uVar3) << 0x18 |
               (uint)*(byte *)(iVar5 + 2) << 8 | (uint)*(byte *)(iVar5 + 1) << 0x10;
    *param_6 = CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5));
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
    uVar4 = 1;
    *param_2 = uVar6 + uVar2 + 8;
  }
  else {
    uVar4 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
