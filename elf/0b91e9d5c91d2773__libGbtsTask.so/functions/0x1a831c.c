// 功能：实现 CsrBtCmPropgateReadRemoteFeatureEvents：查询、读取或获取所需数据；调用 FUN_001a7b34、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateReadRemoteFeatureEvents
// 地址：0x1a831c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateReadRemoteFeatureEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(char *)(param_3 + 4) == '\0') {
    local_24 = *(undefined4 *)(param_3 + 0x10);
    uVar1 = 0xc;
    local_20 = *(undefined4 *)(param_3 + 0x14);
  }
  else {
    uVar1 = 0;
    local_24 = 0;
    local_20 = 0;
  }
  FUN_001a7b34(param_2,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),&local_24,
               *(char *)(param_3 + 4),uVar1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
