// 功能：实现 MCB_MapFixedCidInd：处理相关业务逻辑；调用 MCB_GetPhandleFromFixedCid、MCB_FindProtocol、CIDME_NewCidcb、CIDME_InitCidcb、CID_MapFixedCidInd，操作全局量 LAB_0026f8be，根据条件分支处理，读写参数对象字段。
// 名称：MCB_MapFixedCidInd
// 地址：0x26f858
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_MapFixedCidInd(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = MCB_GetPhandleFromFixedCid(param_2);
  if (uVar2 == 0xffff) {
    if (((param_2 != 2) || (iVar4 = MCB_FindProtocol(param_3), iVar4 == 0)) ||
       (uVar2 = (uint)*(ushort *)(iVar4 + 4), uVar2 == 0xffff)) {
      piVar3 = (int *)0x0;
      goto LAB_0026f8be;
    }
  }
  else {
    iVar4 = 0;
  }
  piVar3 = (int *)CIDME_NewCidcb(0);
  if (piVar3 != (int *)0x0) {
    *(short *)((int)piVar3 + 0x26) = (short)uVar2;
    CIDME_InitCidcb(piVar3,param_1,param_2,iVar4,0,0);
    *(undefined1 *)(piVar3 + 0xc) = 1;
    *piVar3 = *param_1;
    *param_1 = (int)piVar3;
    CID_MapFixedCidInd(piVar3);
  }
LAB_0026f8be:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
