// 功能：实现 sdc_fn_search_attrib_req_open：查询、读取或获取所需数据；调用 FUN_002552b0、FUN_002557fc、__stack_chk_fail，操作全局量 DAT_0047f33a、DAT_0047f336，根据条件分支处理，读写参数对象字段。
// 名称：sdc_fn_search_attrib_req_open
// 地址：0x256294
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdc_fn_search_attrib_req_open(int param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;

  iVar1 = __stack_chk_guard;
  if (*(short *)(param_1 + 2) == DAT_0047f33a) {
    FUN_002552b0();
    uVar4 = DAT_0047f336;
    if (DAT_0047f334 <= DAT_0047f336) {
      uVar4 = DAT_0047f334;
    }
    DAT_0047f300 = uVar4 - 10;
    if (_DAT_0047f310 <= DAT_0047f300) {
      DAT_0047f300 = _DAT_0047f310;
    }
    iVar3 = FUN_002557fc(0);
    if (iVar3 == 0) {
      uVar2 = 0xe;
    }
    else {
      uVar2 = 0xffff;
    }
  }
  else {
    uVar2 = 0xffff;
    *param_2 = 0x180a;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
