// 功能：实现 CsrBtGattGetSubscribeElement：查询、读取或获取所需数据；调用 CsrCmnListSearch、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattGetSubscribeElement
// 地址：0x2e4064
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattGetSubscribeElement
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined2 param_6)

{
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined1 local_28;
  int local_24;

  uStack_44 = param_5;
  local_24 = __stack_chk_guard;
  local_40 = 1;
  local_3c = param_6;
  local_28 = 1;
  local_3a = 0;
  local_38 = 0;
  local_30 = 0;
  local_34 = 0x10000;
  local_4c = param_3;
  uStack_48 = param_4;
  CsrCmnListSearch(param_2 + 0x14,CsrBtGattSubscribeInstFindId,&local_4c);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
