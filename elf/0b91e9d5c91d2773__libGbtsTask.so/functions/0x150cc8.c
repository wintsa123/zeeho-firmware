// 功能：实现 CsrSbcCalcBitPool：处理相关业务逻辑；调用 __aeabi_idiv、__aeabi_idivmod、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrSbcCalcBitPool
// 地址：0x150cc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcCalcBitPool(char *param_1,undefined1 *param_2,int param_3,uint param_4,byte param_5,
                      byte param_6,ushort param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  iVar2 = __stack_chk_guard;
  uVar5 = 0;
  uVar9 = (uint)param_6;
  *param_2 = 0;
  if (param_3 == 1) {
    iVar6 = 2;
    iVar7 = 8;
  }
  else if (param_3 == 0) {
    iVar6 = 1;
    iVar7 = 4;
  }
  else {
    iVar6 = 1;
    if (param_3 == 3) {
      uVar5 = uVar9;
    }
    iVar7 = 8;
  }
  iVar6 = iVar6 * (uint)param_5;
  iVar3 = __aeabi_idiv((uint)param_5 * uVar9 * param_7,
                       ((uint)((ulonglong)param_4 * 0x10624dd3 >> 0x20) & 0x3fffff) >> 6);
  uVar8 = (iVar3 - uVar9 * iVar7) - 0x20;
  iVar7 = uVar8 - uVar5;
  uVar4 = __aeabi_idiv(iVar7,iVar6);
  uVar9 = uVar4 & 0xffff;
  cVar1 = (char)uVar4;
  if ((iVar6 * uVar9 + uVar5 + 7 & 0xfffffff8) == uVar8) {
    *param_1 = cVar1;
    uVar9 = uVar4;
  }
  else {
    __aeabi_idivmod(iVar7,iVar6);
    *param_1 = cVar1;
    if ((extraout_r1 != 0) && (iVar6 >> 2 < extraout_r1)) {
      if (iVar6 * 3 < extraout_r1 * 4) {
        uVar9 = uVar9 + 1 & 0xffff;
      }
      else {
        *param_2 = 2;
        *param_1 = cVar1 + '\x01';
      }
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9 & 0xff);
  }
  return;
}
