// 功能：实现 csrBtAvCalculateStreamBitRate：处理相关业务逻辑；调用 CsrBtAvGetServiceCap、__aeabi_uidiv、CsrBtCmA2dpBitRateReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：csrBtAvCalculateStreamBitRate
// 地址：0x16aa74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void csrBtAvCalculateStreamBitRate(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  dword *pdVar5;
  byte bVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined2 local_26;
  int local_24;

  local_26 = 0;
  local_24 = __stack_chk_guard;
  iVar1 = CsrBtAvGetServiceCap(7,param_2,param_3,&local_26);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 2) == '\0') {
      bVar6 = *(byte *)(iVar1 + 3) >> 4;
      if (bVar6 == 2) {
        uVar3 = (uint)*(byte *)(iVar1 + 9) |
                ((uint)*(byte *)(iVar1 + 8) | (*(byte *)(iVar1 + 7) & 0xef) << 8) << 8;
      }
      else {
        uVar3 = 0;
        if (bVar6 == 0) {
          bVar6 = *(byte *)(iVar1 + 4) & 0xf0;
          if (bVar6 == 0x20) {
            pdVar5 = &__DT_SYMTAB[0x30b4].st_value;
          }
          else if (bVar6 == 0x40) {
            pdVar5 = &__DT_SYMTAB[0x1912].st_value;
          }
          else {
            pdVar5 = (dword *)0x5dc00;
            if (bVar6 != 0x10) {
              pdVar5 = DWORD_ARRAY_00018184 + 0x1c9f;
            }
          }
          bVar6 = *(byte *)(iVar1 + 4) & 0xf;
          if (bVar6 == 8) {
            iVar7 = 1;
          }
          else {
            iVar7 = 2;
          }
          bVar8 = *(byte *)(iVar1 + 5) & 0xf0;
          if (bVar8 == 0x20) {
            iVar9 = 0xc;
          }
          else if (bVar8 == 0x40) {
            iVar9 = 8;
          }
          else if (bVar8 == 0x10) {
            iVar9 = 0x10;
          }
          else {
            iVar9 = 4;
          }
          if ((*(byte *)(iVar1 + 5) & 0xc) == 8) {
            iVar4 = 4;
            iVar10 = 0x10;
          }
          else {
            iVar4 = 8;
            iVar10 = 0x20;
          }
          if (bVar6 == 8 || bVar6 == 1) {
            iVar1 = (iVar7 * iVar10 >> 3) + 4 +
                    ((int)((uint)*(byte *)(iVar1 + 7) * iVar7 * iVar9) >> 3);
          }
          else {
            iVar1 = (iVar7 * iVar10 >> 3) + 4 +
                    ((int)(iVar4 * (uint)(bVar6 == 4) + iVar9 * (uint)*(byte *)(iVar1 + 7)) >> 3);
          }
          uVar2 = __aeabi_uidiv((int)pdVar5 * iVar1);
          uVar3 = __aeabi_uidiv(uVar2,iVar9);
        }
      }
      iVar1 = param_1 + param_4 * 0x1bc;
      if (*(uint *)(iVar1 + 0x194) != uVar3) {
        param_1 = param_1 + (uint)*(byte *)(iVar1 + 0x1b3) * 0x38;
        CsrBtCmA2dpBitRateReq_struct
                  (*(undefined4 *)(param_1 + 0x6f0),*(undefined4 *)(param_1 + 0x6f4),param_4,uVar3);
        CsrBtCmPutMessageDownstream();
      }
    }
    else {
      uVar3 = 0;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
