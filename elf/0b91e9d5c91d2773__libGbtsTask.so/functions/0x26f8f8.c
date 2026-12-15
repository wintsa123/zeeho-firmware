// 功能：实现 MCB_MapFixedCidRsp：处理相关业务逻辑；调用 CIDME_GetCidcb、CH_Connect、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：MCB_MapFixedCidRsp
// 地址：0x26f8f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_MapFixedCidRsp(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  int local_14;

  local_14 = __stack_chk_guard;
  iVar2 = CIDME_GetCidcb(*(undefined2 *)(param_1 + 2));
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(param_1 + 8);
    *(undefined2 *)(iVar2 + 0x28) = *(undefined2 *)(param_1 + 4);
    if ((((int)((uint)uVar1 << 0x1f) < 0) && (*(char *)(iVar2 + 0x30) != '\0')) &&
       (iVar3 = CH_Connect(*(int *)(iVar2 + 4) + -0x50,0,auStack_18,uVar1 | 0x8000), iVar3 == 0)) {
      *(undefined1 *)(iVar2 + 0x30) = 0;
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
