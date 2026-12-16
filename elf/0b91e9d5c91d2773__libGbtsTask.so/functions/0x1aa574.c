// 功能：实现 CsrBtCml2caAutoConnectSetup：初始化、分配或创建对象并建立所需关联；调用 CsrMemDup、L2CA_AutoConnectReq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCml2caAutoConnectSetup
// 地址：0x1aa574
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCml2caAutoConnectSetup(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_2 + 0x34);
  uVar2 = *(undefined2 *)(param_2 + 10);
  uVar3 = *(undefined2 *)(param_2 + 0xc);
  *(undefined1 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x618) = 1;
  *(undefined4 *)(param_2 + 4) = 0xf;
  uVar5 = CsrMemDup(*(undefined4 *)(param_2 + 0x30),(uint)uVar1 << 1);
  L2CA_AutoConnectReq(0,uVar2,param_2 + 0x38,uVar3,1,0,0,(uint)uVar1,uVar5);
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
