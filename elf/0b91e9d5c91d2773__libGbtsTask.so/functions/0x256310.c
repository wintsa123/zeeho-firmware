// 功能：实现 sdc_fn_connect_cfm_pos：初始化、分配或创建对象并建立所需关联；调用 FUN_002557fc、Send_SDC_opensearch_Cfm、L2CA_DisconnectReq、__stack_chk_fail，操作全局量 DAT_0047f336、DAT_0047f338，根据条件分支处理，读写参数对象字段。
// 名称：sdc_fn_connect_cfm_pos
// 地址：0x256310
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdc_fn_connect_cfm_pos(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;

  iVar1 = __stack_chk_guard;
  DAT_0047f336 = *(ushort *)(param_1 + 0x28);
  if (DAT_0047f338 == '\0') {
    if (DAT_0047f339 == '\0') {
      uVar4 = DAT_0047f336;
      if (DAT_0047f334 <= DAT_0047f336) {
        uVar4 = DAT_0047f334;
      }
      DAT_0047f300 = uVar4 - 10;
      if (_DAT_0047f310 <= DAT_0047f300) {
        DAT_0047f300 = _DAT_0047f310;
      }
      if (DAT_0047f2ec == '\x02') {
        DAT_0047f300 = _DAT_0047f310;
      }
      iVar3 = FUN_002557fc(0);
      if (iVar3 == 0) {
        uVar2 = 7;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    else {
      Send_SDC_opensearch_Cfm(DAT_0047f33a);
      uVar2 = 0xffff;
    }
  }
  else {
    L2CA_DisconnectReq((undefined2)DAT_0047f328);
    uVar2 = 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
