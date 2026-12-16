// 功能：实现 att_connect_req：初始化、分配或创建对象并建立所需关联；调用 L2CA_MapFixedCidReq、CsrPmemAlloc、L2CA_AutoConnectReq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_connect_req
// 地址：0x278774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_connect_req(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  ushort uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_2 + 0x10);
  uVar4 = uVar1 & 0x18;
  if ((uVar1 & 0x18) != 0) {
    L2CA_MapFixedCidReq(param_2 + 4,4,0,uVar1 | 1);
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(10);
  *puVar3 = 0x8000;
  puVar3[1] = 0x21;
  puVar3[3] = 1;
  puVar3[4] = 0x3fd;
  puVar3[2] = 0xffff;
  L2CA_AutoConnectReq(uVar4,0x1f,param_2 + 8,0x1f,uVar4,uVar4,uVar4,5,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
