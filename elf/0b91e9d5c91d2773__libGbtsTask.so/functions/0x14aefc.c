// 功能：实现 getDeviceIdFromBdAddr：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_0014af34，根据条件分支处理，包含循环遍历。
// 名称：getDeviceIdFromBdAddr
// 地址：0x14aefc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void getDeviceIdFromBdAddr(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  param_3 = param_3 + 0x30;
  uVar2 = 0;
  local_1c = __stack_chk_guard;
  local_28 = param_1;
  uStack_24 = param_2;
  do {
    uVar3 = uVar2 & 0xff;
    iVar1 = CsrBtBdAddrEq(param_3,&local_28);
    if (iVar1 != 0) goto LAB_0014af34;
    uVar2 = uVar2 + 1;
    param_3 = param_3 + 0x78;
  } while (uVar2 != 7);
  uVar3 = 0xff;
LAB_0014af34:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
