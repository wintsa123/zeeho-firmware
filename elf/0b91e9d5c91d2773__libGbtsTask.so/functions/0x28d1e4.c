// 功能：实现 CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid：查询、读取或获取所需数据；调用 FUN_0028d0d4、CsrBtUtilSdpExtractUint、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid
// 地址：0x28d1e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined2 local_18;
  undefined1 auStack_16 [2];
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = FUN_0028d0d4();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = CsrBtUtilSdpExtractUint(iVar1,local_18,in_r3,auStack_16,1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
