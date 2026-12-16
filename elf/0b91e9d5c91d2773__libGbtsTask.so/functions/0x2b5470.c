// 功能：实现 CsrMblkMap：处理相关业务逻辑；调用 CsrPmemAlloc、CsrMblkIterateRegion、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrMblkMap
// 地址：0x2b5470
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkMap(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*param_1 == 0) {
    uVar1 = (**(code **)(param_1[1] + 0x10))();
  }
  else {
    local_24 = (undefined2)param_3;
    local_22 = 0;
    local_20 = CsrPmemAlloc(param_3);
    CsrMblkIterateRegion(param_1,0,param_3,0x2b4da5,&local_24);
    uVar1 = local_20;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
