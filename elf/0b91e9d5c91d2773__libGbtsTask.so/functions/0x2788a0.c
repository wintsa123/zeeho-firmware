// 功能：实现 att_pkt_create：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、write_uint8、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_pkt_create
// 地址：0x2788a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_pkt_create(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar3 = CsrPmemAlloc(*(undefined2 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    *(undefined4 *)(param_1 + 0x2c) = uVar3;
    write_uint8(param_1 + 0x30,param_2);
    uVar2 = (uint)*(ushort *)(param_1 + 8) - (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c));
  }
  else {
    uVar2 = (uint)*(ushort *)(param_1 + 8) - (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2 & 0xffff);
  }
  return;
}
